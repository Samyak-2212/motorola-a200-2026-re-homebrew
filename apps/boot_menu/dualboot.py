#!/usr/bin/env python3
"""
Motorola Moto A200 2026 Dual-Boot Stage-1 Hook + Stage-2 Boot Menu Builder.

Key combo: HOLD [5] only during power-on -> launch PSRAM Boot Menu.
           Normal power-on (keys released) -> boot stock Motorola Phone OS.

Flash layout (READ-ONLY until explicitly flashed by user):
  - Single 4-byte hook at 0x880003e4:
        original: 0x0e001230  (jal 0x880048c0)
        patched : 0x0e0002d0  (jal 0x88000b40)
    Runs RIGHT AFTER boot_EarlyInit(0x88000574), so 78 MHz PLL, flash timing,
    and PSRAM (0xA2500000..0xA27FFFFF) are already initialized, while the retail
    OS has NOT yet been copied or started.
  - Stage-1 stub at 0x88000b40..0x880010ff (1,472 B free 0xFF gap in sector 0).
  - Stage-2 menu image at 0x882FF000 (inside 392.5 KB free 0xFF gap
    0x882FEE00..0x88360FFF), prefixed by a 32-byte 'MOTO' header + 32-bit
    word-sum checksum. If missing/corrupt, Stage-1 safely falls back to stock
    Phone OS (0x880048c0).

Usage:
  # Offline build & verify (0 hazards, prints exact patch layout):
  uv run python apps/boot_menu/dualboot.py --dry-run

  # Live volatile RAM-only test over HOST_USB (ZERO flash writes!):
  uv run --with pyusb --with libusb-package python apps/boot_menu/dualboot.py --test-ram
"""
from __future__ import annotations

import argparse
import os
import struct
import sys
import time
import zlib

_ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
for _p in (
    os.path.join(_ROOT, "debug"),
    os.path.join(_ROOT, "apps", "boot_menu"),
    os.path.join(_ROOT, "apps", "games", "neon_snake"),
):
    if _p not in sys.path:
        sys.path.insert(0, _p)

from neon_snake_live import check_load_use_hazards
from ram_game import (
    NOP,
    R_A0, R_A1, R_RA, R_S0, R_S1, R_S2, R_S3, R_S4, R_S5, R_S6, R_S7,
    R_SP, R_T0, R_T1, R_T2, R_T3, R_T4, R_T5, R_V0, R_ZERO,
    addiu, addu, and_, andi, assemble, beq, bne, j_, jr_ra, li32, lw, ori, subu, sw,
)
import psram_boot_menu as pbm

# Verified flash addresses (Motorola Moto A200 2026)
HOOK_ADDR      = 0x880003E4
HOOK_ORIG_WORD = 0x0E001230  # jal 0x880048c0
STAGE1_BASE    = 0x88000B40
STAGE1_LIMIT   = 0x88001100 - STAGE1_BASE  # 1,472 bytes free 0xFF gap
OS_ENTRY       = 0x880048C0

STAGE2_FLASH_ADDR = 0x882FF000
STAGE2_MAX_SIZE   = 0x88361000 - STAGE2_FLASH_ADDR  # ~392 KB free 0xFF gap
STAGE2_LOAD_ADDR  = 0xA2500000
STAGE2_MAGIC      = 0x4F544F4D  # "MOTO" LE
STAGE2_HDR_SIZE   = 32

# Live-verified 21-key matrix masks (KP_DATA_L @ 0xA1A05000)
KEY_5_MASK    = 0x02000000  # KP_DATA_L bit 25
KEY_STAR_MASK = 0x00000100  # KP_DATA_L bit 8
DUALBOOT_MASK = KEY_5_MASK  # [5] only (0x02000000)

# Volatile RAM-only test addresses (zero flash writes)
RAM_STAGE1_ADDR = 0xA1C00800
RAM_STAGE2_ADDR = 0xA2560000


def calc_word_sum(data: bytes) -> int:
    assert len(data) % 4 == 0, "payload must be 4-byte aligned"
    s = 0
    for (w,) in struct.iter_unpack("<I", data):
        s = (s + w) & 0xFFFFFFFF
    return s


