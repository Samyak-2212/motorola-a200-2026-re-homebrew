#!/usr/bin/env python3
"""
SD Card Dual-Partitioner & Image Builder for Motorola Moto A200 2026.

Partitions a microSD card (or offline disk image) into two MBR primary FAT partitions:
  - APPS  ("MOTO_APPS")  : /APPS, /OS, /SYSTEM  (app / special OS binaries)
  - SAVES ("MOTO_SAVES") : /SAVES, /CONFIG      (persistent save files for games/apps)

By default, SAVES is Partition 1 so the retail Moto A200 OS (which typically only
mounts Partition 1 on TFlash/D:/) continues to work normally, while the custom
bootloader / file explorer reads BOTH MBR partitions.

Usage:
  uv run python tests/sd_partitioner.py --dry-run --size-mb 2048 --apps-mb 256
  uv run python tests/sd_partitioner.py --image moto_sd.img --size-mb 64 --apps-mb 16
  uv run python tests/sd_partitioner.py --verify-image moto_sd.img
"""

from __future__ import annotations

import argparse
import os
import struct
import sys
from dataclasses import dataclass
from typing import BinaryIO

SECTOR_SIZE = 512
MBR_SIGNATURE = 0xAA55
MBR_PART_OFFSET = 0x1BE

PART_TYPE_FAT16_LBA = 0x0E
PART_TYPE_FAT32_LBA = 0x0C

ATTR_READ_ONLY = 0x01
ATTR_VOLUME_ID = 0x08
ATTR_DIRECTORY = 0x10
ATTR_ARCHIVE = 0x20


@dataclass(frozen=True)
class PartitionPlan:
    index: int
    role: str          # "APPS" or "SAVES"
    label: str         # 11-char FAT volume label
    lba_start: int
    sector_count: int
    part_type: int
    fstype: str        # "FAT16" or "FAT32"
    spc: int           # sectors per cluster
    reserved_sectors: int
    num_fats: int
    root_entries: int  # 0 for FAT32
    sectors_per_fat: int
    folders: tuple[str, ...]

    @property
    def size_mb(self) -> float:
        return (self.sector_count * SECTOR_SIZE) / (1024 * 1024)


