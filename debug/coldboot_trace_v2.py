#!/usr/bin/env python3
"""
One-shot cold-boot trace v2 (Stage-2 ONLY; Sector 0 untouched).

Tests the exact fixed dualboot.py sequence on real cold-battery silicon:
  1. Mask SYS_IRQ, stop WDT
  2. Exact retail FUN_880184b4 SYS_CTRL init (+0x00/+0x9C/+0x14/+0x2C/+0x38/+0x40/+0x28/+0x20/+0x00)
  3. ISPI init (+0x0C=0x00070007, +0x00=0x2019D821, +0x1C=0, RX drain)
  4. Explicit PMU writes: 0x03=0xA729, 0x04=0x8894, 0x02=0x0EF0, 0x1A=0x8C8A
     Logs wr_ret AND readback (via dedicated NO-CLOBBER pmu_rd that keeps ISPI +0x0C=0x00070007!)
  5. OSTimer check (before & after ~20 ms wait, with 0x100000 iter cap)
  6. GPIO_2 LCD reset + GC9109 init (bounded) + solid CYAN OvlLayer0 DMA blit (div=4, 0x00040201)
  7. Writes 256-byte trace to empty 0xFF flash @ 0x88302200 & re-locks W25Q32 (SR1=0x14, SR2=0x42)
  8. Holds ~2.5 s feeding WDT, then jumps to Stock OS (0x880048C0).

Usage:
  uv run python debug/coldboot_trace_v2.py --dry-run
  uv run --with pyusb --with libusb-package python debug/coldboot_trace_v2.py --flash
  uv run --with pyusb --with libusb-package python debug/coldboot_trace_v2.py --read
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

from bisect_hw import build_test_pmu_wr
import dualboot as db
import flash_dualboot as fdb
from neon_snake_live import check_load_use_hazards
from ram_game import (
    LCD_INIT_TABLES, NOP,
    R_A0, R_A1, R_A2, R_RA, R_S0, R_S1, R_S2, R_S3, R_S4, R_S5, R_S6, R_S7,
    R_SP, R_T0, R_T1, R_T2, R_T3, R_T4, R_T5, R_T6, R_T7, R_V0, R_ZERO,
    addiu, addu, and_, andi, assemble, beq, bne, emit_bytes, j_, jal_, jr_ra, la,
    lbu, li32, lw, or_, ori, sh, sll, srl, subu, sw,
)

TRACE_FLASH_ADDR = 0x88302200
TRACE_FLASH_OFF  = TRACE_FLASH_ADDR - 0x88000000
TRACE_RAM_BUF    = 0xA2560200
FB_ADDR          = 0xA2540000
SECTOR_SIZE      = 4096


def build_pmu_rd_keep_cfg(base: int) -> bytes:
    """PMU read helper that does NOT overwrite ISPI +0x0C (keeps 0x00070007!)."""
    return assemble([
        *li32(R_T0, 0xA1A13000),
        ori(R_T2, R_ZERO, 32),
        "dr",
        lw(R_T1, 0x04, R_T0), NOP,
        srl(R_T3, R_T1, 24), andi(R_T3, R_T3, 0x1F),
        beq(R_T3, R_ZERO, "dr_ok"), NOP,
        lw(R_T4, 0x08, R_T0), addiu(R_T2, R_T2, -1), bne(R_T2, R_ZERO, "dr"), NOP,
        "dr_ok",
        andi(R_T1, R_A0, 0x1FF), sll(R_T1, R_T1, 16),
        *li32(R_T2, 0x82000000), or_(R_T1, R_T1, R_T2),
        sw(R_T1, 0x08, R_T0),
        *li32(R_T3, 50000),
        "wait",
        lw(R_T1, 0x04, R_T0), NOP,
        andi(R_T2, R_T1, 1), bne(R_T2, R_ZERO, "nxt"), NOP,
        srl(R_T2, R_T1, 24), andi(R_T2, R_T2, 0x1F),
        bne(R_T2, R_ZERO, "got"), NOP,
        "nxt",
        addiu(R_T3, R_T3, -1), bne(R_T3, R_ZERO, "wait"), NOP,
        *li32(R_V0, 0xDEAD0000), andi(R_T1, R_T1, 0xFFFF), jr_ra(), or_(R_V0, R_V0, R_T1),
        "got",
        lw(R_V0, 0x08, R_T0), NOP, jr_ra(), andi(R_V0, R_V0, 0xFFFF),
    ], base=base)


def build_trace_v2(os_entry: int = db.OS_ENTRY) -> tuple[bytes, bytes, int]:
    entry_addr   = db.STAGE2_LOAD_ADDR + 0x2000  # 0xA2502000
    flasher_off  = 0x800                         # 0xA2502800 (0x500 B)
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

    # Trace layout (64 x u32 = 256 B @ TRACE_RAM_BUF):
    #   [0]  0xD1A6B009 magic
    #   [1]  PMU[0x03] wr_ret   [2]  PMU[0x03] rb
    #   [3]  PMU[0x04] wr_ret   [4]  PMU[0x04] rb
    #   [5]  PMU[0x02] wr_ret   [6]  PMU[0x02] rb
    #   [7]  PMU[0x1A] wr_ret   [8]  PMU[0x1A] rb
    #   [9]  ISPI +0x0C         [10] ISPI +0x04
    #   [11] OSTimer before     [12] OSTimer after   [13] pmu_wt timed_out (1=frozen!)
    #   [14] SYS_CTRL +0x14     [15] SYS_CTRL +0x20  [16] SYS_CTRL +0x24  [17] SYS_CTRL +0x2C
    #   [18] GPIO +0x00         [19] GPIO +0x0C
    #   [20] GOUDA init_timeouts
    #   [21] GOUDA st_before    [22] GOUDA st_after  [23] pf_timeout
    #   [24] GOUDA +0x7C        [25] GOUDA +0x90
    #   [26] 0xCAFE0003 sentinel

    def _wr_log(reg: int, val: int, slot: int):
        return [
            *li32(R_A0, (reg << 16) | (val & 0xFFFF)),
            jal_pmu_wr, NOP,
            sw(R_V0, slot * 4, R_S0),
            ori(R_A0, R_ZERO, reg),
            jal_pmu_rd, NOP,
            sw(R_V0, (slot + 1) * 4, R_S0),
        ]

    ops = [
        addiu(R_SP, R_SP, -36),
        sw(R_RA, 32, R_SP), sw(R_S0, 28, R_SP), sw(R_S1, 24, R_SP), sw(R_S2, 20, R_SP),
        sw(R_S3, 16, R_SP), sw(R_S4, 12, R_SP), sw(R_S5, 8, R_SP), sw(R_S6, 4, R_SP), sw(R_S7, 0, R_SP),

        # 1. Mask SYS_IRQ & stop WDT
        *li32(R_S4, 0xA1A01000),
        lw(R_S3, 0x14, R_S4), lw(R_S5, 0x08, R_S4), NOP,
        *li32(R_T0, 0xFFFFFFFF), sw(R_T0, 0x0C, R_S4),
        *li32(R_T0, 0xA1A02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),

        # Clear trace buf
        *li32(R_S0, TRACE_RAM_BUF),
        ori(R_T2, R_ZERO, 64), addu(R_T3, R_S0, R_ZERO), *li32(R_T0, 0xAAAA0000),
        "clr_lp",
        sw(R_T0, 0, R_T3), addiu(R_T3, R_T3, 4), addiu(R_T2, R_T2, -1), bne(R_T2, R_ZERO, "clr_lp"), NOP,
        *li32(R_T0, 0xD1A6B009), sw(R_T0, 0, R_S0),
        addu(R_S7, R_ZERO, R_ZERO),

        # 2. Exact retail FUN_880184b4 SYS_CTRL init
        *li32(R_T0, 0xA1A00000),
        *li32(R_T1, 0x00A50001), sw(R_T1, 0x00, R_T0),
        lw(R_T1, 0x9C, R_T0), NOP,
        *li32(R_T2, 0x00010001), or_(R_T1, R_T1, R_T2), sw(R_T1, 0x9C, R_T0),
        *li32(R_T1, 0x00420000), sw(R_T1, 0x14, R_T0),
        *li32(R_T1, 0x00200860), sw(R_T1, 0x2C, R_T0),
        sw(R_ZERO, 0x38, R_T0),
        *li32(R_T1, 0x00002000), sw(R_T1, 0x40, R_T0),
        ori(R_T1, R_ZERO, 0x0060), sw(R_T1, 0x28, R_T0),
        ori(R_T1, R_ZERO, 0x0060), sw(R_T1, 0x20, R_T0),
        *li32(R_T1, 0x00A50000), sw(R_T1, 0x00, R_T0),
        lw(R_T1, 0x14, R_T0), lw(R_T2, 0x20, R_T0), lw(R_T3, 0x24, R_T0), lw(R_T4, 0x2C, R_T0), NOP,
        sw(R_T1, 14 * 4, R_S0), sw(R_T2, 15 * 4, R_S0), sw(R_T3, 16 * 4, R_S0), sw(R_T4, 17 * 4, R_S0),

        # 3. ISPI init (0x00070007) + RX drain
        *li32(R_T0, 0xA1A13000),
        *li32(R_T1, 0x00070007), sw(R_T1, 0x0C, R_T0),
        *li32(R_T1, 0x2019D821), sw(R_T1, 0x00, R_T0),
        sw(R_ZERO, 0x1C, R_T0),
        ori(R_T2, R_ZERO, 32),
        "ispi_dr",
        lw(R_T1, 0x04, R_T0), NOP,
        srl(R_T3, R_T1, 24), andi(R_T3, R_T3, 0x1F),
        beq(R_T3, R_ZERO, "ispi_ok"), NOP,
        lw(R_T4, 0x08, R_T0), addiu(R_T2, R_T2, -1), bne(R_T2, R_ZERO, "ispi_dr"), NOP,
        "ispi_ok",
        lw(R_T1, 0x0C, R_T0), lw(R_T2, 0x04, R_T0), NOP,
        sw(R_T1, 9 * 4, R_S0), sw(R_T2, 10 * 4, R_S0),

        # 4. Explicit PMU writes + readback (NO clobber of ISPI +0x0C!)
        *_wr_log(0x03, 0xA729, 1),
        *_wr_log(0x04, 0x8894, 3),
        *_wr_log(0x02, 0x0EF0, 5),
        *_wr_log(0x1A, 0x8C8A, 7),

        # 5. OSTimer test (~20 ms = 328 ticks, capped at 0x00100000)
        *li32(R_T2, 0xA1A02014), lw(R_T3, 0, R_T2), NOP, sw(R_T3, 11 * 4, R_S0),
        *li32(R_T6, 0x00100000),
        "pmu_wt",
        lw(R_T4, 0, R_T2), NOP, subu(R_T4, R_T4, R_T3),
        ori(R_T5, R_ZERO, 328),
        (0x0000002B | (R_T4 << 21) | (R_T5 << 16) | (R_T4 << 11)),
        beq(R_T4, R_ZERO, "wt_ok"), NOP,
        addiu(R_T6, R_T6, -1), bne(R_T6, R_ZERO, "pmu_wt"), NOP,
        ori(R_T1, R_ZERO, 1), sw(R_T1, 13 * 4, R_S0), j_("wt_dn"), NOP,
        "wt_ok",
        sw(R_ZERO, 13 * 4, R_S0),
        "wt_dn",
        lw(R_T4, 0, R_T2), NOP, sw(R_T4, 12 * 4, R_S0),

        # 6. GPIO_2 reset + CYAN FB + GC9109 init + OvlLayer0 DMA blit (div=4)
        *li32(R_S1, 0xA1A03000), ori(R_S2, R_ZERO, 0x04),
        sw(R_S2, 0x04, R_S1),
        sw(R_S2, 0x14, R_S1), ori(R_A0, R_ZERO, 5), jal_("delay_ms"), NOP,
        sw(R_S2, 0x10, R_S1), ori(R_A0, R_ZERO, 20), jal_("delay_ms"), NOP,
        lw(R_T1, 0x00, R_S1), lw(R_T2, 0x0C, R_S1), NOP,
        sw(R_T1, 18 * 4, R_S0), sw(R_T2, 19 * 4, R_S0),

        *li32(R_T0, FB_ADDR), *li32(R_T1, 128 * 160), *li32(R_T2, 0x07FF),
        "fb_lp",
        sh(R_T2, 0, R_T0), addiu(R_T0, R_T0, 2), addiu(R_T1, R_T1, -1), bne(R_T1, R_ZERO, "fb_lp"), NOP,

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
        sw(R_S7, 20 * 4, R_S0),

        *li32(R_T0, 0x00040201), sw(R_T0, 0x90, R_S6),  # div=4 (Stock OS)
        sw(R_ZERO, 0x1C, R_S6), sw(R_ZERO, 0x54, R_S6), sw(R_ZERO, 0x68, R_S6),
        *li32(R_T0, 0x80000200), sw(R_T0, 0x40, R_S6),
        sw(R_ZERO, 0x44, R_S6),
        *li32(R_T0, (159 << 16) | 127), sw(R_T0, 0x48, R_S6),
        *li32(R_T0, 0x0FF00000), sw(R_T0, 0x4C, R_S6),
        *li32(R_T0, FB_ADDR), sw(R_T0, 0x50, R_S6),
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
        *li32(R_T2, 0x00400000),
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

        *li32(R_T0, 0xCAFE0003), sw(R_T0, 26 * 4, R_S0),

        # 7. Flash 256 B trace @ 0x88302200 & re-lock W25Q32
        ori(R_A0, R_ZERO, fdb.OP_WRITE_SR), ori(R_A1, R_ZERO, 0x0200), jal_flasher, NOP,
        ori(R_A0, R_ZERO, fdb.OP_PROGRAM_PAGE), *li32(R_A1, TRACE_FLASH_OFF), *li32(R_A2, TRACE_RAM_BUF), jal_flasher, NOP,
        ori(R_A0, R_ZERO, fdb.OP_WRITE_SR), ori(R_A1, R_ZERO, 0x4214), jal_flasher, NOP,

        # 8. Hold ~2.5 s feeding WDT, then jump to Stock OS
        *li32(R_T2, 0xA1A02014), lw(R_T3, 0, R_T2), NOP, *li32(R_T5, 40960),
        *li32(R_T6, 0x00400000),
        "wt_lp",
        *li32(R_T0, 0xA1A02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),
        lw(R_T4, 0, R_T2), NOP, subu(R_T4, R_T4, R_T3),
        (0x0000002B | (R_T4 << 21) | (R_T5 << 16) | (R_T4 << 11)),
        beq(R_T4, R_ZERO, "go_os"), NOP,
        addiu(R_T6, R_T6, -1), bne(R_T6, R_ZERO, "wt_lp"), NOP,
        "go_os",
        sw(R_S5, 0x08, R_S4), sw(R_S3, 0x14, R_S4),
        *li32(R_T0, os_entry),
        lw(R_S7, 0, R_SP), lw(R_S6, 4, R_SP), lw(R_S5, 8, R_SP), lw(R_S4, 12, R_SP),
        lw(R_S3, 16, R_SP), lw(R_S2, 20, R_SP), lw(R_S1, 24, R_SP), lw(R_S0, 28, R_SP),
        lw(R_RA, 32, R_SP), addiu(R_SP, R_SP, 36),
        (0x00000008 | (R_T0 << 21)), NOP,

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

        "delay_ms",
        *li32(R_T2, 0xA1A02014), lw(R_T3, 0, R_T2), NOP,
        sll(R_T4, R_A0, 4), *li32(R_T6, 0x00100000),
        "dl_lp",
        lw(R_T5, 0, R_T2), NOP, subu(R_T5, R_T5, R_T3),
        (0x0000002B | (R_T5 << 21) | (R_T4 << 16) | (R_T5 << 11)),
        beq(R_T5, R_ZERO, "dl_dn"), NOP,
        addiu(R_T6, R_T6, -1), bne(R_T6, R_ZERO, "dl_lp"), NOP,
        "dl_dn", jr_ra(), NOP,

        "init_data", *emit_bytes(bytes(init_blob)),
    ]

    head = assemble(ops, base=entry_addr)
    marker = head.find(b"\x00\xFE\x00\xEF")
    hz = check_load_use_hazards(head[:marker] if marker >= 0 else head)
    assert hz == 0, f"trace head hazards: {hz}"
    assert len(head) <= flasher_off, f"trace head too big: {len(head)} > {flasher_off}"

    flasher_blob = fdb.build_flasher_trampoline(flasher_addr)
    rd_blob = build_pmu_rd_keep_cfg(pmu_rd_addr)
    wr_blob = build_test_pmu_wr(pmu_wr_addr)
    assert check_load_use_hazards(rd_blob) == 0 and check_load_use_hazards(wr_blob) == 0
    assert len(rd_blob) <= 0x100 and len(wr_blob) <= 0x100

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
    print(f"\n=== Cold-Boot Trace v2 @ 0x{TRACE_FLASH_ADDR:08X} ===")
    print(f"magic=0x{v[0]:08X}  sentinel=0x{v[26]:08X}")
    for name, s in [("PMU[0x03]", 1), ("PMU[0x04]", 3), ("PMU[0x02]", 5), ("PMU[0x1A]", 7)]:
        print(f"  {name}: wr_ret=0x{v[s]:08X}  rb=0x{v[s+1]:08X}")
    print(f"  ISPI     : +0C=0x{v[9]:08X}  +04=0x{v[10]:08X}")
    print(f"  OSTimer  : before=0x{v[11]:08X}  after=0x{v[12]:08X}  timed_out={v[13]}")
    print(f"  SYS_CTRL : +14=0x{v[14]:08X}  +20=0x{v[15]:08X}  +24=0x{v[16]:08X}  +2C=0x{v[17]:08X}")
    print(f"  GPIO     : +00=0x{v[18]:08X}  +0C=0x{v[19]:08X}")
    print(f"  GOUDA    : init_timeouts={v[20]}  st_before=0x{v[21]:08X}  st_after=0x{v[22]:08X}  pf_timeout={v[23]}")
    print(f"             +7C=0x{v[24]:08X}  +90=0x{v[25]:08X}")


def main() -> None:
    ap = argparse.ArgumentParser()
    g = ap.add_mutually_exclusive_group()
    g.add_argument("--dry-run", action="store_true")
    g.add_argument("--flash", action="store_true")
    g.add_argument("--read", action="store_true")
    args = ap.parse_args()

    img, payload, wsum = build_trace_v2()
    if args.dry_run or not (args.flash or args.read):
        print(f"Trace v2 Stage-2: {len(img):,} B (wsum=0x{wsum:08X}, crc32=0x{zlib.crc32(payload) & 0xFFFFFFFF:08X}), 0 hazards")
        return

    print("Waiting for HOST_USB (1E04:0900)...", flush=True)
    send_pkt, read_block, write_mem, call_regs = fdb.connect_host_usb()
    send_pkt(struct.pack("<BI", 0x83, 0xA1A02008) + struct.pack("<I", 0x10))

    if args.read:
        decode_trace(read_block(TRACE_FLASH_ADDR, 256, 1))
        return

    assert all(b == 0xFF for b in read_block(TRACE_FLASH_ADDR, 256, 1)), "0x88302200 not empty 0xFF!"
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
        print("SUCCESS: Trace v2 Stage-2 flashed & verified! (Sector 0 untouched)")
    finally:
        call_regs(fdb.FLASHER_BASE, fdb.OP_WRITE_SR, (sr2_orig << 8) | sr1_orig)
        print(f"Re-locked: SR1=0x{call_regs(fdb.FLASHER_BASE, fdb.OP_READ_STATUS):02X}, SR2=0x{call_regs(fdb.FLASHER_BASE, fdb.OP_READ_SR2):02X}")


if __name__ == "__main__":
    main()