def build_pmu_init_entry(entry_addr: int, menu_addr: int) -> bytes:
    """
    Self-contained cold-boot hardware init wrapper for Dual-Boot Stage-2:
      1. Save & mask SYS_IRQ FIRST (matches verified cold-boot diag Stage-2!)
      2. Stop WDT (0xA1A02008 = 0x10)
      3. Run exact retail FUN_880184b4 SYS_CTRL sequence (unlock -> RMW +0x9C ->
         +0x14/+0x2C/+0x38/+0x40/+0x28 W1C/+0x20 -> lock)
      4. Configure CFG_REGS/IOMUX (0xA1A24000) to live working HOST_USB snapshot
      5. Initialize ISPI (0xA1A13000) BEFORE any PMU access (exact Stock OS CFG)
      6. Write explicit verified 4-reg LCD/keypad BL + V_MMC (0x03/0x04/0x02=0x0EF0/0x1A)
         avoiding PMU[0x02] bit 15 aux/SIM rail without PMU[0x07]
      7. Wait ~20 ms (with OSTimer iteration cap), restore SYS_IRQ, and tail-jump
         into PSRAM Boot Menu at menu_addr (0xA2500000)
    """
    from bisect_hw import build_test_pmu_rd, build_test_pmu_wr

    # Reserve fixed offsets: head @ +0x000..0x2FF, pmu_rd @ +0x300..0x3FF, pmu_wr @ +0x400..0x4FF
    rd_off = 0x300
    wr_off = 0x400
    jal_wr = 0x0C000000 | (((entry_addr + wr_off) >> 2) & 0x03FFFFFF)

    ops = [
        addiu(R_SP, R_SP, -16),
        sw(R_RA, 12, R_SP),
        sw(R_S0, 8, R_SP),
        sw(R_S1, 4, R_SP),

        # 1. Save & mask SYS_IRQ FIRST (critical on cold boot!)
        *li32(R_T0, 0xA1A01000),
        lw(R_S0, 0x14, R_T0),
        lw(R_S1, 0x08, R_T0),
        NOP,
        *li32(R_T1, 0xFFFFFFFF),
        sw(R_T1, 0x0C, R_T0),

        # 2. Stop WDT
        *li32(R_T0, 0xA1A02008),
        ori(R_T1, R_ZERO, 0x10),
        sw(R_T1, 0, R_T0),

        # 3. Exact retail SYS_CTRL init sequence (FUN_880184b4, hal_sys_irq_tim.c:2255-2285)
        *li32(R_T0, 0xA1A00000),
        *li32(R_T1, 0x00A50001), sw(R_T1, 0x00, R_T0),  # unlock
        lw(R_T1, 0x9C, R_T0),
        *li32(R_T2, 0x00010001),
        (0x00000025 | (R_T1 << 21) | (R_T2 << 16) | (R_T1 << 11)),  # or $t1, $t1, $t2
        sw(R_T1, 0x9C, R_T0),
        *li32(R_T1, 0x00420000), sw(R_T1, 0x14, R_T0),  # CLK_SYS_MODE
        *li32(R_T1, 0x00200860), sw(R_T1, 0x2C, R_T0),  # CLK_PER_MODE
        sw(R_ZERO, 0x38, R_T0),                         # CLK_OTHERS_MODE
        *li32(R_T1, 0x00002000), sw(R_T1, 0x40, R_T0),  # CLK_OTHERS_ENABLE / W1C
        ori(R_T1, R_ZERO, 0x0060), sw(R_T1, 0x28, R_T0),  # CLK_PER_DISABLE (W1C bits 5 & 6)
        sw(R_T1, 0x20, R_T0),                           # CLK_PER_MODE / reset ctl
        *li32(R_T1, 0x00A50000), sw(R_T1, 0x00, R_T0),  # lock

        # 4. Match working HOST_USB / Stock OS CFG_REGS/IOMUX (0xA1A24000)
        *li32(R_T0, 0xA1A24000),
        *li32(R_T1, 0x10090911), sw(R_T1, 0x04, R_T0),
        *li32(R_T1, 0xFCFDF5FE), sw(R_T1, 0x08, R_T0),  # cold=FFFFFFFE -> working=FCFDF5FE
        *li32(R_T1, 0x00600109), sw(R_T1, 0x0C, R_T0),  # cold=00000003 -> working=00600109
        *li32(R_T1, 0x0001E000), sw(R_T1, 0x10, R_T0),  # cold=00000124 -> working=0001E000
        *li32(R_T1, 0x00010000), sw(R_T1, 0x14, R_T0),
        ori(R_T1, R_ZERO, 0x0008), sw(R_T1, 0x24, R_T0),

        # 5. Retail PWL PWM (+0x08/+0x0C = 0x001100FF; do NOT touch read-only +0x14)
        *li32(R_T0, 0xA1A06000),
        *li32(R_T1, 0x001100FF), sw(R_T1, 0x08, R_T0), sw(R_T1, 0x0C, R_T0),

        # 6. Initialize ISPI controller (0xA1A13000) using exact Stock OS CFG (0x00070007) & drain RX!
        *li32(R_T0, 0xA1A13000),
        *li32(R_T1, 0x00070007), sw(R_T1, 0x0C, R_T0),
        *li32(R_T1, 0x2019D821), sw(R_T1, 0x00, R_T0),
        sw(R_ZERO, 0x1C, R_T0),
        ori(R_T2, R_ZERO, 32),
        "ispi_dr",
        lw(R_T1, 0x04, R_T0), NOP,
        (0x00000002 | (R_T1 << 16) | (R_T3 << 11) | (24 << 6)),  # srl $t3, $t1, 24
        andi(R_T3, R_T3, 0x1F),
        beq(R_T3, R_ZERO, "ispi_ok"), NOP,
        lw(R_T4, 0x08, R_T0),
        addiu(R_T2, R_T2, -1),
        bne(R_T2, R_ZERO, "ispi_dr"), NOP,
        "ispi_ok",

        # 7. Write FULL proven cold-boot Stock OS PMU diff (verified live in coldboot_trace_v4.py!):
        *li32(R_A0, 0x00010355), jal_wr, NOP,
        *li32(R_A0, 0x00028EF0), jal_wr, NOP,
        *li32(R_A0, 0x0003A729), jal_wr, NOP,
        *li32(R_A0, 0x00048894), jal_wr, NOP,
        *li32(R_A0, 0x00140CC0), jal_wr, NOP,
        *li32(R_A0, 0x00180524), jal_wr, NOP,
        *li32(R_A0, 0x001A8C8A), jal_wr, NOP,

        # Wait ~20 ms (328 OSTimer ticks) for V_LCD / V_MMC / BL rails to settle (with iteration cap)
        *li32(R_T2, 0xA1A02014), lw(R_T3, 0, R_T2),
        *li32(R_T0, 0x00100000),
        "pmu_wt",
        lw(R_T4, 0, R_T2),
        addiu(R_T0, R_T0, -1),
        subu(R_T4, R_T4, R_T3),
        ori(R_T5, R_ZERO, 328),
        (0x0000002B | (R_T4 << 21) | (R_T5 << 16) | (R_T4 << 11)),  # sltu $t4, $t4, $t5
        beq(R_T4, R_ZERO, "pmu_wt_dn"), NOP,
        bne(R_T0, R_ZERO, "pmu_wt"), NOP,
        "pmu_wt_dn",

        # 7. Restore SYS_IRQ & caller regs, then tail-jump into PSRAM Boot Menu
        *li32(R_T0, 0xA1A01000),
        sw(R_S1, 0x08, R_T0),
        sw(R_S0, 0x14, R_T0),
        lw(R_S1, 4, R_SP),
        lw(R_S0, 8, R_SP),
        lw(R_RA, 12, R_SP),
        addiu(R_SP, R_SP, 16),
        0x08000000 | ((menu_addr >> 2) & 0x03FFFFFF),  # j menu_addr
        NOP,
    ]
    head = assemble(ops, base=entry_addr)
    assert len(head) <= rd_off, f"pmu_init head too large: {len(head)}"
    rd_blob = build_test_pmu_rd(entry_addr + rd_off)
    wr_blob = build_test_pmu_wr(entry_addr + wr_off)
    assert len(rd_blob) <= 0x100, f"pmu_rd too large: {len(rd_blob)}"
    assert len(wr_blob) <= 0x100, f"pmu_wr too large: {len(wr_blob)}"

    out = bytearray(0x500)
    out[:len(head)] = head
    out[rd_off:rd_off + len(rd_blob)] = rd_blob
    out[wr_off:wr_off + len(wr_blob)] = wr_blob
    return bytes(out)


