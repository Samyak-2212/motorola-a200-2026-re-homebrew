#!/usr/bin/env python3
"""
Create preallocated 512 B save files with MOTO_SAV header + XOR checksum +
human-readable ASCII summary for the Motorola Moto A200 2026 P1:/SAVES/ partition.

Preallocating a fixed 512 B file guarantees bare-metal MIPS32 apps ONLY ever
overwrite that single data sector via CMD24 — never modifying MBR, BPB, FAT32
tables, or directory entries!

Usage:
  uv run python apps/sd_card/init_saves.py --out-dir apps/sd_card/exports/saves
  uv run python apps/sd_card/init_saves.py --copy-to E:\\SAVES
"""
from __future__ import annotations

import argparse
import os
import shutil
import struct
import sys

MAGIC = b"MOTO_SAV"
VERSION = 1


def calc_checksum(header24: bytes) -> int:
    """Simple 32-bit FNV-1a-style XOR/add checksum matching MIPS32 helper."""
    assert len(header24) == 24
    h = 0x811C9DC5
    for b in header24:
        h ^= b
        h = (h * 0x01000193) & 0xFFFFFFFF
    return h


def make_save_sector(game: str = "NEON MAZE", best_val: int = 999, last_val: int = 0, wins: int = 0) -> bytes:
    buf = bytearray(512)
    hdr = MAGIC + struct.pack("<IIII", VERSION, best_val, last_val, wins)
    chk = calc_checksum(hdr)
    buf[0:24] = hdr
    struct.pack_into("<I", buf, 24, chk)
    text = f"{game} BEST={best_val:03d}S LAST={last_val:03d}S WINS={wins:03d}\r\n".encode("ascii")
    buf[32:32 + len(text)] = text
    return bytes(buf)


SNAKE_ASCII_TPL = (
    "NEON SNAKE BEST=000 LAST=000 GAMES=000\r\n"
    "BND E=000 M=000 H=000\r\n"
    "INF E=000 M=000 H=000\r\n"
)


def make_snake_save_sector(scores: list[int] | None = None, last_val: int = 0, games: int = 0) -> bytes:
    """Create a 512 B v2 SNAKE.SAV sector with 6 separate high scores:
       [BND EASY, BND MED, BND HARD, INF EASY, INF MED, INF HARD] at 0x80..0x97."""
    vals = list(scores or [0, 0, 0, 0, 0, 0])
    assert len(vals) == 6
    best_val = max(vals)
    buf = bytearray(512)
    hdr = MAGIC + struct.pack("<IIII", 2, best_val, last_val, games)
    buf[0:24] = hdr
    struct.pack_into("<I", buf, 24, calc_checksum(hdr))
    text = (
        f"NEON SNAKE BEST={min(best_val,999):03d} LAST={min(last_val,999):03d} GAMES={min(games,999):03d}\r\n"
        f"BND E={min(vals[0],999):03d} M={min(vals[1],999):03d} H={min(vals[2],999):03d}\r\n"
        f"INF E={min(vals[3],999):03d} M={min(vals[4],999):03d} H={min(vals[5],999):03d}\r\n"
    ).encode("ascii")
    buf[0x20:0x20 + len(text)] = text
    for i, v in enumerate(vals):
        struct.pack_into("<I", buf, 0x80 + i * 4, v)
    return bytes(buf)


def parse_save_sector(data: bytes) -> dict:
    assert len(data) == 512
    magic = data[0:8]
    ver, best_val, last_val, wins, chk = struct.unpack_from("<IIIII", data, 8)
    exp = calc_checksum(data[0:24])
    text = data[32:0x80].split(b"\x00", 1)[0].decode("ascii", errors="replace").strip()
    out = {
        "valid": magic == MAGIC and chk == exp,
        "magic": magic,
        "version": ver,
        "best": best_val,
        "last": last_val,
        "wins": wins,
        "checksum_ok": chk == exp,
        "text": text,
    }
    if ver == 2:
        vals = list(struct.unpack_from("<6I", data, 0x80))
        out["scores"] = {
            "BND": {"EASY": vals[0], "MEDIUM": vals[1], "HARD": vals[2]},
            "INF": {"EASY": vals[3], "MEDIUM": vals[4], "HARD": vals[5]},
        }
    return out


def main() -> int:
    ap = argparse.ArgumentParser(description="Create preallocated 512 B save files for P1:/SAVES/")
    ap.add_argument("--out-dir", default="apps/sd_card/exports/saves")
    ap.add_argument("--copy-to", default=None, help="Optional destination folder (e.g. E:\\SAVES)")
    ap.add_argument("--inspect", default=None, help="Inspect an existing .SAV file")
    args = ap.parse_args()

    if args.inspect:
        data = open(args.inspect, "rb").read()
        info = parse_save_sector(data)
        print(f"{args.inspect}: {info}")
        return 0

    os.makedirs(args.out_dir, exist_ok=True)
    specs = [
        ("RAY3D.SAV", make_save_sector("NEON MAZE", best_val=999, last_val=0, wins=0)),
        ("SNAKE.SAV", make_snake_save_sector()),
    ]
    paths = []
    for name, raw in specs:
        p = os.path.join(args.out_dir, name)
        with open(p, "wb") as f:
            f.write(raw)
        assert parse_save_sector(raw)["valid"]
        print(f"[ok] {p} ({len(raw)} B) -> {parse_save_sector(raw)['text']}")
        paths.append(p)

    if args.copy_to:
        if not os.path.isdir(args.copy_to):
            raise FileNotFoundError(f"Destination folder not found: {args.copy_to}")
        for src in paths:
            dst = os.path.join(args.copy_to, os.path.basename(src))
            if os.path.exists(dst):
                print(f"  [skip] {dst} already exists (preserving existing save!)")
                continue
            shutil.copy2(src, dst)
            assert open(src, "rb").read() == open(dst, "rb").read(), f"Readback mismatch: {dst}"
            print(f"  Copied & verified: {dst} ({os.path.getsize(dst)} B)")
    return 0


if __name__ == "__main__":
    sys.exit(main())
