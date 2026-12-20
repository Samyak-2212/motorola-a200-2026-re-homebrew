#!/usr/bin/env python3
"""
One-shot cold-boot register X-ray logger for Motorola Moto A200 2026.

Replaces Stage-2 (0x882FF000..0x88301FFF ONLY; Sector 0 untouched!) with a tiny
self-contained logger that, on cold boot [5] + Power:
  1. Masks SYS_IRQ & stops WDT
  2. Snapshots cold-boot $a0/$sp/$ra, CP0 Status/Cause, SYS_CTRL, CFG_REGS, GPIO,
     PWL, ISPI, GOUDA, and PMU[0x00,0x01,0x02,0x03,0x04,0x14,0x18,0x1A,0x1B]
     into a 256-byte PSRAM buffer (0xA2560000)
  3. Unlocks W25Q32 (SR1=0x00, SR2=0x02), programs that 256-byte page to empty
     0xFF flash @ 0x88302000, and re-locks W25Q32 (SR1=0x14, SR2=0x42)!
  4. Restores SYS_IRQ and jumps straight into Stock OS (0x880048C0).

Then run `--read` over HOST_USB to print EVERY real cold-boot register!

Usage:
  uv run python debug/coldboot_xray.py --dry-run
  uv run --with pyusb --with libusb-package python debug/coldboot_xray.py --flash
  uv run --with pyusb --with libusb-package python debug/coldboot_xray.py --read
"""
from __future__ import annotations

import argparse
import os
import struct
import sys
import zlib

_ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), ".."))
for _p in (
    os.path.join(_ROOT, "debug"),
    os.path.join(_ROOT, "apps", "boot_menu"),
    os.path.join(_ROOT, "apps", "games", "neon_snake"),
):
    if _p not in sys.path:
        sys.path.insert(0, _p)

from bisect_hw import build_test_pmu_rd
import dualboot as db
import flash_dualboot as fdb
from neon_snake_live import check_load_use_hazards
from ram_game import (
    NOP,
    R_A0, R_A1, R_A2, R_RA, R_S0, R_S1, R_S2, R_S3, R_S4, R_S5,
    R_SP, R_T0, R_T1, R_T2, R_T3, R_V0, R_ZERO,
    addiu, addu, assemble, jr_ra, li32, lw, ori, sll, or_, sw,
)

TRACE_FLASH_ADDR = 0x88302000
TRACE_FLASH_OFF  = TRACE_FLASH_ADDR - 0x88000000
TRACE_RAM_BUF    = 0xA2560000
SECTOR_SIZE      = 4096

# Register snapshot lists (exact offsets!)
SYS_CTRL_OFFS = [0x00, 0x04, 0x08, 0x0C, 0x10, 0x14, 0x18, 0x1C, 0x20, 0x24, 0x28, 0x2C, 0x30, 0x34, 0x38, 0x4C]  # 16
CFG_REGS_OFFS = [0x00, 0x04, 0x08, 0x0C, 0x10, 0x14, 0x18, 0x24]  # 8
GPIO_OFFS     = [0x00, 0x04, 0x08, 0x0C, 0x10, 0x14, 0x18, 0x28]  # 8
PWL_OFFS      = [0x00, 0x04, 0x08, 0x0C, 0x10, 0x14]              # 6
ISPI_OFFS     = [0x00, 0x04, 0x0C, 0x1C]                          # 4
GOUDA_OFFS    = [0x04, 0x7C, 0x84, 0x90]                          # 4
PMU_REGS      = [0x00, 0x01, 0x02, 0x03, 0x04, 0x14, 0x18, 0x1A, 0x1B]  # 9