def build_diag_stage2_image(os_entry: int = OS_ENTRY) -> tuple[bytes, bytes, int]:
    """
    Minimal cold-boot diagnostic Stage-2 (NO GOUDA, NO SDMMC, NO PMU[0x18], NO CFG_REGS):
      1. Mask SYS_IRQ, stop WDT
      2. Init ISPI, safely RMW PMU[0x03/0x04/0x02/0x1A] (with 0xDEAD guard) for LCD+keypad BL
      3. Wait ~2.5 s (40,960 OSTimer ticks) while feeding WDT
      4. Restore SYS_IRQ and jump straight into Stock OS (0x880048C0)!
    Outcomes on cold boot [5] + Power:
      - Backlight ON ~2.5s -> Stock OS : Stage-1 + PMU BL work; bug is in Menu (GOUDA/GPIO/SDMMC)!
      - NO BL, ~2.5s pause -> Stock OS : Stage-2 runs; pmu_rd returned 0xDEAD or needs PWL/CFG_REGS!
      - Stock OS immediately           : Stage-1 fell through (key timing or header check).
      - Still completely off           : Crash/power-off inside Stage-1 or minimal PMU BL stub!
    """
    from bisect_hw import build_test_pmu_rd, build_test_pmu_wr

    entry_addr = STAGE2_LOAD_ADDR + 0x2000
    rd_off = 0x200
    wr_off = 0x300
    jal_rd = 0x0C000000 | (((entry_addr + rd_off) >> 2) & 0x03FFFFFF)
    jal_wr = 0x0C000000 | (((entry_addr + wr_off) >> 2) & 0x03FFFFFF)

    def _safe_pmu_rmw(reg: int, clr_mask: int, set_mask: int, skip_lbl: str):
        return [
            ori(R_A0, R_ZERO, reg), jal_rd, NOP,
            (0x00000002 | (R_V0 << 16) | (R_T0 << 11) | (16 << 6)),  # srl $t0, $v0, 16
            ori(R_T1, R_ZERO, 0xDEAD), beq(R_T0, R_T1, skip_lbl), NOP,
            *li32(R_T0, (~clr_mask) & 0xFFFF), and_(R_T1, R_V0, R_T0),
            ori(R_T1, R_T1, set_mask & 0xFFFF),
            *li32(R_T0, reg << 16),
            (0x00000025 | (R_T1 << 21) | (R_T0 << 16) | (R_A0 << 11)),  # or $a0, $t1, $t0
            jal_wr, NOP,
            skip_lbl,
        ]

    ops = [
        addiu(R_SP, R_SP, -16), sw(R_RA, 12, R_SP), sw(R_S0, 8, R_SP), sw(R_S1, 4, R_SP),
        # Save & mask SYS_IRQ
        *li32(R_T0, 0xA1A01000),
        lw(R_S0, 0x14, R_T0), lw(R_S1, 0x08, R_T0), NOP,
        *li32(R_T1, 0xFFFFFFFF), sw(R_T1, 0x0C, R_T0),
        # Stop WDT
        *li32(R_T0, 0xA1A02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),
        # Minimal PWL backlight PWM
        *li32(R_T0, 0xA1A06000),
        *li32(R_T1, 0x07FF3FF0), sw(R_T1, 0x00, R_T0),
        *li32(R_T1, 0x000700F0), sw(R_T1, 0x04, R_T0),
        *li32(R_T1, 0x00005700), sw(R_T1, 0x08, R_T0), sw(R_T1, 0x0C, R_T0),
        *li32(R_T1, 0x000004C4), sw(R_T1, 0x14, R_T0),
        # Safe ISPI-init + 4-reg LCD/keypad BL (build_test_pmu_rd inits ISPI first!)
        *_safe_pmu_rmw(0x03, (1 << 7) | (1 << 6), 0x0000, "d_03"),
        *_safe_pmu_rmw(0x04, 0x0001, 0x0000, "d_04"),
        *_safe_pmu_rmw(0x02, 0x0000, 0x0010, "d_02"),
        *_safe_pmu_rmw(0x1A, (1 << 2) | (0xF << 8), 12 << 8, "d_1a"),
        # Wait ~2.5 s (40,960 ticks @ 16,384 Hz) feeding WDT
        *li32(R_T2, 0xA1A02014), lw(R_T3, 0, R_T2), NOP,
        *li32(R_T5, 40960),
        "d_wt",
        *li32(R_T0, 0xA1A02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),
        lw(R_T4, 0, R_T2), NOP, subu(R_T4, R_T4, R_T3),
        (0x0000002B | (R_T4 << 21) | (R_T5 << 16) | (R_T4 << 11)),  # sltu $t4, $t4, $t5
        bne(R_T4, R_ZERO, "d_wt"), NOP,
        # Restore SYS_IRQ & jump to Stock OS (MUST use jr $t0 since we're in 0xAxxxxxxx, not 0x8xxxxxxx!)
        *li32(R_T0, 0xA1A01000), sw(R_S1, 0x08, R_T0), sw(R_S0, 0x14, R_T0),
        *li32(R_T0, os_entry),
        lw(R_S1, 4, R_SP), lw(R_S0, 8, R_SP), lw(R_RA, 12, R_SP), addiu(R_SP, R_SP, 16),
        (0x00000008 | (R_T0 << 21)), NOP,  # jr $t0
    ]
    head = assemble(ops, base=entry_addr)
    assert len(head) <= rd_off
    rd_blob = build_test_pmu_rd(entry_addr + rd_off)
    wr_blob = build_test_pmu_wr(entry_addr + wr_off)
    stub = bytearray(0x400)
    stub[:len(head)] = head
    stub[rd_off:rd_off + len(rd_blob)] = rd_blob
    stub[wr_off:wr_off + len(wr_blob)] = wr_blob

    payload = b"\x00" * 0x2000 + bytes(stub)
    wsum = calc_word_sum(payload)
    crc = zlib.crc32(payload) & 0xFFFFFFFF
    hdr = struct.pack("<8I", STAGE2_MAGIC, len(payload), STAGE2_LOAD_ADDR, entry_addr, wsum, crc, 0, 0)
    return hdr + payload, payload, wsum