def _choose_fat_params(total_sectors: int) -> tuple[str, int, int, int, int, int]:
    """Return (fstype, part_type, spc, reserved, root_entries, spf)."""
    num_fats = 2
    if total_sectors < 65536:
        # FAT16 for small partitions (< 32 MB)
        spc = 1 if total_sectors < 8192 else 2 if total_sectors < 16384 else 4
        reserved = 1
        root_entries = 512
        root_sectors = (root_entries * 32 + SECTOR_SIZE - 1) // SECTOR_SIZE
        tmp = total_sectors - reserved - root_sectors
        clusters = tmp // spc
        spf = ((clusters + 2) * 2 + SECTOR_SIZE - 1) // SECTOR_SIZE
        return "FAT16", PART_TYPE_FAT16_LBA, spc, reserved, root_entries, spf

    # FAT32 for >= 32 MB
    if total_sectors < 532480:
        spc = 1
    elif total_sectors < 16777216:
        spc = 8
    elif total_sectors < 33554432:
        spc = 16
    else:
        spc = 32
    reserved = 32
    root_entries = 0
    # Iteratively compute sectors per FAT
    spf = 1
    for _ in range(4):
        data_sectors = total_sectors - reserved - num_fats * spf
        clusters = max(1, data_sectors // spc)
        spf = ((clusters + 2) * 4 + SECTOR_SIZE - 1) // SECTOR_SIZE
    return "FAT32", PART_TYPE_FAT32_LBA, spc, reserved, root_entries, spf


def compute_plan(size_mb: int, apps_mb: int, first: str = "saves") -> tuple[PartitionPlan, PartitionPlan]:
    if size_mb < 16:
        raise ValueError("size_mb must be >= 16")
    if apps_mb < 4 or apps_mb >= size_mb - 4:
        raise ValueError("apps_mb must be >= 4 and leave at least 4 MB for SAVES")

    total_sectors = (size_mb * 1024 * 1024) // SECTOR_SIZE
    # 1 MiB alignment (2048 sectors)
    align = 2048
    p1_lba = align
    apps_sectors = (apps_mb * 1024 * 1024) // SECTOR_SIZE
    apps_sectors = (apps_sectors // align) * align
    saves_sectors = total_sectors - p1_lba - apps_sectors
    saves_sectors = (saves_sectors // align) * align
    if saves_sectors < align:
        raise ValueError("Not enough space left for SAVES partition")

    specs = [
        ("APPS", "MOTO_APPS  ", apps_sectors, ("APPS", "OS", "SYSTEM")),
        ("SAVES", "MOTO_SAVES ", saves_sectors, ("SAVES", "CONFIG")),
    ]
    if first == "saves":
        specs.reverse()

    plans: list[PartitionPlan] = []
    cur_lba = p1_lba
    for idx, (role, label, count, folders) in enumerate(specs, start=1):
        fstype, ptype, spc, resv, root_ent, spf = _choose_fat_params(count)
        plans.append(
            PartitionPlan(
                index=idx,
                role=role,
                label=label,
                lba_start=cur_lba,
                sector_count=count,
                part_type=ptype,
                fstype=fstype,
                spc=spc,
                reserved_sectors=resv,
                num_fats=2,
                root_entries=root_ent,
                sectors_per_fat=spf,
                folders=folders,
            )
        )
        cur_lba += count
    return plans[0], plans[1]


def _lba_to_chs_placeholder() -> bytes:
    # Standard LBA-mode CHS placeholder (0xFE, 0xFF, 0xFF)
    return b"\xFE\xFF\xFF"


def build_mbr(p1: PartitionPlan, p2: PartitionPlan) -> bytes:
    mbr = bytearray(SECTOR_SIZE)
    for slot, p in enumerate((p1, p2)):
        off = MBR_PART_OFFSET + slot * 16
        entry = struct.pack(
            "<B3sB3sII",
            0x00,
            _lba_to_chs_placeholder(),
            p.part_type,
            _lba_to_chs_placeholder(),
            p.lba_start,
            p.sector_count,
        )
        mbr[off : off + 16] = entry
    struct.pack_into("<H", mbr, 510, MBR_SIGNATURE)
    return bytes(mbr)


def _format_sfn(name: str, ext: str = "") -> bytes:
    return (name.upper().ljust(8)[:8] + ext.upper().ljust(3)[:3]).encode("ascii")


def _dir_entry(sfn: bytes, attr: int, first_cluster: int, size: int = 0) -> bytes:
    return struct.pack(
        "<11sBBBHHHHHHHI",
        sfn,
        attr,
        0,          # ntres
        0,          # crt_time_tenth
        0,          # crt_time
        0x5993,     # crt_date (2024-12-19 placeholder)
        0x5993,     # acc_date
        (first_cluster >> 16) & 0xFFFF,
        0,          # wrt_time
        0x5993,     # wrt_date
        first_cluster & 0xFFFF,
        size,
    )


def _write_sector(f: BinaryIO, lba: int, data: bytes) -> None:
    if len(data) != SECTOR_SIZE:
        raise ValueError(f"Expected {SECTOR_SIZE} bytes, got {len(data)}")
    f.seek(lba * SECTOR_SIZE)
    f.write(data)


def _build_bpb(p: PartitionPlan) -> bytes:
    bpb = bytearray(SECTOR_SIZE)
    bpb[0:3] = b"\xEB\x58\x90" if p.fstype == "FAT32" else b"\xEB\x3C\x90"
    bpb[3:11] = b"MOTOA200"
    struct.pack_into("<HBHBHHBHHHII", bpb, 11,
        SECTOR_SIZE,
        p.spc,
        p.reserved_sectors,
        p.num_fats,
        p.root_entries,
        p.sector_count if (p.fstype == "FAT16" and p.sector_count < 65536) else 0,
        0xF8,  # media descriptor
        p.sectors_per_fat if p.fstype == "FAT16" else 0,
        63,    # sectors per track
        255,   # heads
        p.lba_start,
        p.sector_count if (p.fstype == "FAT32" or p.sector_count >= 65536) else 0,
    )
    if p.fstype == "FAT16":
        struct.pack_into("<BBB I11s8s", bpb, 36,
            0x80, 0x00, 0x29,
            0xA2000000 + p.index,
            p.label.encode("ascii"),
            b"FAT16   ",
        )
    else:
        struct.pack_into("<IHHIHH12sBBBI11s8s", bpb, 36,
            p.sectors_per_fat,
            0,      # ext_flags
            0,      # fs_ver
            2,      # root_cluster
            1,      # fs_info
            6,      # bk_boot_sec
            b"\x00" * 12,
            0x80,
            0x00,
            0x29,
            0xA2000000 + p.index,
            p.label.encode("ascii"),
            b"FAT32   ",
        )
    struct.pack_into("<H", bpb, 510, MBR_SIGNATURE)
    return bytes(bpb)


def _write_partition(f: BinaryIO, p: PartitionPlan, sample_files: bool = True) -> None:
    # 1. Boot sector (+ backup boot sector for FAT32)
    bpb = _build_bpb(p)
    _write_sector(f, p.lba_start, bpb)
    if p.fstype == "FAT32":
        _write_sector(f, p.lba_start + 6, bpb)
        # FSInfo sector
        fsinfo = bytearray(SECTOR_SIZE)
        struct.pack_into("<I", fsinfo, 0, 0x41615252)
        struct.pack_into("<I", fsinfo, 484, 0x61417272)
        struct.pack_into("<II", fsinfo, 488, 0xFFFFFFFF, 3)
        struct.pack_into("<H", fsinfo, 510, MBR_SIGNATURE)
        _write_sector(f, p.lba_start + 1, bytes(fsinfo))
        _write_sector(f, p.lba_start + 7, bytes(fsinfo))

    # 2. Initialize FAT tables
    fat0_lba = p.lba_start + p.reserved_sectors
    root_sectors = (p.root_entries * 32 + SECTOR_SIZE - 1) // SECTOR_SIZE
    data_lba = fat0_lba + p.num_fats * p.sectors_per_fat + root_sectors

    def cluster_lba(cl: int) -> int:
        return data_lba + (cl - 2) * p.spc

    fat_sec = bytearray(SECTOR_SIZE)
    next_cl = 3 if p.fstype == "FAT32" else 2
    folder_clusters: dict[str, int] = {}
    for folder in p.folders:
        folder_clusters[folder] = next_cl
        next_cl += 1

    # Optional placeholder README / config file so explorer has real files too
    readme_text = (
        f"Moto A200 2026 {p.role} partition\n"
        f"Folders: {', '.join('/' + x for x in p.folders)}\n"
    ).encode("ascii")
    readme_cl = next_cl if sample_files else 0
    if sample_files:
        next_cl += 1

    if p.fstype == "FAT16":
        struct.pack_into("<HH", fat_sec, 0, 0xFFF8, 0xFFFF)
        for cl in folder_clusters.values():
            struct.pack_into("<H", fat_sec, cl * 2, 0xFFFF)
        if sample_files:
            struct.pack_into("<H", fat_sec, readme_cl * 2, 0xFFFF)
    else:
        struct.pack_into("<III", fat_sec, 0, 0x0FFFFFF8, 0x0FFFFFFF, 0x0FFFFFFF)  # root=2
        for cl in folder_clusters.values():
            struct.pack_into("<I", fat_sec, cl * 4, 0x0FFFFFFF)
        if sample_files:
            struct.pack_into("<I", fat_sec, readme_cl * 4, 0x0FFFFFFF)

    for fat_idx in range(p.num_fats):
        _write_sector(f, fat0_lba + fat_idx * p.sectors_per_fat, bytes(fat_sec))

    # 3. Root directory entries
    root_buf = bytearray(SECTOR_SIZE)
    off = 0
    root_buf[off : off + 32] = _dir_entry(p.label.encode("ascii"), ATTR_VOLUME_ID, 0, 0)
    off += 32
    for folder, cl in folder_clusters.items():
        root_buf[off : off + 32] = _dir_entry(_format_sfn(folder), ATTR_DIRECTORY, cl, 0)
        off += 32
    if sample_files:
        root_buf[off : off + 32] = _dir_entry(
            _format_sfn("README", "TXT"), ATTR_ARCHIVE, readme_cl, len(readme_text)
        )
        off += 32

    root_lba = fat0_lba + p.num_fats * p.sectors_per_fat if p.fstype == "FAT16" else cluster_lba(2)
    _write_sector(f, root_lba, bytes(root_buf))

    # 4. Write empty "." / ".." entries for each folder
    for folder, cl in folder_clusters.items():
        d = bytearray(SECTOR_SIZE)
        d[0:32] = _dir_entry(b".          ", ATTR_DIRECTORY, cl, 0)
        parent_cl = 0 if p.fstype == "FAT16" else 2
        d[32:64] = _dir_entry(b"..         ", ATTR_DIRECTORY, parent_cl, 0)
        _write_sector(f, cluster_lba(cl), bytes(d))

    # 5. Write README.TXT content
    if sample_files:
        rbuf = bytearray(SECTOR_SIZE)
        rbuf[: len(readme_text)] = readme_text
        _write_sector(f, cluster_lba(readme_cl), bytes(rbuf))


def build_image(path: str, size_mb: int, apps_mb: int, first: str) -> None:
    p1, p2 = compute_plan(size_mb, apps_mb, first=first)
    total_bytes = size_mb * 1024 * 1024
    with open(path, "wb") as f:
        # Sparse file extend to target image size
        f.seek(total_bytes - 1)
        f.write(b"\x00")
        _write_sector(f, 0, build_mbr(p1, p2))
        _write_partition(f, p1)
        _write_partition(f, p2)
    print(f"Wrote dual-partition image: {path} ({size_mb} MB)")
    print_plan(p1, p2)


def parse_mbr_from_file(f: BinaryIO) -> list[dict]:
    f.seek(0)
    mbr = f.read(SECTOR_SIZE)
    if len(mbr) != SECTOR_SIZE:
        raise ValueError("Truncated MBR")
    sig = struct.unpack_from("<H", mbr, 510)[0]
    if sig != MBR_SIGNATURE:
        raise ValueError(f"Bad MBR signature: 0x{sig:04X}")
    parts = []
    for i in range(4):
        off = MBR_PART_OFFSET + i * 16
        boot, _, ptype, _, lba_start, count = struct.unpack_from("<B3sB3sII", mbr, off)
        if ptype != 0 and count > 0:
            parts.append({
                "index": i + 1,
                "boot": boot,
                "type": ptype,
                "lba_start": lba_start,
                "sector_count": count,
            })
    return parts


def list_fat_root(f: BinaryIO, lba_start: int) -> tuple[str, str, list[dict]]:
    f.seek(lba_start * SECTOR_SIZE)
    bpb = f.read(SECTOR_SIZE)
    if struct.unpack_from("<H", bpb, 510)[0] != MBR_SIGNATURE:
        raise ValueError(f"Bad BPB signature at LBA {lba_start}")
    bps, spc, resv, nfats, root_ent, _, _, spf16 = struct.unpack_from("<HBHBHHBH", bpb, 11)
    if bps != SECTOR_SIZE:
        raise ValueError(f"Unsupported sector size {bps}")
    fat0_lba = lba_start + resv
    if spf16 != 0:
        fstype = "FAT16"
        spf = spf16
        label = bpb[43:54].decode("ascii", "replace").strip()
        root_lba = fat0_lba + nfats * spf
    else:
        fstype = "FAT32"
        spf = struct.unpack_from("<I", bpb, 36)[0]
        root_cl = struct.unpack_from("<I", bpb, 44)[0]
        label = bpb[71:82].decode("ascii", "replace").strip()
        data_lba = fat0_lba + nfats * spf
        root_lba = data_lba + (root_cl - 2) * spc

    f.seek(root_lba * SECTOR_SIZE)
    root = f.read(SECTOR_SIZE)
    entries = []
    for off in range(0, SECTOR_SIZE, 32):
        raw = root[off : off + 32]
        if raw[0] == 0x00:
            break
        if raw[0] == 0xE5:
            continue
        attr = raw[11]
        if attr == 0x0F or (attr & ATTR_VOLUME_ID):
            continue
        name = raw[0:8].decode("ascii", "replace").strip()
        ext = raw[8:11].decode("ascii", "replace").strip()
        full = f"{name}.{ext}" if ext else name
        cl_hi = struct.unpack_from("<H", raw, 20)[0]
        cl_lo = struct.unpack_from("<H", raw, 26)[0]
        size = struct.unpack_from("<I", raw, 28)[0]
        entries.append({
            "name": full,
            "is_dir": bool(attr & ATTR_DIRECTORY),
            "cluster": (cl_hi << 16) | cl_lo,
            "size": size,
        })
    return fstype, label, entries


def verify_image(path: str) -> None:
    if not os.path.exists(path):
        raise FileNotFoundError(path)
    with open(path, "rb") as f:
        parts = parse_mbr_from_file(f)
        print(f"MBR valid: {len(parts)} partition(s) found in {path}")
        for p in parts:
            fstype, label, entries = list_fat_root(f, p["lba_start"])
            mb = (p["sector_count"] * SECTOR_SIZE) / (1024 * 1024)
            print(
                f"  P{p['index']}: {fstype} label={label!r} type=0x{p['type']:02X} "
                f"LBA={p['lba_start']} sectors={p['sector_count']} ({mb:.1f} MB)"
            )
            for e in entries:
                kind = "DIR " if e["is_dir"] else "FILE"
                print(f"    [{kind}] /{e['name']}  cl={e['cluster']}  size={e['size']}B")


def print_plan(p1: PartitionPlan, p2: PartitionPlan) -> None:
    print("Planned MBR dual-partition layout (1 MiB aligned):")
    for p in (p1, p2):
        folders = ", ".join(f"/{x}" for x in p.folders)
        print(
            f"  P{p.index} [{p.role:5s}] {p.fstype} label={p.label.strip()!r} "
            f"LBA={p.lba_start}..{p.lba_start + p.sector_count - 1} "
            f"({p.size_mb:.1f} MB)  spc={p.spc} spf={p.sectors_per_fat}  dirs=[{folders}]"
        )
    print(
        "\nNote: Retail Moto A200 OS (TFlash/D:/) typically mounts only P1.\n"
        "      The custom RAM/flash boot explorer parses the MBR and accesses BOTH P1 and P2."
    )


def main() -> int:
    ap = argparse.ArgumentParser(description="Moto A200 2026 dual-partition SD image builder")
    ap.add_argument("--size-mb", type=int, default=2048, help="Total SD size in MB (default: 2048)")
    ap.add_argument("--apps-mb", type=int, default=256, help="APPS/OS partition size in MB (default: 256)")
    ap.add_argument(
        "--first",
        choices=("saves", "apps"),
        default="saves",
        help="Which partition goes in MBR slot 1 (default: saves, for retail OS compatibility)",
    )
    ap.add_argument("--dry-run", action="store_true", help="Print partition plan without writing")
    ap.add_argument("--image", type=str, help="Write a dual-partition SD image to this file path")
    ap.add_argument("--verify-image", type=str, help="Verify MBR + FAT root directories in an image")
    args = ap.parse_args()

    if args.verify_image:
        verify_image(args.verify_image)
        return 0

    if args.image:
        build_image(args.image, args.size_mb, args.apps_mb, args.first)
        return 0

    p1, p2 = compute_plan(args.size_mb, args.apps_mb, first=args.first)
    print_plan(p1, p2)
    return 0


if __name__ == "__main__":
    sys.exit(main())