def build_xray_stage2(os_entry: int = db.OS_ENTRY) -> tuple[bytes, bytes, int]:
    """Build Stage-2 image with embedded cold-boot logger + W25Q32 page programmer."""
    entry_addr = db.STAGE2_LOAD_ADDR + 0x2000   # 0xA2502000
    flasher_off = 0x500                          # 0xA2502500 (512B..1791B -> 0xA2502A00)
    pmu_rd_off = 0xA00                           # 0xA2502A00 (256B)
    flasher_addr = entry_addr + flasher_off
    pmu_rd_addr = entry_addr + pmu_rd_off

    jal_flasher = 0x0C000000 | (((flasher_addr + 0x40) >> 2) & 0x03FFFFFF)  # direct body!
    jal_pmu_rd = 0x0C000000 | ((pmu_rd_addr >> 2) & 0x03FFFFFF)

    ops = [
        addiu(R_SP, R_SP, -32),
        sw(R_RA, 28, R_SP),
        sw(R_A0, 24, R_SP),
        sw(R_S0, 20, R_SP),
        sw(R_S1, 16, R_SP),
        sw(R_S2, 12, R_SP),
        sw(R_S3, 8, R_SP),
        sw(R_S4, 4, R_SP),
        sw(R_S5, 0, R_SP),

        # Save & mask SYS_IRQ
        *li32(R_S4, 0xA1A01000),
        lw(R_S3, 0x14, R_S4),
        lw(R_S5, 0x08, R_S4),
        NOP,
        *li32(R_T0, 0xFFFFFFFF),
        sw(R_T0, 0x0C, R_S4),

        # Stop WDT
        *li32(R_T0, 0xA1A02008),
        ori(R_T1, R_ZERO, 0x10),
        sw(R_T1, 0, R_T0),

        # $s0 = TRACE_RAM_BUF (256 B)
        *li32(R_S0, TRACE_RAM_BUF),
        *li32(R_T0, 0xD1A6B007), sw(R_T0, 0, R_S0),
        lw(R_T0, 24, R_SP), NOP, sw(R_T0, 4, R_S0),   # [1] $a0
        addiu(R_T0, R_SP, 32), sw(R_T0, 8, R_S0),     # [2] original $sp
        lw(R_T0, 28, R_SP), NOP, sw(R_T0, 12, R_S0),  # [3] original $ra
    ]

    # Helper to snapshot MMIO registers BEFORE touching ISPI/SYS_CTRL!
    idx = 4
    for base_addr, offs in [
        (0xA1A00000, SYS_CTRL_OFFS),
        (0xA1A24000, CFG_REGS_OFFS),
        (0xA1A03000, GPIO_OFFS),
        (0xA1A06000, PWL_OFFS),
        (0xA1A13000, ISPI_OFFS),
        (0xA1A21000, GOUDA_OFFS),
    ]:
        ops += li32(R_T2, base_addr)
        for o in offs:
            ops += [lw(R_T0, o, R_T2), NOP, sw(R_T0, idx * 4, R_S0)]
            idx += 1

    # [50..58] PMU regs (pmu_rd inits ISPI!)
    for r in PMU_REGS:
        ops += [ori(R_A0, R_ZERO, r), jal_pmu_rd, NOP, sw(R_V0, idx * 4, R_S0)]
        idx += 1

    # [59] CP0 Status ($12), [60] CP0 Cause ($13)
    ops += [
        0x40086000, NOP, sw(R_T0, idx * 4, R_S0),  # mfc0 $t0, $12, 0
        0x40086800, NOP, sw(R_T0, (idx + 1) * 4, R_S0),  # mfc0 $t0, $13, 0
    ]
    idx += 2

    # [61] SR1 | (SR2 << 8)
    ops += [
        ori(R_A0, R_ZERO, fdb.OP_READ_STATUS), jal_flasher, NOP, addu(R_S1, R_V0, R_ZERO),
        ori(R_A0, R_ZERO, fdb.OP_READ_SR2), jal_flasher, NOP, sll(R_S2, R_V0, 8),
        or_(R_T0, R_S1, R_S2), sw(R_T0, idx * 4, R_S0),
    ]
    idx += 1

    # [62] OSTimer tick, [63] sentinel
    ops += [
        *li32(R_T2, 0xA1A02014), lw(R_T0, 0, R_T2), NOP, sw(R_T0, idx * 4, R_S0),
        *li32(R_T0, 0xCAFEBABE), sw(R_T0, (idx + 1) * 4, R_S0),
    ]
    idx += 2
    assert idx == 64, f"Expected 64 words (256 B), got {idx}"

    # Unlock W25Q32 (SR1=0x00, SR2=0x02), write 256B page to 0x88302000, re-lock (0x14, 0x42)!
    ops += [
        ori(R_A0, R_ZERO, fdb.OP_WRITE_SR),
        ori(R_A1, R_ZERO, 0x0200),
        jal_flasher,
        NOP,
        ori(R_A0, R_ZERO, fdb.OP_PROGRAM_PAGE),
        *li32(R_A1, TRACE_FLASH_OFF),
        *li32(R_A2, TRACE_RAM_BUF),
        jal_flasher,
        NOP,
        ori(R_A0, R_ZERO, fdb.OP_WRITE_SR),
        ori(R_A1, R_ZERO, 0x4214),
        jal_flasher,
        NOP,

        # Restore SYS_IRQ & caller regs, then jump cleanly to Stock OS (0x880048C0) via jr $t0!
        sw(R_S5, 0x08, R_S4),
        sw(R_S3, 0x14, R_S4),
        *li32(R_T0, os_entry),
        lw(R_S5, 0, R_SP),
        lw(R_S4, 4, R_SP),
        lw(R_S3, 8, R_SP),
        lw(R_S2, 12, R_SP),
        lw(R_S1, 16, R_SP),
        lw(R_S0, 20, R_SP),
        lw(R_A0, 24, R_SP),
        lw(R_RA, 28, R_SP),
        addiu(R_SP, R_SP, 32),
        (0x00000008 | (R_T0 << 21)),  # jr $t0
        NOP,
    ]

    head = assemble(ops, base=entry_addr)
    assert len(head) <= flasher_off, f"xray head too big: {len(head)} > {flasher_off}"
    flasher_blob = fdb.build_flasher_trampoline(flasher_addr)
    assert len(flasher_blob) == 0x500
    pmu_rd_blob = build_test_pmu_rd(pmu_rd_addr)
    assert len(pmu_rd_blob) <= 0x100

    assert check_load_use_hazards(head) == 0
    assert check_load_use_hazards(pmu_rd_blob) == 0

    stub = bytearray(0xB00)
    stub[:len(head)] = head
    stub[flasher_off:flasher_off + len(flasher_blob)] = flasher_blob
    stub[pmu_rd_off:pmu_rd_off + len(pmu_rd_blob)] = pmu_rd_blob

    payload = b"\x00" * 0x2000 + bytes(stub)
    wsum = db.calc_word_sum(payload)
    crc = zlib.crc32(payload) & 0xFFFFFFFF
    hdr = struct.pack("<8I", db.STAGE2_MAGIC, len(payload), db.STAGE2_LOAD_ADDR, entry_addr, wsum, crc, 0, 0)
    return hdr + payload, payload, wsum