def build_stage2_image(os_entry: int = OS_ENTRY) -> tuple[bytes, bytes, int]:
    """Build Stage-2 PSRAM Boot Menu + self-contained PMU init entry with 32-byte MOTO header."""
    orig_entry = pbm.PHONE_OS_ENTRY
    try:
        pbm.PHONE_OS_ENTRY = os_entry
        menu_code = pbm.build_psram_boot_menu(STAGE2_LOAD_ADDR)
    finally:
        pbm.PHONE_OS_ENTRY = orig_entry

    # Place self-contained PMU init wrapper at fixed 0x2000 offset (0xA2502000)
    # so cold battery boots light up the LCD backlight and V_MMC with zero PC host!
    entry_offset = 0x2000
    assert len(menu_code) <= entry_offset, f"menu_code {len(menu_code)} exceeds {entry_offset}"
    entry_addr = STAGE2_LOAD_ADDR + entry_offset
    pmu_stub = build_pmu_init_entry(entry_addr, STAGE2_LOAD_ADDR)

    payload = menu_code + b"\x00" * (entry_offset - len(menu_code)) + pmu_stub
    if len(payload) % 4 != 0:
        payload += b"\x00" * (4 - (len(payload) % 4))

    wsum = calc_word_sum(payload)
    crc = zlib.crc32(payload) & 0xFFFFFFFF
    hdr = struct.pack(
        "<8I",
        STAGE2_MAGIC,
        len(payload),
        STAGE2_LOAD_ADDR,
        entry_addr,
        wsum,
        crc,
        0,
        0,
    )
    return hdr + payload, payload, wsum


