#!/usr/bin/env python3
"""
One-shot cold-boot PMU/CFG_REGS/PWL/GPIO/GOUDA trace logger (Stage-2 ONLY; Sector 0 untouched).

On cold boot [5] + Power:
  1. Masks SYS_IRQ & stops WDT
  2. Writes CFG_REGS (0xA1A24000) & PWL (0xA1A06000) to working HOST_USB values
  3. Inits ISPI (0xA1A13000), reads/writes PMU[0x03,0x04,0x02(=0x0EF0),0x1A], logs every
     pmu_wr return code + readback value (catches 0xDEADxxxx or ignored writes!)
  4. Pulses GPIO_2 LCD reset (0xA1A03004=0x04, +0x14, +0x10), inits GC9109 (with timeout),
     blits solid bright CYAN (0x07FF) via OvlLayer0 DMA (with timeout), logs GOUDA status +
     loop counters!
  5. Writes 256-byte trace page to empty 0xFF flash @ 0x88302100 & re-locks SR1=0x14, SR2=0x42
  6. Holds for ~3.0 s (so user sees LCD/keypad BL + cyan screen!), then jumps to Stock OS!

Usage:
  uv run python debug/coldboot_trace_menu.py --dry-run
  uv run --with pyusb --with libusb-package python debug/coldboot_trace_menu.py --flash
  uv run --with pyusb --with libusb-package python debug/coldboot_trace_menu.py --read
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

from bisect_hw import build_test_pmu_rd, build_test_pmu_wr
import dualboot as db
import flash_dualboot as fdb
from neon_snake_live import check_load_use_hazards
from ram_game import (
    LCD_INIT_TABLES, NOP,
    R_A0, R_A1, R_A2, R_RA, R_S0, R_S1, R_S2, R_S3, R_S4, R_S5, R_S6, R_S7,
    R_SP, R_T0, R_T1, R_T2, R_T3, R_T4, R_T5, R_T6, R_T7, R_V0, R_ZERO,
    addiu, addu, and_, andi, assemble, beq, bne, emit_bytes, j_, jal_, jr_ra, la,
    lbu, li32, lw, or_, ori, sh, subu, sw,
)

TRACE_FLASH_ADDR = 0x88302100
TRACE_FLASH_OFF  = TRACE_FLASH_ADDR - 0x88000000
TRACE_RAM_BUF    = 0xA2560100
FB_ADDR          = 0xA2540000
SECTOR_SIZE      = 4096


def build_trace_stage2(os_entry: int = db.OS_ENTRY) -> tuple[bytes, bytes, int]:
    entry_addr   = db.STAGE2_LOAD_ADDR + 0x2000  # 0xA2502000
    flasher_off  = 0x800                         # 0xA2502800 (0x500 B -> 0xA2502D00)
    pmu_rd_off   = 0xD00                         # 0xA2502D00 (0x100 B)
    pmu_wr_off   = 0xE00                         # 0xA2502E00 (0x100 B)
    flasher_addr = entry_addr + flasher_off
    pmu_rd_addr  = entry_addr + pmu_rd_off
    pmu_wr_addr  = entry_addr + pmu_wr_off

    jal_flasher = 0x0C000000 | (((flasher_addr + 0x40) >> 2) & 0x03FFFFFF)
    jal_pmu_rd  = 0x0C000000 | ((pmu_rd_addr >> 2) & 0x03FFFFFF)
    jal_pmu_wr  = 0x0C000000 | ((pmu_wr_addr >> 2) & 0x03FFFFFF)

    init_blob = bytearray()
    for op, val in LCD_INIT_TABLES["gc9109"]["seq"]:
        init_blob.extend((op, val & 0xFF))
    init_blob.extend((0xFF, 0x00))

    # Trace buffer layout (64 x u32 = 256 B @ TRACE_RAM_BUF):
    #   [0]  0xD1A6B008 magic
    #   [1]  pmu_rd(0x03) before    [2]  pmu_wr(0x03) ret   [3]  pmu_rd(0x03) after
    #   [4]  pmu_rd(0x04) before    [5]  pmu_wr(0x04) ret   [6]  pmu_rd(0x04) after
    #   [7]  pmu_rd(0x02) before    [8]  pmu_wr(0x02) ret   [9]  pmu_rd(0x02) after
    #   [10] pmu_rd(0x1A) before    [11] pmu_wr(0x1A) ret   [12] pmu_rd(0x1A) after
    #   [13] GPIO +0x00 (OEN) after [14] GPIO +0x0C (VAL)
    #   [15] PWL +0x08              [16] PWL +0x14
    #   [17] CFG_REGS +0x08         [18] CFG_REGS +0x0C     [19] CFG_REGS +0x10
    #   [20] lc_w/ld_w timeout count (total)
    #   [21] GOUDA +0x04 before DMA [22] GOUDA +0x04 after DMA  [23] pf_w timeout (1=timed out)
    #   [24] GOUDA +0x7C            [25] GOUDA +0x90
    #   [26] SYS_CTRL +0x08         [27] SYS_CTRL +0x14     [28] SYS_CTRL +0x20  [29] SYS_CTRL +0x24
    #   [30] OSTimer before wait    [31] 0xCAFE0002 sentinel

    def _pmu_rmw_log(reg: int, clr_mask: int, set_mask: int, slot: int, skip_lbl: str):
        return [
            ori(R_A0, R_ZERO, reg), jal_pmu_rd, NOP,
            sw(R_V0, slot * 4, R_S0),
            (0x00000002 | (R_V0 << 16) | (R_T0 << 11) | (16 << 6)),  # srl $t0, $v0, 16
            ori(R_T1, R_ZERO, 0xDEAD), beq(R_T0, R_T1, skip_lbl), NOP,
            *li32(R_T0, (~clr_mask) & 0xFFFF), and_(R_T1, R_V0, R_T0),
            ori(R_T1, R_T1, set_mask & 0xFFFF),
            *li32(R_T0, reg << 16),
            (0x00000025 | (R_T1 << 21) | (R_T0 << 16) | (R_A0 << 11)),  # or $a0, $t1, $t0
            jal_pmu_wr, NOP,
            sw(R_V0, (slot + 1) * 4, R_S0),
            ori(R_A0, R_ZERO, reg), jal_pmu_rd, NOP,
            sw(R_V0, (slot + 2) * 4, R_S0),
            skip_lbl,
        ]

    ops = [
        addiu(R_SP, R_SP, -36),
        sw(R_RA, 32, R_SP), sw(R_S0, 28, R_SP), sw(R_S1, 24, R_SP), sw(R_S2, 20, R_SP),
        sw(R_S3, 16, R_SP), sw(R_S4, 12, R_SP), sw(R_S5, 8, R_SP), sw(R_S6, 4, R_SP), sw(R_S7, 0, R_SP),

        # Mask SYS_IRQ & stop WDT
        *li32(R_S4, 0xA1A01000),
        lw(R_S3, 0x14, R_S4), lw(R_S5, 0x08, R_S4), NOP,
        *li32(R_T0, 0xFFFFFFFF), sw(R_T0, 0x0C, R_S4),
        *li32(R_T0, 0xA1A02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),

        # Init trace buffer with 0xAAAA0000 pattern
        *li32(R_S0, TRACE_RAM_BUF),
        ori(R_T2, R_ZERO, 64), addu(R_T3, R_S0, R_ZERO), *li32(R_T0, 0xAAAA0000),
        "clr_lp",
        sw(R_T0, 0, R_T3), addiu(R_T3, R_T3, 4), addiu(R_T2, R_T2, -1), bne(R_T2, R_ZERO, "clr_lp"), NOP,
        *li32(R_T0, 0xD1A6B008), sw(R_T0, 0, R_S0),
        addu(R_S7, R_ZERO, R_ZERO),  # timeout counter

        # CFG_REGS / IOMUX
        *li32(R_T0, 0xA1A24000),
        *li32(R_T1, 0x10090911), sw(R_T1, 0x04, R_T0),
        *li32(R_T1, 0xFCFDF5FE), sw(R_T1, 0x08, R_T0),
        *li32(R_T1, 0x00600109), sw(R_T1, 0x0C, R_T0),
        *li32(R_T1, 0x0001E000), sw(R_T1, 0x10, R_T0),
        *li32(R_T1, 0x00010000), sw(R_T1, 0x14, R_T0),
        ori(R_T1, R_ZERO, 0x0008), sw(R_T1, 0x24, R_T0),
        lw(R_T1, 0x08, R_T0), lw(R_T2, 0x0C, R_T0), lw(R_T3, 0x10, R_T0), NOP,
        sw(R_T1, 17 * 4, R_S0), sw(R_T2, 18 * 4, R_S0), sw(R_T3, 19 * 4, R_S0),

        # PWL
        *li32(R_T0, 0xA1A06000),
        *li32(R_T1, 0x07FF3FF0), sw(R_T1, 0x00, R_T0),
        *li32(R_T1, 0x000700F0), sw(R_T1, 0x04, R_T0),
        *li32(R_T1, 0x00005700), sw(R_T1, 0x08, R_T0), sw(R_T1, 0x0C, R_T0),
        *li32(R_T1, 0x000004C4), sw(R_T1, 0x14, R_T0),
        lw(R_T1, 0x08, R_T0), lw(R_T2, 0x14, R_T0), NOP,
        sw(R_T1, 15 * 4, R_S0), sw(R_T2, 16 * 4, R_S0),

        # ISPI init + PMU RMW w/ full readback logging!
        *li32(R_T0, 0xA1A13000),
        *li32(R_T1, 0x10040007), sw(R_T1, 0x0C, R_T0),
        *li32(R_T1, 0x2019D821), sw(R_T1, 0x00, R_T0),
        sw(R_ZERO, 0x1C, R_T0),
        *_pmu_rmw_log(0x03, (1 << 7) | (1 << 6), 0x0000, 1, "sk03"),
        *_pmu_rmw_log(0x04, 0x0001, 0x0000, 4, "sk04"),
        *_pmu_rmw_log(0x02, 0x0000, 0x0EF0, 7, "sk02"),
        *_pmu_rmw_log(0x1A, (1 << 2) | (0xF << 8), 12 << 8, 10, "sk1a"),

        # GPIO_2 reset
        *li32(R_S1, 0xA1A03000), ori(R_S2, R_ZERO, 0x04),
        sw(R_S2, 0x04, R_S1),
        sw(R_S2, 0x14, R_S1), ori(R_A0, R_ZERO, 5), jal_("delay_ms"), NOP,
        sw(R_S2, 0x10, R_S1), ori(R_A0, R_ZERO, 20), jal_("delay_ms"), NOP,
        lw(R_T1, 0x00, R_S1), lw(R_T2, 0x0C, R_S1), NOP,
        sw(R_T1, 13 * 4, R_S0), sw(R_T2, 14 * 4, R_S0),

        # Fill FB with bright CYAN (0x07FF)
        *li32(R_T0, FB_ADDR), *li32(R_T1, 128 * 160), *li32(R_T2, 0x07FF),
        "fb_lp",
        sh(R_T2, 0, R_T0), addiu(R_T0, R_T0, 2), addiu(R_T1, R_T1, -1), bne(R_T1, R_ZERO, "fb_lp"), NOP,

        # Init GC9109 (with bounded waits!)
        *li32(R_S6, 0xA1A21000),
        *li32(R_T0, 0x00040501), sw(R_T0, 0x90, R_S6),
        ori(R_T0, R_ZERO, 0x60), sw(R_T0, 0x7C, R_S6),
        sw(R_ZERO, 0x84, R_S6),
        sw(R_ZERO, 0x1C, R_S6), sw(R_ZERO, 0x40, R_S6),
        sw(R_ZERO, 0x54, R_S6), sw(R_ZERO, 0x68, R_S6),
        *la(R_S1, "init_data"),
        "ilp",
        lbu(R_T0, 0, R_S1), lbu(R_A0, 1, R_S1), addiu(R_S1, R_S1, 2),
        ori(R_T1, R_ZERO, 0xFF), beq(R_T0, R_T1, "idn"),
        ori(R_T1, R_ZERO, 0), beq(R_T0, R_T1, "icm"),
        ori(R_T1, R_ZERO, 1), beq(R_T0, R_T1, "idt"), NOP,
        jal_("delay_ms"), NOP, j_("ilp"), NOP,
        "icm", jal_("lcd_cmd"), NOP, j_("ilp"), NOP,
        "idt", jal_("lcd_dat"), NOP, j_("ilp"), NOP,
        "idn",
        sw(R_S7, 20 * 4, R_S0),  # total cmd/dat timeouts during init

        # OvlLayer0 DMA blit (with bounded wait!)
        sw(R_ZERO, 0x1C, R_S6), sw(R_ZERO, 0x54, R_S6), sw(R_ZERO, 0x68, R_S6),
        *li32(R_T0, 0x80000200), sw(R_T0, 0x40, R_S6),
        sw(R_ZERO, 0x44, R_S6),
        *li32(R_T0, (159 << 16) | 127), sw(R_T0, 0x48, R_S6),
        *li32(R_T0, 0x0FF00000), sw(R_T0, 0x4C, R_S6),
        *li32(R_T0, FB_ADDR), sw(R_T0, 0x50, R_S6),
        *li32(R_T0, 0x00040101), sw(R_T0, 0x90, R_S6),
        ori(R_A0, R_ZERO, 0x2A), jal_("lcd_cmd"), NOP,
        ori(R_A0, R_ZERO, 0), jal_("lcd_dat"), NOP, ori(R_A0, R_ZERO, 0), jal_("lcd_dat"), NOP,
        ori(R_A0, R_ZERO, 0), jal_("lcd_dat"), NOP, ori(R_A0, R_ZERO, 127), jal_("lcd_dat"), NOP,
        ori(R_A0, R_ZERO, 0x2B), jal_("lcd_cmd"), NOP,
        ori(R_A0, R_ZERO, 0), jal_("lcd_dat"), NOP, ori(R_A0, R_ZERO, 0), jal_("lcd_dat"), NOP,
        ori(R_A0, R_ZERO, 0), jal_("lcd_dat"), NOP, ori(R_A0, R_ZERO, 159), jal_("lcd_dat"), NOP,
        ori(R_A0, R_ZERO, 0x2C), jal_("lcd_cmd"), NOP,
        lw(R_T1, 0x04, R_S6), NOP, sw(R_T1, 21 * 4, R_S0),
        sw(R_ZERO, 0x10, R_S6),
        *li32(R_T0, (159 << 16) | 127), sw(R_T0, 0x14, R_S6),
        ori(R_T0, R_ZERO, 0x60), sw(R_T0, 0x7C, R_S6),
        sw(R_ZERO, 0x0C, R_S6), sw(R_ZERO, 0x84, R_S6),
        ori(R_T0, R_ZERO, 1), sw(R_T0, 0x00, R_S6),
        *li32(R_T2, 100000),
        "pf_w",
        lw(R_T0, 0x04, R_S6), NOP,
        andi(R_T1, R_T0, 0x11), beq(R_T1, R_ZERO, "pf_ok"), NOP,
        addiu(R_T2, R_T2, -1), bne(R_T2, R_ZERO, "pf_w"), NOP,
        ori(R_T1, R_ZERO, 1), sw(R_T1, 23 * 4, R_S0), j_("pf_dn"), NOP,
        "pf_ok",
        sw(R_ZERO, 23 * 4, R_S0),
        "pf_dn",
        sw(R_T0, 22 * 4, R_S0),
        lw(R_T1, 0x7C, R_S6), lw(R_T2, 0x90, R_S6), NOP,
        sw(R_T1, 24 * 4, R_S0), sw(R_T2, 25 * 4, R_S0),

        # SYS_CTRL + OSTimer + sentinel
        *li32(R_T0, 0xA1A00000),
        lw(R_T1, 0x08, R_T0), lw(R_T2, 0x14, R_T0), lw(R_T3, 0x20, R_T0), lw(R_T4, 0x24, R_T0), NOP,
        sw(R_T1, 26 * 4, R_S0), sw(R_T2, 27 * 4, R_S0), sw(R_T3, 28 * 4, R_S0), sw(R_T4, 29 * 4, R_S0),
        *li32(R_T0, 0xA1A02014), lw(R_T1, 0, R_T0), NOP, sw(R_T1, 30 * 4, R_S0),
        *li32(R_T0, 0xCAFE0002), sw(R_T0, 31 * 4, R_S0),

        # Flash 256 B trace @ 0x88302100 & re-lock!
        ori(R_A0, R_ZERO, fdb.OP_WRITE_SR), ori(R_A1, R_ZERO, 0x0200), jal_flasher, NOP,
        ori(R_A0, R_ZERO, fdb.OP_PROGRAM_PAGE), *li32(R_A1, TRACE_FLASH_OFF), *li32(R_A2, TRACE_RAM_BUF), jal_flasher, NOP,
        ori(R_A0, R_ZERO, fdb.OP_WRITE_SR), ori(R_A1, R_ZERO, 0x4214), jal_flasher, NOP,

        # Hold ~3.0 s feeding WDT so user sees backlight / cyan screen!
        *li32(R_T2, 0xA1A02014), lw(R_T3, 0, R_T2), NOP, *li32(R_T5, 49152),
        "wt_lp",
        *li32(R_T0, 0xA1A02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),
        lw(R_T4, 0, R_T2), NOP, subu(R_T4, R_T4, R_T3),
        (0x0000002B | (R_T4 << 21) | (R_T5 << 16) | (R_T4 << 11)),
        bne(R_T4, R_ZERO, "wt_lp"), NOP,

        # Restore SYS_IRQ & jump to Stock OS (jr $t0!)
        sw(R_S5, 0x08, R_S4), sw(R_S3, 0x14, R_S4),
        *li32(R_T0, os_entry),
        lw(R_S7, 0, R_SP), lw(R_S6, 4, R_SP), lw(R_S5, 8, R_SP), lw(R_S4, 12, R_SP),
        lw(R_S3, 16, R_SP), lw(R_S2, 20, R_SP), lw(R_S1, 24, R_SP), lw(R_S0, 28, R_SP),
        lw(R_RA, 32, R_SP), addiu(R_SP, R_SP, 36),
        (0x00000008 | (R_T0 << 21)), NOP,

        # --- Bounded lcd_cmd / lcd_dat (GOUDA + 0x8C) ---
        "lcd_cmd",
        *li32(R_T6, 50000),
        "lc_w", lw(R_T7, 0x04, R_S6), NOP, andi(R_T7, R_T7, 0x10), beq(R_T7, R_ZERO, "lc_go"), NOP,
        addiu(R_T6, R_T6, -1), bne(R_T6, R_ZERO, "lc_w"), NOP, addiu(R_S7, R_S7, 1),
        "lc_go",
        *li32(R_T7, 0x00020000), andi(R_T6, R_A0, 0xFF), or_(R_T7, R_T7, R_T6),
        sw(R_T7, 0x8C, R_S6), jr_ra(), NOP,

        "lcd_dat",
        *li32(R_T6, 50000),
        "ld_w", lw(R_T7, 0x04, R_S6), NOP, andi(R_T7, R_T7, 0x10), beq(R_T7, R_ZERO, "ld_go"), NOP,
        addiu(R_T6, R_T6, -1), bne(R_T6, R_ZERO, "ld_w"), NOP, addiu(R_S7, R_S7, 1),
        "ld_go",
        *li32(R_T7, 0x00030000), andi(R_T6, R_A0, 0xFF), or_(R_T7, R_T7, R_T6),
        sw(R_T7, 0x8C, R_S6), jr_ra(), NOP,

        # --- delay_ms ---
        "delay_ms",
        *li32(R_T2, 0xA1A02014), lw(R_T3, 0, R_T2), NOP,
        (0x00000000 | (R_A0 << 16) | (R_T4 << 11) | (4 << 6)),  # sll $t4, $a0, 4
        "dl_lp",
        lw(R_T5, 0, R_T2), NOP, subu(R_T5, R_T5, R_T3),
        (0x0000002B | (R_T5 << 21) | (R_T4 << 16) | (R_T5 << 11)),
        bne(R_T5, R_ZERO, "dl_lp"), NOP, jr_ra(), NOP,

        "init_data", *emit_bytes(bytes(init_blob)),
    ]

    head = assemble(ops, base=entry_addr)
    marker = head.find(b"\x00\xFE\x00\xEF")
    hz = check_load_use_hazards(head[:marker] if marker >= 0 else head)
    assert hz == 0, f"trace head hazards: {hz}"
    assert len(head) <= flasher_off, f"trace head too big: {len(head)} > {flasher_off}"

    flasher_blob = fdb.build_flasher_trampoline(flasher_addr)
    rd_blob = build_test_pmu_rd(pmu_rd_addr)
    wr_blob = build_test_pmu_wr(pmu_wr_addr)
    assert check_load_use_hazards(rd_blob) == 0 and check_load_use_hazards(wr_blob) == 0

    stub = bytearray(0xF00)
    stub[:len(head)] = head
    stub[flasher_off:flasher_off + len(flasher_blob)] = flasher_blob
    stub[pmu_rd_off:pmu_rd_off + len(rd_blob)] = rd_blob
    stub[pmu_wr_off:pmu_wr_off + len(wr_blob)] = wr_blob

    payload = b"\x00" * 0x2000 + bytes(stub)
    wsum = db.calc_word_sum(payload)
    crc = zlib.crc32(payload) & 0xFFFFFFFF
    hdr = struct.pack("<8I", db.STAGE2_MAGIC, len(payload), db.STAGE2_LOAD_ADDR, entry_addr, wsum, crc, 0, 0)
    return hdr + payload, payload, wsum


def decode_trace(raw: bytes) -> None:
    v = struct.unpack("<64I", raw)
    print(f"\n=== Cold-Boot PMU/GOUDA Trace @ 0x{TRACE_FLASH_ADDR:08X} ===")
    print(f"magic=0x{v[0]:08X}  sentinel=0x{v[31]:08X}")
    for name, s in [("PMU[0x03]", 1), ("PMU[0x04]", 4), ("PMU[0x02]", 7), ("PMU[0x1A]", 10)]:
        print(f"  {name}: before=0x{v[s]:08X}  wr_ret=0x{v[s+1]:08X}  after=0x{v[s+2]:08X}")
    print(f"  GPIO     : +00=0x{v[13]:08X}  +0C=0x{v[14]:08X}")
    print(f"  PWL      : +08=0x{v[15]:08X}  +14=0x{v[16]:08X}")
    print(f"  CFG_REGS : +08=0x{v[17]:08X}  +0C=0x{v[18]:08X}  +10=0x{v[19]:08X}")
    print(f"  GOUDA    : init_timeouts={v[20]}  st_before=0x{v[21]:08X}  st_after=0x{v[22]:08X}  pf_timeout={v[23]}")
    print(f"             +7C=0x{v[24]:08X}  +90=0x{v[25]:08X}")
    print(f"  SYS_CTRL : +08=0x{v[26]:08X}  +14=0x{v[27]:08X}  +20=0x{v[28]:08X}  +24=0x{v[29]:08X}")
    print(f"  OSTimer  : 0x{v[30]:08X}")


def main() -> None:
    ap = argparse.ArgumentParser()
    g = ap.add_mutually_exclusive_group()
    g.add_argument("--dry-run", action="store_true")
    g.add_argument("--flash", action="store_true")
    g.add_argument("--read", action="store_true")
    args = ap.parse_args()

    img, payload, wsum = build_trace_stage2()
    if args.dry_run or not (args.flash or args.read):
        print(f"Trace Stage-2: {len(img):,} B (wsum=0x{wsum:08X}), 0 hazards")
        return

    print("Waiting for HOST_USB (1E04:0900)...", flush=True)
    send_pkt, read_block, write_mem, call_regs = fdb.connect_host_usb()
    send_pkt(struct.pack("<BI", 0x83, 0xA1A02008) + struct.pack("<I", 0x10))

    if args.read:
        decode_trace(read_block(TRACE_FLASH_ADDR, 256, 1))
        return

    assert all(b == 0xFF for b in read_block(TRACE_FLASH_ADDR, 256, 1)), "0x88302100 not empty 0xFF!"
    flasher = fdb.build_flasher_trampoline(fdb.FLASHER_BASE)
    write_mem(fdb.FLASHER_BASE, flasher)
    sr1_orig = call_regs(fdb.FLASHER_BASE, fdb.OP_READ_STATUS)
    sr2_orig = call_regs(fdb.FLASHER_BASE, fdb.OP_READ_SR2)
    s2_padded = img + b"\xFF" * ((SECTOR_SIZE - (len(img) % SECTOR_SIZE)) % SECTOR_SIZE)
    s2_off = db.STAGE2_FLASH_ADDR - fdb.FLASH_BASE
    try:
        call_regs(fdb.FLASHER_BASE, fdb.OP_WRITE_SR, ((sr2_orig & ~0x40) << 8) | 0x00)
        for i in range(0, len(s2_padded), SECTOR_SIZE):
            off = s2_off + i
            call_regs(fdb.FLASHER_BASE, fdb.OP_ERASE_SECTOR, off)
            for p in range(0, SECTOR_SIZE, fdb.PAGE_SIZE):
                write_mem(fdb.STAGE_BUF_ADDR, s2_padded[i + p:i + p + fdb.PAGE_SIZE])
                call_regs(fdb.FLASHER_BASE, fdb.OP_PROGRAM_PAGE, off + p, fdb.STAGE_BUF_ADDR)
            assert read_block(fdb.FLASH_BASE + off, SECTOR_SIZE, 3) == s2_padded[i:i + SECTOR_SIZE]
        print("SUCCESS: Trace Stage-2 flashed & verified! (Sector 0 untouched)")
    finally:
        call_regs(fdb.FLASHER_BASE, fdb.OP_WRITE_SR, (sr2_orig << 8) | sr1_orig)
        print(f"Re-locked: SR1=0x{call_regs(fdb.FLASHER_BASE, fdb.OP_READ_STATUS):02X}, SR2=0x{call_regs(fdb.FLASHER_BASE, fdb.OP_READ_SR2):02X}")


if __name__ == "__main__":
    main()