def decode_trace(raw: bytes) -> None:
    vals = struct.unpack("<64I", raw)
    print(f"\n=== Cold-Boot X-Ray Trace @ 0x{TRACE_FLASH_ADDR:08X} ===")
    print(f"magic=0x{vals[0]:08X}  a0=0x{vals[1]:08X}  sp=0x{vals[2]:08X}  ra=0x{vals[3]:08X}")
    idx = 4
    for label, offs in [
        ("SYS_CTRL", SYS_CTRL_OFFS),
        ("CFG_REGS", CFG_REGS_OFFS),
        ("GPIO    ", GPIO_OFFS),
        ("PWL     ", PWL_OFFS),
        ("ISPI    ", ISPI_OFFS),
        ("GOUDA   ", GOUDA_OFFS),
    ]:
        items = [f"+{o:02X}={vals[idx+i]:08X}" for i, o in enumerate(offs)]
        print(f"{label}: " + " ".join(items[:8]))
        if len(items) > 8:
            print("          " + " ".join(items[8:]))
        idx += len(offs)
    print("PMU     : " + " ".join(f"{r:02X}={vals[idx+i]:08X}" for i, r in enumerate(PMU_REGS)))
    idx += len(PMU_REGS)
    print(f"CP0     : Status=0x{vals[idx]:08X}  Cause=0x{vals[idx+1]:08X}")
    print(f"W25Q32  : SR1=0x{vals[idx+2] & 0xFF:02X}  SR2=0x{(vals[idx+2] >> 8) & 0xFF:02X}")
    print(f"OSTimer : 0x{vals[idx+3]:08X}  sentinel=0x{vals[idx+4]:08X}")