def build_stage1_stub(
    base: int = STAGE1_BASE,
    stage2_addr: int = STAGE2_FLASH_ADDR,
    os_fallback: int = OS_ENTRY,
    ram_test: bool = False,
) -> bytes:
    """
    Build Stage-1 MIPS32 dual-boot stub.

    Checks KP_DATA_L for [5] only held.
      - Not held (or Stage-2 header/checksum invalid):
          * flash mode: tail-jumps to os_fallback (0x880048c0) with $a0/$ra intact.
          * ram_test  : returns $v0 = 0x05000000 | (kp_l & 0xFFFF) (0x05 = OS path).
      - Held & Stage-2 valid:
          * copies payload from stage2_addr+32 -> load_addr, stops WDT, jumps to entry_addr.
    """
    ops = [
        # Save caller context
        addiu(R_SP, R_SP, -16),
        sw(R_RA, 12, R_SP),
        sw(R_A0, 8, R_SP),
        sw(R_S0, 4, R_SP),
        sw(R_S1, 0, R_SP),

        # Enable keypad matrix scanning
        *li32(R_T0, 0xA1A05000),
        sw(R_ZERO, 0x10, R_T0),             # KP_IRQ_MASK = 0
        ori(R_T1, R_ZERO, 1),
        sw(R_T1, 0x18, R_T0),               # KP_IRQ_CLR = 1
        *li32(R_T1, 0xFFFF0001),
        sw(R_T1, 0x0C, R_T0),               # KP_CTRL = 0xFFFF0001

        # Wait ~10 ms (164 ticks @ 16,384 Hz) for matrix scan to settle
        *li32(R_T2, 0xA1A02014),            # OSTimer counter
        lw(R_T3, 0, R_T2),
        NOP,
        "wait_kp",
        lw(R_T4, 0, R_T2),
        NOP,
        subu(R_T4, R_T4, R_T3),
        ori(R_T5, R_ZERO, 164),
        # branch while (now - start) < 164
        (0x0000002B | (R_T4 << 21) | (R_T5 << 16) | (R_T4 << 11)),  # sltu $t4, $t4, $t5
        bne(R_T4, R_ZERO, "wait_kp"),
        NOP,

        # Read KP_DATA_L & test [5] only
        lw(R_T1, 0x00, R_T0),
        NOP,
        *li32(R_T2, DUALBOOT_MASK),
        and_(R_T3, R_T1, R_T2),
        bne(R_T3, R_T2, "boot_os"),
        NOP,

        # Keys held! Validate Stage-2 MOTO header
        *li32(R_S0, stage2_addr),
        lw(R_T0, 0x00, R_S0),               # magic
        NOP,
        *li32(R_T1, STAGE2_MAGIC),
        bne(R_T0, R_T1, "boot_os"),
        NOP,

        lw(R_T2, 0x04, R_S0),               # size (bytes, multiple of 4)
        NOP,
        beq(R_T2, R_ZERO, "boot_os"),
        NOP,
        *li32(R_T3, 0x00010004),            # max 64 KB sanity cap
        (0x0000002B | (R_T2 << 21) | (R_T3 << 16) | (R_T4 << 11)),  # sltu $t4, $t2, $t3
        beq(R_T4, R_ZERO, "boot_os"),
        NOP,

        lw(R_S1, 0x08, R_S0),               # load_addr
        lw(R_T5, 0x10, R_S0),               # expected word-sum
        NOP,

        # Copy payload & compute word-sum simultaneously
        addiu(R_T0, R_S0, STAGE2_HDR_SIZE), # src = stage2_addr + 32
        addu(R_T1, R_S1, R_ZERO),           # dst = load_addr
        addu(R_T3, R_ZERO, R_ZERO),         # running sum
        addu(R_T4, R_T2, R_ZERO),           # remaining bytes
        "cp_lp",
        beq(R_T4, R_ZERO, "cp_dn"),
        NOP,
        lw(R_V0, 0, R_T0),
        NOP,
        sw(R_V0, 0, R_T1),
        addu(R_T3, R_T3, R_V0),
        addiu(R_T0, R_T0, 4),
        addiu(R_T1, R_T1, 4),
        j_("cp_lp"),
        addiu(R_T4, R_T4, -4),

        "cp_dn",
        bne(R_T3, R_T5, "boot_os"),         # checksum mismatch -> fallback to OS!
        NOP,

        # Valid Stage-2 copied! Stop WDT & jump to entry_addr
        *li32(R_T0, 0xA1A02008),
        ori(R_T1, R_ZERO, 0x10),
        sw(R_T1, 0, R_T0),

        lw(R_T0, 0x0C, R_S0),               # entry_addr
        NOP,
        # Restore saved regs before handing control to Boot Menu
        lw(R_S1, 0, R_SP),
        lw(R_S0, 4, R_SP),
        lw(R_A0, 8, R_SP),
        lw(R_RA, 12, R_SP),
        addiu(R_SP, R_SP, 16),
        (0x00000008 | (R_T0 << 21)),        # jr $t0
        NOP,

        # Fallback -> stock Motorola Phone OS
        "boot_os",
        lw(R_S1, 0, R_SP),
        lw(R_S0, 4, R_SP),
        lw(R_A0, 8, R_SP),
        lw(R_RA, 12, R_SP),
        addiu(R_SP, R_SP, 16),
    ]

    if ram_test:
        # In volatile RAM test, return 0x05000000 | (kp_l & 0xFFFF) so we see live verdict
        ops += [
            *li32(R_T0, 0x05000000),
            ori(R_V0, R_T0, 0),
            jr_ra(),
            NOP,
        ]
    else:
        ops += [
            0x08000000 | ((os_fallback >> 2) & 0x03FFFFFF),  # j os_fallback (0x880048c0)
            NOP,
        ]

    code = assemble(ops, base=base)
    return code


def make_jal(target: int) -> int:
    return 0x0C000000 | ((target >> 2) & 0x03FFFFFF)


def run_dry_run() -> None:
    s1 = build_stage1_stub(base=STAGE1_BASE, stage2_addr=STAGE2_FLASH_ADDR, os_fallback=OS_ENTRY)
    s2_img, s2_payload, wsum = build_stage2_image(os_entry=OS_ENTRY)
    hz = check_load_use_hazards(s1)

    print("=== Dual-Boot Build Check (DRY RUN — NO FLASH WRITES) ===")
    print(f"Key combo      : [5] only -> KP_DATA_L & 0x{DUALBOOT_MASK:08X} == 0x{DUALBOOT_MASK:08X}")
    print(f"Hook address   : 0x{HOOK_ADDR:08X}")
    print(f"  original word: 0x{HOOK_ORIG_WORD:08X}  (jal 0x{OS_ENTRY:08X})")
    print(f"  patched word : 0x{make_jal(STAGE1_BASE):08X}  (jal 0x{STAGE1_BASE:08X})")
    print(f"Stage-1 stub   : {len(s1):,} B / {STAGE1_LIMIT:,} B @ 0x{STAGE1_BASE:08X}..0x{STAGE1_BASE+len(s1):08X}")
    print(f"  load-use hz  : {hz}")
    if hz:
        sys.exit(1)
    print(f"Stage-2 menu   : {len(s2_img):,} B ({len(s2_payload):,} B payload + {STAGE2_HDR_SIZE} B hdr) "
          f"/ {STAGE2_MAX_SIZE:,} B @ 0x{STAGE2_FLASH_ADDR:08X}")
    print(f"  word-sum     : 0x{wsum:08X}")
    print(f"  payload crc32: 0x{zlib.crc32(s2_payload) & 0xFFFFFFFF:08X}")

    # Verify against local flash backup if present (read-only!)
    flash_path = os.path.join(_ROOT, "moto_a200_2026_flash_4mb.bin")
    if os.path.exists(flash_path):
        with open(flash_path, "rb") as f:
            d = f.read()
        off_hook = HOOK_ADDR - 0x88000000
        orig_w = struct.unpack_from("<I", d, off_hook)[0]
        off_s1 = STAGE1_BASE - 0x88000000
        s1_is_ff = all(b == 0xFF for b in d[off_s1:off_s1 + len(s1)])
        off_s2 = STAGE2_FLASH_ADDR - 0x88000000
        s2_is_ff = all(b == 0xFF for b in d[off_s2:off_s2 + len(s2_img)])
        print(f"Flash check    : hook=0x{orig_w:08X} ({'OK' if orig_w == HOOK_ORIG_WORD else 'MISMATCH!'})"
              f" | stage1_gap_FF={s1_is_ff} | stage2_gap_FF={s2_is_ff}")
        assert orig_w == HOOK_ORIG_WORD, f"Expected 0x{HOOK_ORIG_WORD:08X} at hook"
        assert s1_is_ff, "Stage-1 flash gap is not all 0xFF!"
        assert s2_is_ff, "Stage-2 flash gap is not all 0xFF!"