def main() -> None:
    ap = argparse.ArgumentParser(description="Cold-boot register X-ray logger")
    g = ap.add_mutually_exclusive_group()
    g.add_argument("--dry-run", action="store_true")
    g.add_argument("--flash", action="store_true", help="Flash X-ray logger into Stage-2 (0x882FF000)")
    g.add_argument("--read", action="store_true", help="Read & decode trace @ 0x88302000 (read-only)")
    args = ap.parse_args()

    img, payload, wsum = build_xray_stage2()
    if args.dry_run or not (args.flash or args.read):
        print(f"X-ray Stage-2: {len(img):,} B (wsum=0x{wsum:08X}), 0 hazards")
        return

    print("Waiting for HOST_USB (1E04:0900)...", flush=True)
    send_pkt, read_block, write_mem, call_regs = fdb.connect_host_usb()
    send_pkt(struct.pack("<BI", 0x83, 0xA1A02008) + struct.pack("<I", 0x10))

    if args.read:
        raw = read_block(TRACE_FLASH_ADDR, 256, 1)
        decode_trace(raw)
        return

    # Verify trace target sector 0x88302000 is empty 0xFF first
    trace_chk = read_block(TRACE_FLASH_ADDR, 256, 1)
    assert all(b == 0xFF for b in trace_chk), "0x88302000 is not empty 0xFF (already has trace?)"

    flasher = fdb.build_flasher_trampoline(fdb.FLASHER_BASE)
    write_mem(fdb.FLASHER_BASE, flasher)
    sr1_orig = call_regs(fdb.FLASHER_BASE, fdb.OP_READ_STATUS)
    sr2_orig = call_regs(fdb.FLASHER_BASE, fdb.OP_READ_SR2)
    print(f"SR before write: SR1=0x{sr1_orig:02X}, SR2=0x{sr2_orig:02X}")

    s2_padded = img + b"\xFF" * ((SECTOR_SIZE - (len(img) % SECTOR_SIZE)) % SECTOR_SIZE)
    s2_off = db.STAGE2_FLASH_ADDR - fdb.FLASH_BASE
    try:
        sr2_unl = sr2_orig & ~0x40
        call_regs(fdb.FLASHER_BASE, fdb.OP_WRITE_SR, (sr2_unl << 8) | 0x00)
        for i in range(0, len(s2_padded), SECTOR_SIZE):
            off = s2_off + i
            call_regs(fdb.FLASHER_BASE, fdb.OP_ERASE_SECTOR, off)
            for p in range(0, SECTOR_SIZE, fdb.PAGE_SIZE):
                write_mem(fdb.STAGE_BUF_ADDR, s2_padded[i + p:i + p + fdb.PAGE_SIZE])
                call_regs(fdb.FLASHER_BASE, fdb.OP_PROGRAM_PAGE, off + p, fdb.STAGE_BUF_ADDR)
            rb = read_block(fdb.FLASH_BASE + off, SECTOR_SIZE, 3)
            assert rb == s2_padded[i:i + SECTOR_SIZE], f"Verify failed @ 0x{fdb.FLASH_BASE + off:08X}"
        print("SUCCESS: Cold-boot X-ray Stage-2 flashed & verified! (Sector 0 untouched)")
    finally:
        call_regs(fdb.FLASHER_BASE, fdb.OP_WRITE_SR, (sr2_orig << 8) | sr1_orig)
        print(f"Re-locked: SR1=0x{call_regs(fdb.FLASHER_BASE, fdb.OP_READ_STATUS):02X}, SR2=0x{call_regs(fdb.FLASHER_BASE, fdb.OP_READ_SR2):02X}")


if __name__ == "__main__":
    main()