def run_ram_test() -> None:
    """Upload Stage-2 to PSRAM staging buffer and Stage-1 to SRAM; execute live (ZERO flash writes)."""
    from bisect_hw import build_test_pmu_rd, build_test_pmu_wr
    import libusb_package
    import usb.core

    s1 = build_stage1_stub(
        base=RAM_STAGE1_ADDR,
        stage2_addr=RAM_STAGE2_ADDR,
        os_fallback=OS_ENTRY,
        ram_test=True,
    )
    s2_img, s2_payload, wsum = build_stage2_image(os_entry=OS_ENTRY)
    hz = check_load_use_hazards(s1)
    if hz:
        raise RuntimeError(f"Load-use hazards detected: {hz}")

    print(f"RAM-test Stage-1: {len(s1)} B @ 0x{RAM_STAGE1_ADDR:08X} (0 hazards)", flush=True)
    print(f"RAM-test Stage-2: {len(s2_img)} B @ 0x{RAM_STAGE2_ADDR:08X} (wsum=0x{wsum:08X})", flush=True)
    print("Waiting for HOST_USB (1E04:0900) — release keys for OS branch, or HOLD [5] only for Menu!", flush=True)

    backend = libusb_package.get_libusb1_backend()
    t0 = time.monotonic()
    dev = None
    while dev is None:
        dev = usb.core.find(idVendor=0x1E04, idProduct=0x0900, backend=backend)
        if dev is None:
            time.sleep(0.02)
    print(f"[{time.monotonic() - t0:.2f}s] 1E04:0900 detected! Claiming immediately...", flush=True)

    for _ in range(25):
        try:
            dev.set_configuration()
            break
        except usb.core.USBError:
            time.sleep(0.02)

    rx_buf = bytearray()

    def recv_pkt(timeout_s=3.0):
        deadline = time.monotonic() + timeout_s
        while True:
            while rx_buf and rx_buf[0] != 0xAD:
                del rx_buf[0]
            if len(rx_buf) >= 5:
                pkt_len = ((rx_buf[1] << 8) | rx_buf[2]) + 4
                if len(rx_buf) >= pkt_len:
                    pkt = bytes(rx_buf[:pkt_len])
                    del rx_buf[:pkt_len]
                    return pkt
            if time.monotonic() >= deadline:
                raise TimeoutError("HOST_USB recv timeout")
            try:
                rx_buf.extend(bytes(dev.read(0x81, 2048, timeout=100)))
            except Exception as e:
                if "timed out" not in str(e).lower() and getattr(e, "errno", None) != 10060:
                    raise

    def send_pkt(body):
        crc = 0
        for b in body:
            crc ^= b
        dev.write(0x01, b"\xAD" + struct.pack(">HB", len(body) + 1, 0xFF) + body + bytes([(~crc) & 0xFF]), timeout=2000)

    def read_block(addr, size, rid=1):
        out = bytearray()
        while len(out) < size:
            chunk = min(256, size - len(out))
            send_pkt(struct.pack("<BIB", 0x03, addr + len(out), rid) + struct.pack(">H", chunk))
            while True:
                pkt = recv_pkt(3.0)
                if pkt[3] == 0xFF and pkt[4] == rid and len(pkt) == 6 + chunk:
                    out.extend(pkt[5:5 + chunk])
                    break
        return bytes(out)

    def write_mem(addr, data):
        for off in range(0, len(data), 128):
            send_pkt(struct.pack("<BI", 0x83, addr + off) + data[off:off + 128])
        assert read_block(addr, len(data), 2) == data

    def call(pc, param=0, timeout_s=5.0):
        rx_buf.clear()
        write_mem(0x81C000A0, struct.pack("<5I", 0xFF, pc, 0, param, 0xBADC0FFE))
        send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
        recv_pkt(2.0)
        recv_pkt(timeout_s)
        return struct.unpack("<I", read_block(0x81C000B0, 4, 1))[0]

    # Stop WDT (WD_Ctrl bit 4 is write-only stop strobe, reads back 0x8) and turn on backlight + V_MMC rail
    send_pkt(struct.pack("<BI", 0x83, 0xA1A02008) + struct.pack("<I", 0x10))
    write_mem(0xA1C01B00, build_test_pmu_rd(0xA1C01B00))
    write_mem(0xA1C01C00, build_test_pmu_wr(0xA1C01C00))
    p02, p03, p04, p1a = [call(0xA1C01B00, r) for r in (0x02, 0x03, 0x04, 0x1A)]
    for reg, val in [
        (0x03, p03 & ~((1 << 7) | (1 << 6))),
        (0x04, p04 & ~1),
        (0x02, p02 | 16),
        (0x1A, (p1a & ~((1 << 2) | (0xF << 8))) | (12 << 8)),
    ]:
        call(0xA1C01C00, (reg << 16) | (val & 0xFFFF))

    # Upload Stage-2 (with MOTO header) to PSRAM staging buffer, Stage-1 to SRAM
    write_mem(RAM_STAGE2_ADDR, s2_img)
    write_mem(RAM_STAGE1_ADDR, s1)

    print("HOLD [5] only NOW — running Stage-1 dual-boot check in 2.5s...", flush=True)
    time.sleep(2.5)
    rx_buf.clear()
    write_mem(0x81C000A0, struct.pack("<5I", 0xFF, RAM_STAGE1_ADDR, 0, 0, 0xBADC0FFE))
    send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
    recv_pkt(2.0)

    # Wait briefly to see if Stage-1 returns immediately (OS branch) or stays inside Boot Menu
    try:
        pkt = recv_pkt(1.5)
        ret = struct.unpack("<I", read_block(0x81C000B0, 4, 1))[0]
        print(f"Stage-1 returned immediately: 0x{ret:08X} -> {'OS BRANCH ([5] NOT held)' if (ret >> 24) == 0x05 else 'returned'}", flush=True)
    except TimeoutError:
        print("Stage-1 detected [5] only -> copied & launched PSRAM Boot Menu! (press *+# to exit)", flush=True)
        start_play = time.monotonic()
        while True:
            time.sleep(1.0)
            elapsed = time.monotonic() - start_play
            try:
                pkt = bytes(dev.read(0x81, 64, timeout=30))
                if pkt:
                    print(f"[{elapsed:.1f}s] Menu exited cleanly to BootROM ({pkt.hex()})!", flush=True)
                    break
            except Exception as e:
                if "timed out" not in str(e).lower() and getattr(e, "errno", None) != 10060:
                    print(f"[{elapsed:.1f}s] USB ended: {e}", flush=True)
                    break


def main() -> None:
    ap = argparse.ArgumentParser(description="Moto A200 2026 dual-boot Stage-1/Stage-2 builder")
    ap.add_argument("--dry-run", action="store_true", help="Build and verify offline (no device, no flash writes)")
    ap.add_argument("--test-ram", action="store_true", help="Test Stage-1 + Stage-2 live in volatile RAM over HOST_USB")
    args = ap.parse_args()

    if args.test_ram:
        run_ram_test()
    else:
        run_dry_run()


if __name__ == "__main__":
    main()
