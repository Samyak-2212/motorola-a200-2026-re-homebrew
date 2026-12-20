#!/usr/bin/env python3
"""
KPBLTEST — Interactive 9-step Keypad Backlight Tester (Volatile RAM-Only)
for Motorola Moto A200 2026 (SC6533G / RDA8809).

Controls:
  1 - 9   : Latch & apply keypad backlight test step 1..9 (restoring previous step)
  0       : Restore baseline 4-reg LCD backlight init (STEP 0)
  * + #   : Restore SYS_IRQ and exit cleanly to BootROM

Exact 9 steps (matching debug/probe_kp_bl.py):
  1: PMU[0x02] |= 0x0020 (bit5)
  2: PMU[0x02] |= 0x0040 (bit6)
  3: PMU[0x02] |= 0x0008 (bit3)
  4: PMU[0x04] &= ~0x0002 (clr b1)
  5: PMU[0x04] &= ~0x0004 (clr b2)
  6: PMU[0x04] |= 0x0002 (set b1)
  7: PMU[0x04] |= 0x0004 (set b2)
  8: PMU[0x1A] |= 0x0004 (set b2)
  9: PMU[0x1B] = 0x42FF

Runs strictly from internal SRAM (0xA1C00800..0xA1C017FF) with a 40 KB PSRAM
framebuffer (0xA2540000) and 7 ms hardware GOUDA OvlLayer0 DMA blit.
"""
from __future__ import annotations

import argparse
import os
import struct
import sys
import time
import zlib

_ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", "..", ".."))
for _p in (
    os.path.join(_ROOT, "debug"),
    os.path.join(_ROOT, "apps", "games", "neon_snake"),
):
    if _p not in sys.path:
        sys.path.insert(0, _p)

from bisect_hw import build_test_pmu_rd, build_test_pmu_wr
from neon_snake_live import check_load_use_hazards
from ram_game import (
    FONT_CHARS, FONT_ORDER, LCD_INIT_TABLES, NOP,
    R_A0, R_A1, R_A2, R_A3, R_RA, R_S0, R_S1, R_S2, R_S3, R_S4, R_S5, R_S6, R_S7,
    R_SP, R_T0, R_T1, R_T2, R_T3, R_T4, R_T5, R_T6, R_T7, R_T8, R_V0, R_ZERO,
    addiu, addu, and_, andi, assemble, beq, bne, emit_bytes, encode_text_indices,
    j_, jal_, jr_ra, la, lbu, li32, lw, or_, ori, sh, sll, srl, srlv, subu, sw,
)

CODE_BASE   = 0xA1C00800
SRAM_LIMIT  = 4096            # 0xA1C00800..0xA1C017FF
STATE_ADDR  = 0xA1C01800      # saved IRQ, PMU baseline, current step
PMU_RD_ADDR = 0xA1C01B00
PMU_WR_ADDR = 0xA1C01C00
FB_ADDR     = 0xA2540000      # 40 KB (128x160x2) LE RGB565

# State offsets (relative to STATE_ADDR = $s7)
ST_IRQ_MASK = 0x00
ST_IRQ_SC   = 0x04
ST_STEP     = 0x08
ST_PREV_KP  = 0x0C
ST_BASE_02  = 0x10
ST_BASE_03  = 0x14
ST_BASE_04  = 0x18
ST_BASE_1A  = 0x1C
ST_BASE_1B  = 0x20
ST_CUR_REG  = 0x24
ST_CUR_VAL  = 0x28

# Palette (RGB565)
C_BG        = 0x0821
C_HDR       = 0x10A6
C_FTR       = 0x10A4
C_ACCENT    = 0x07FF
C_SEL_BG    = 0x05BF
C_KEY_BG    = 0x18E3
C_KEY_BD    = 0x4A69
C_WHITE     = 0xFFFF
C_YELLOW    = 0xFFE0
C_GREEN     = 0x07E0
C_MUTED     = 0x9E79

# 9 exact step labels (strictly using FONT_ORDER chars: " 0123456789ABCDEFGHIKLMNOPRSTUVWXY:/-+*#!")
STEP_LABELS = [
    "BASE 4-REG BL",
    "1: 02 OR 0020",
    "2: 02 OR 0040",
    "3: 02 OR 0008",
    "4: 04 CLR B1 ",
    "5: 04 CLR B2 ",
    "6: 04 SET B1 ",
    "7: 04 SET B2 ",
    "8: 1A SET B2 ",
    "9: 1B : 42FF ",
]

# Key table: (kp_reg_off, mask, step_num)
KEY_POLL_TABLE = [
    (0x04, 0x00000001, 1),  # 1 -> KP_H bit 0
    (0x04, 0x00000002, 2),  # 2 -> KP_H bit 1
    (0x04, 0x00000004, 3),  # 3 -> KP_H bit 2
    (0x00, 0x01000000, 4),  # 4 -> KP_L bit 24
    (0x00, 0x02000000, 5),  # 5 -> KP_L bit 25
    (0x00, 0x04000000, 6),  # 6 -> KP_L bit 26
    (0x00, 0x00010000, 7),  # 7 -> KP_L bit 16
    (0x00, 0x00020000, 8),  # 8 -> KP_L bit 17
    (0x00, 0x00040000, 9),  # 9 -> KP_L bit 18
    (0x00, 0x00000200, 0),  # 0 -> KP_L bit 9
]


def _encode_str(s: str) -> bytes:
    idx_map = {c: i for i, c in enumerate(FONT_ORDER)}
    for ch in s:
        assert ch in idx_map, f"Char {ch!r} not in FONT_ORDER"
    return bytes(idx_map[ch] for ch in s) + b"\xFF"


def build_kpbl_test(base: int = CODE_BASE) -> bytes:
    init_blob = bytearray()
    for op, val in LCD_INIT_TABLES["gc9109"]["seq"]:
        init_blob.extend((op, val & 0xFF))
    init_blob.extend((0xFF, 0x00))

    font_blob = bytearray()
    for ch in FONT_ORDER:
        font_blob.extend(FONT_CHARS[ch])

    # Pack step table: 10 entries x 12 bytes? Better: 10 labels at fixed 14-byte stride
    lbl_blob = bytearray()
    for s in STEP_LABELS:
        enc = _encode_str(s)
        assert len(enc) <= 16
        lbl_blob.extend(enc + b"\xFF" * (16 - len(enc)))

    ops = [
        # Save SYS_IRQ & mask all IRQs
        *li32(R_S7, STATE_ADDR),
        *li32(R_T0, 0xA1A01000),
        lw(R_T1, 0x14, R_T0), NOP, sw(R_T1, ST_IRQ_SC, R_S7),
        lw(R_T1, 0x08, R_T0), NOP, sw(R_T1, ST_IRQ_MASK, R_S7),
        *li32(R_T1, 0xFFFFFFFF), sw(R_T1, 0x0C, R_T0),

        # Stop WDT
        *li32(R_T0, 0xA1A02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),

        # Snapshot baseline PMU registers via PMU_RD_ADDR
        sw(R_ZERO, ST_STEP, R_S7),
        sw(R_ZERO, ST_PREV_KP, R_S7),
        ori(R_A0, R_ZERO, 0x02), jal_("call_pmu_rd"), NOP, ori(R_T0, R_V0, 0x0010), sw(R_T0, ST_BASE_02, R_S7),
        ori(R_A0, R_ZERO, 0x03), jal_("call_pmu_rd"), NOP, *li32(R_T1, ~0xC0 & 0xFFFF), and_(R_T0, R_V0, R_T1), sw(R_T0, ST_BASE_03, R_S7),
        ori(R_A0, R_ZERO, 0x04), jal_("call_pmu_rd"), NOP, *li32(R_T1, 0xFFFE), and_(R_T0, R_V0, R_T1), sw(R_T0, ST_BASE_04, R_S7),
        ori(R_A0, R_ZERO, 0x1A), jal_("call_pmu_rd"), NOP, *li32(R_T1, ~0x0F04 & 0xFFFF), and_(R_T0, R_V0, R_T1), ori(R_T0, R_T0, 0x0C00), sw(R_T0, ST_BASE_1A, R_S7),
        ori(R_A0, R_ZERO, 0x1B), jal_("call_pmu_rd"), NOP, sw(R_V0, ST_BASE_1B, R_S7),

        # Apply baseline LCD backlight
        jal_("apply_step"), NOP,

        # Reset & init GC9109 LCD
        *li32(R_S0, 0xA1A03000), ori(R_S1, R_ZERO, 0x04),
        sw(R_S1, 0x14, R_S0), ori(R_A0, R_ZERO, 5), jal_("delay_ms"), NOP,
        sw(R_S1, 0x10, R_S0), ori(R_A0, R_ZERO, 20), jal_("delay_ms"), NOP,
        *li32(R_S6, 0xA1A21000),
        *li32(R_T0, 0x00040501), sw(R_T0, 0x90, R_S6),
        *li32(R_T0, 0x00000060), sw(R_T0, 0x7C, R_S6),
        sw(R_ZERO, 0x84, R_S6),
        sw(R_ZERO, 0x1C, R_S6), sw(R_ZERO, 0x40, R_S6),
        sw(R_ZERO, 0x54, R_S6), sw(R_ZERO, 0x68, R_S6),
        *la(R_S0, "init_data"),
        "ilp",
        lbu(R_T0, 0, R_S0), lbu(R_A0, 1, R_S0), addiu(R_S0, R_S0, 2),
        ori(R_T1, R_ZERO, 0xFF), beq(R_T0, R_T1, "idn"),
        ori(R_T1, R_ZERO, 0), beq(R_T0, R_T1, "icm"),
        ori(R_T1, R_ZERO, 1), beq(R_T0, R_T1, "idt"), NOP,
        jal_("delay_ms"), NOP, j_("ilp"), NOP,
        "icm", jal_("lcd_cmd"), NOP, j_("ilp"), NOP,
        "idt", jal_("lcd_dat"), NOP, j_("ilp"), NOP,
        "idn",

        # Enable keypad matrix scanning
        *li32(R_T0, 0xA1A05000),
        sw(R_ZERO, 0x10, R_T0), ori(R_T1, R_ZERO, 1), sw(R_T1, 0x18, R_T0),
        *li32(R_T1, 0xFFFF0001), sw(R_T1, 0x0C, R_T0),

        # Initial draw
        jal_("draw_ui"), NOP,

        # --- Main Poll Loop ---
        "poll",
        *li32(R_T0, 0xA1A02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),
        *li32(R_T0, 0xA1A05000), lw(R_T1, 0, R_T0), lw(R_T2, 4, R_T0), NOP,
        # * + # -> exit cleanly
        andi(R_T3, R_T1, 0x0500), ori(R_T4, R_ZERO, 0x0500), beq(R_T3, R_T4, "exit_app"), NOP,

        # Scan keys 0..9 -> $t5 = bitmask of pressed keys, $t6 = matched step (or -1)
        addu(R_T6, R_ZERO, R_ZERO),
        addiu(R_T6, R_T6, -1),
        addu(R_T5, R_ZERO, R_ZERO),
        *la(R_T7, "key_tbl"),
        ori(R_S0, R_ZERO, 10),
        "kt_lp",
        beq(R_S0, R_ZERO, "kt_dn"), NOP,
        lbu(R_T3, 0, R_T7),           # reg_off (0 or 4)
        lbu(R_T4, 1, R_T7),           # step_num (0..9)
        lw(R_S1, 4, R_T7),            # mask
        NOP,
        beq(R_T3, R_ZERO, "kt_l"), NOP,
        and_(R_T8, R_T2, R_S1), j_("kt_ck"), NOP,
        "kt_l",
        and_(R_T8, R_T1, R_S1),
        "kt_ck",
        beq(R_T8, R_ZERO, "kt_nx"), NOP,
        ori(R_T5, R_ZERO, 1),
        addu(R_T6, R_T4, R_ZERO),
        j_("kt_dn"), NOP,
        "kt_nx",
        addiu(R_T7, R_T7, 8),
        j_("kt_lp"),
        addiu(R_S0, R_S0, -1),

        "kt_dn",
        lw(R_T8, ST_PREV_KP, R_S7), NOP,
        sw(R_T5, ST_PREV_KP, R_S7),
        beq(R_T5, R_ZERO, "poll"), NOP,
        bne(R_T8, R_ZERO, "poll"), NOP,   # wait for release edge
        sw(R_T6, ST_STEP, R_S7),
        jal_("apply_step"), NOP,
        jal_("draw_ui"), NOP,
        j_("poll"), NOP,

        # --- Exit cleanly: restore baseline PMU & SYS_IRQ ---
        "exit_app",
        sw(R_ZERO, ST_STEP, R_S7),
        jal_("apply_step"), NOP,
        *li32(R_T0, 0xA1A01000),
        lw(R_T1, ST_IRQ_MASK, R_S7), NOP, sw(R_T1, 0x08, R_T0),
        lw(R_T1, ST_IRQ_SC, R_S7), NOP, sw(R_T1, 0x14, R_T0),
        ori(R_V0, R_ZERO, 0),
        jr_ra(), NOP,

        # --- apply_step: restore all 5 PMU regs to baseline, then apply ST_STEP ---
        "apply_step",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        ori(R_A0, R_ZERO, 0x02), lw(R_A1, ST_BASE_02, R_S7), NOP, jal_("pmu_write"), NOP,
        ori(R_A0, R_ZERO, 0x03), lw(R_A1, ST_BASE_03, R_S7), NOP, jal_("pmu_write"), NOP,
        ori(R_A0, R_ZERO, 0x04), lw(R_A1, ST_BASE_04, R_S7), NOP, jal_("pmu_write"), NOP,
        ori(R_A0, R_ZERO, 0x1A), lw(R_A1, ST_BASE_1A, R_S7), NOP, jal_("pmu_write"), NOP,
        ori(R_A0, R_ZERO, 0x1B), lw(R_A1, ST_BASE_1B, R_S7), NOP, jal_("pmu_write"), NOP,

        lw(R_T0, ST_STEP, R_S7), NOP,
        ori(R_T2, R_ZERO, 0x02), sw(R_T2, ST_CUR_REG, R_S7),
        lw(R_T3, ST_BASE_02, R_S7), NOP, sw(R_T3, ST_CUR_VAL, R_S7),

        beq(R_T0, R_ZERO, "ap_dn"), NOP,
        ori(R_T1, R_ZERO, 1), bne(R_T0, R_T1, "ap2"), NOP,
        ori(R_A0, R_ZERO, 0x02), lw(R_T3, ST_BASE_02, R_S7), NOP, ori(R_A1, R_T3, 0x0020), j_("ap_wr"), NOP,
        "ap2", ori(R_T1, R_ZERO, 2), bne(R_T0, R_T1, "ap3"), NOP,
        ori(R_A0, R_ZERO, 0x02), lw(R_T3, ST_BASE_02, R_S7), NOP, ori(R_A1, R_T3, 0x0040), j_("ap_wr"), NOP,
        "ap3", ori(R_T1, R_ZERO, 3), bne(R_T0, R_T1, "ap4"), NOP,
        ori(R_A0, R_ZERO, 0x02), lw(R_T3, ST_BASE_02, R_S7), NOP, ori(R_A1, R_T3, 0x0008), j_("ap_wr"), NOP,
        "ap4", ori(R_T1, R_ZERO, 4), bne(R_T0, R_T1, "ap5"), NOP,
        ori(R_A0, R_ZERO, 0x04), lw(R_T3, ST_BASE_04, R_S7), NOP, *li32(R_T4, ~0x0002 & 0xFFFF), and_(R_A1, R_T3, R_T4), j_("ap_wr"), NOP,
        "ap5", ori(R_T1, R_ZERO, 5), bne(R_T0, R_T1, "ap6"), NOP,
        ori(R_A0, R_ZERO, 0x04), lw(R_T3, ST_BASE_04, R_S7), NOP, *li32(R_T4, ~0x0004 & 0xFFFF), and_(R_A1, R_T3, R_T4), j_("ap_wr"), NOP,
        "ap6", ori(R_T1, R_ZERO, 6), bne(R_T0, R_T1, "ap7"), NOP,
        ori(R_A0, R_ZERO, 0x04), lw(R_T3, ST_BASE_04, R_S7), NOP, ori(R_A1, R_T3, 0x0002), j_("ap_wr"), NOP,
        "ap7", ori(R_T1, R_ZERO, 7), bne(R_T0, R_T1, "ap8"), NOP,
        ori(R_A0, R_ZERO, 0x04), lw(R_T3, ST_BASE_04, R_S7), NOP, ori(R_A1, R_T3, 0x0004), j_("ap_wr"), NOP,
        "ap8", ori(R_T1, R_ZERO, 8), bne(R_T0, R_T1, "ap9"), NOP,
        ori(R_A0, R_ZERO, 0x1A), lw(R_T3, ST_BASE_1A, R_S7), NOP, ori(R_A1, R_T3, 0x0004), j_("ap_wr"), NOP,
        "ap9",
        ori(R_A0, R_ZERO, 0x1B), *li32(R_A1, 0x42FF),
        "ap_wr",
        sw(R_A0, ST_CUR_REG, R_S7),
        sw(R_A1, ST_CUR_VAL, R_S7),
        jal_("pmu_write"), NOP,
        "ap_dn",
        lw(R_RA, 4, R_SP), NOP, addiu(R_SP, R_SP, 8), jr_ra(), NOP,

        # --- pmu_write(a0=reg, a1=val) ---
        "pmu_write",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        sll(R_T0, R_A0, 16), andi(R_T1, R_A1, 0xFFFF), or_(R_A0, R_T0, R_T1),
        *li32(R_T2, PMU_WR_ADDR),
        0x0000F809 | (R_T2 << 21), NOP,   # jalr $t2
        lw(R_RA, 4, R_SP), NOP, addiu(R_SP, R_SP, 8), jr_ra(), NOP,

        # --- call_pmu_rd(a0=reg) ---
        "call_pmu_rd",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        *li32(R_T2, PMU_RD_ADDR),
        0x0000F809 | (R_T2 << 21), NOP,   # jalr $t2
        lw(R_RA, 4, R_SP), NOP, addiu(R_SP, R_SP, 8), jr_ra(), NOP,

        # --- draw_ui: render header + step text + hex reg/val + 3x3 grid + footer -> OvlLayer0 DMA blit ---
        "draw_ui",
        addiu(R_SP, R_SP, -16), sw(R_RA, 12, R_SP), sw(R_S2, 8, R_SP), sw(R_S3, 4, R_SP), sw(R_S4, 0, R_SP),

        # Clear screen BG
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 0), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 160),
        *li32(R_T0, C_BG), jal_("fill_rect"), NOP,

        # Header + accent line
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 0), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 18),
        *li32(R_T0, C_HDR), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 18), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 2),
        *li32(R_T0, C_ACCENT), jal_("fill_rect"), NOP,
        *la(R_A2, "hdr_txt"), ori(R_A0, R_ZERO, 18), ori(R_A1, R_ZERO, 6),
        *li32(R_T0, C_WHITE), *li32(R_T1, C_HDR), jal_("draw_text"), NOP,

        # Current step label (y=26)
        lw(R_S2, ST_STEP, R_S7), NOP,
        sll(R_T2, R_S2, 4),
        *la(R_A2, "step_lbls"), addu(R_A2, R_A2, R_T2),
        ori(R_A0, R_ZERO, 20), ori(R_A1, R_ZERO, 26),
        *li32(R_T0, C_YELLOW), *li32(R_T1, C_BG), jal_("draw_text"), NOP,

        # Draw "REG:XX VAL:XXXX" (y=38)
        *la(R_A2, "val_txt"), ori(R_A0, R_ZERO, 16), ori(R_A1, R_ZERO, 38),
        *li32(R_T0, C_GREEN), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        lw(R_A0, ST_CUR_VAL, R_S7), NOP,
        ori(R_A1, R_ZERO, 64), ori(R_A2, R_ZERO, 38), jal_("draw_hex4"), NOP,

        # Draw 3x3 keypad buttons 1..9 (y=54..134, 34x24 cells, x=10/47/84)
        ori(R_S3, R_ZERO, 0),   # idx 0..8 -> key 1..9
        "g_lp",
        ori(R_T0, R_ZERO, 9), beq(R_S3, R_T0, "g_dn"), NOP,
        # row/col via subtract (no divu!)
        addu(R_T2, R_S3, R_ZERO), ori(R_T3, R_ZERO, 0),
        ori(R_T4, R_ZERO, 3),
        "dv3",
        (0x0000002B | (R_T2 << 21) | (R_T4 << 16) | (R_T5 << 11)),  # sltu $t5, $t2, 3
        bne(R_T5, R_ZERO, "dv3d"), NOP,
        addiu(R_T2, R_T2, -3), j_("dv3"), addiu(R_T3, R_T3, 1),
        "dv3d",
        # x = 10 + col * 37 (32+4+1)
        sll(R_T5, R_T2, 5), sll(R_T6, R_T2, 2), addu(R_T5, R_T5, R_T6), addu(R_T5, R_T5, R_T2),
        addiu(R_S4, R_T5, 10),
        # y = 54 + row * 28 (24+4)
        sll(R_T5, R_T3, 4), sll(R_T6, R_T3, 3), addu(R_T5, R_T5, R_T6), sll(R_T6, R_T3, 2), addu(R_T5, R_T5, R_T6),
        addiu(R_S5, R_T5, 54),

        # Fill cell (highlight active step!)
        addiu(R_T0, R_S3, 1),
        bne(R_T0, R_S2, "g_norm"), NOP,
        *li32(R_T0, C_SEL_BG), j_("g_fl"), NOP,
        "g_norm",
        *li32(R_T0, C_KEY_BG),
        "g_fl",
        addu(R_A0, R_S4, R_ZERO), addu(R_A1, R_S5, R_ZERO), ori(R_A2, R_ZERO, 33), ori(R_A3, R_ZERO, 24),
        jal_("fill_rect"), NOP,

        # Digit glyph centered in cell
        addiu(R_T2, R_S3, 2),  # FONT_ORDER index: '0'=1, '1'=2 .. '9'=10
        addiu(R_A0, R_S4, 14), addiu(R_A1, R_S5, 9), addu(R_A2, R_T2, R_ZERO),
        addiu(R_T0, R_S3, 1),
        bne(R_T0, R_S2, "g_tn"), NOP,
        *li32(R_T0, C_BG), *li32(R_T1, C_SEL_BG), j_("g_td"), NOP,
        "g_tn",
        *li32(R_T0, C_WHITE), *li32(R_T1, C_KEY_BG),
        "g_td",
        jal_("draw_glyph"), NOP,
        addiu(R_S3, R_S3, 1), j_("g_lp"), NOP,
        "g_dn",

        # Footer
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 142), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 18),
        *li32(R_T0, C_FTR), jal_("fill_rect"), NOP,
        *la(R_A2, "ftr_txt"), ori(R_A0, R_ZERO, 10), ori(R_A1, R_ZERO, 148),
        *li32(R_T0, C_MUTED), *li32(R_T1, C_FTR), jal_("draw_text"), NOP,

        jal_("present_fb"), NOP,
        lw(R_S4, 0, R_SP), lw(R_S3, 4, R_SP), lw(R_S2, 8, R_SP), lw(R_RA, 12, R_SP),
        addiu(R_SP, R_SP, 16), jr_ra(), NOP,

        # --- draw_hex4(a0=val16, a1=x, a2=y) ---
        "draw_hex4",
        addiu(R_SP, R_SP, -20), sw(R_RA, 16, R_SP), sw(R_S2, 12, R_SP), sw(R_S3, 8, R_SP), sw(R_S4, 4, R_SP), sw(R_S5, 0, R_SP),
        addu(R_S2, R_A0, R_ZERO), addu(R_S3, R_A1, R_ZERO), addu(R_S5, R_A2, R_ZERO), ori(R_S4, R_ZERO, 12),
        "hx_lp",
        srlv(R_T2, R_S2, R_S4), andi(R_T2, R_T2, 0x0F),
        addiu(R_T2, R_T2, 1),   # FONT_ORDER: '0'=1..'9'=10,'A'=11..'F'=16!
        addu(R_A0, R_S3, R_ZERO), addu(R_A1, R_S5, R_ZERO), addu(R_A2, R_T2, R_ZERO),
        *li32(R_T0, C_WHITE), *li32(R_T1, C_BG),
        jal_("draw_glyph"), NOP,
        addiu(R_S3, R_S3, 6),
        beq(R_S4, R_ZERO, "hx_dn"), NOP,
        j_("hx_lp"), addiu(R_S4, R_S4, -4),
        "hx_dn",
        lw(R_S5, 0, R_SP), lw(R_S4, 4, R_SP), lw(R_S3, 8, R_SP), lw(R_S2, 12, R_SP), lw(R_RA, 16, R_SP),
        addiu(R_SP, R_SP, 20), jr_ra(), NOP,

        # --- fill_rect(a0=x, a1=y, a2=w, a3=h, t0=color) -> writes LE RGB565 into FB_ADDR ---
        "fill_rect",
        *li32(R_T2, FB_ADDR),
        sll(R_T3, R_A1, 8), addu(R_T2, R_T2, R_T3),
        sll(R_T3, R_A0, 1), addu(R_T2, R_T2, R_T3),
        addu(R_T4, R_A3, R_ZERO),
        "fr_y",
        beq(R_T4, R_ZERO, "fr_dn"), NOP,
        addu(R_T5, R_T2, R_ZERO), addu(R_T6, R_A2, R_ZERO),
        "fr_x",
        beq(R_T6, R_ZERO, "fr_yn"), NOP,
        sh(R_T0, 0, R_T5), addiu(R_T5, R_T5, 2), j_("fr_x"), addiu(R_T6, R_T6, -1),
        "fr_yn",
        addiu(R_T2, R_T2, 256), j_("fr_y"), addiu(R_T4, R_T4, -1),
        "fr_dn", jr_ra(), NOP,

        # --- draw_text(a0=x, a1=y, a2=str_ptr, t0=fg, t1=bg) ---
        "draw_text",
        addiu(R_SP, R_SP, -16), sw(R_RA, 12, R_SP), sw(R_S2, 8, R_SP), sw(R_S3, 4, R_SP), sw(R_S4, 0, R_SP),
        addu(R_S2, R_A0, R_ZERO), addu(R_S3, R_A1, R_ZERO), addu(R_S4, R_A2, R_ZERO),
        "dt_lp",
        lbu(R_A2, 0, R_S4), NOP,
        ori(R_T2, R_ZERO, 0xFF), beq(R_A2, R_T2, "dt_dn"), NOP,
        addu(R_A0, R_S2, R_ZERO), addu(R_A1, R_S3, R_ZERO), jal_("draw_glyph"), NOP,
        addiu(R_S2, R_S2, 6), addiu(R_S4, R_S4, 1), j_("dt_lp"), NOP,
        "dt_dn",
        lw(R_S4, 0, R_SP), lw(R_S3, 4, R_SP), lw(R_S2, 8, R_SP), lw(R_RA, 12, R_SP),
        addiu(R_SP, R_SP, 16), jr_ra(), NOP,

        # --- draw_glyph(a0=x, a1=y, a2=glyph_idx, t0=fg, t1=bg) ---
        "draw_glyph",
        *li32(R_T2, FB_ADDR),
        sll(R_T3, R_A1, 8), addu(R_T2, R_T2, R_T3),
        sll(R_T3, R_A0, 1), addu(R_T2, R_T2, R_T3),
        *la(R_T4, "font_data"),
        sll(R_T5, R_A2, 2), addu(R_T5, R_T5, R_A2), addu(R_T4, R_T4, R_T5),  # idx * 5
        ori(R_T5, R_ZERO, 5),
        "dg_col",
        beq(R_T5, R_ZERO, "dg_dn"), NOP,
        lbu(R_T6, 0, R_T4), NOP,
        addu(R_T7, R_T2, R_ZERO), ori(R_T8, R_ZERO, 7),
        "dg_row",
        beq(R_T8, R_ZERO, "dg_cn"), NOP,
        andi(R_T3, R_T6, 1), beq(R_T3, R_ZERO, "dg_bg"), NOP,
        sh(R_T0, 0, R_T7), j_("dg_rn"), NOP,
        "dg_bg", sh(R_T1, 0, R_T7),
        "dg_rn", srl(R_T6, R_T6, 1), addiu(R_T7, R_T7, 256), j_("dg_row"), addiu(R_T8, R_T8, -1),
        "dg_cn", addiu(R_T4, R_T4, 1), addiu(R_T2, R_T2, 2), j_("dg_col"), addiu(R_T5, R_T5, -1),
        "dg_dn", jr_ra(), NOP,

        # --- present_fb: 7 ms hardware GOUDA OvlLayer0 DMA blit ---
        "present_fb",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        *li32(R_S6, 0xA1A21000),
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
        sw(R_ZERO, 0x10, R_S6),
        *li32(R_T0, (159 << 16) | 127), sw(R_T0, 0x14, R_S6),
        ori(R_T0, R_ZERO, 0x60), sw(R_T0, 0x7C, R_S6),
        sw(R_ZERO, 0x0C, R_S6), sw(R_ZERO, 0x84, R_S6),
        ori(R_T0, R_ZERO, 1), sw(R_T0, 0x00, R_S6),
        "pf_w",
        lw(R_T0, 0x04, R_S6), NOP,
        andi(R_T0, R_T0, 0x11), bne(R_T0, R_ZERO, "pf_w"), NOP,
        lw(R_RA, 4, R_SP), NOP, addiu(R_SP, R_SP, 8), jr_ra(), NOP,

        # --- lcd_cmd / lcd_dat (GOUDA + 0x8C, 0x00020000 / 0x00030000) ---
        "lcd_cmd",
        "lc_w", lw(R_T8, 0x04, R_S6), NOP, andi(R_T8, R_T8, 0x10), bne(R_T8, R_ZERO, "lc_w"), NOP,
        *li32(R_T8, 0x00020000), andi(R_T7, R_A0, 0xFF), or_(R_T8, R_T8, R_T7),
        sw(R_T8, 0x8C, R_S6), jr_ra(), NOP,

        "lcd_dat",
        "ld_w", lw(R_T8, 0x04, R_S6), NOP, andi(R_T8, R_T8, 0x10), bne(R_T8, R_ZERO, "ld_w"), NOP,
        *li32(R_T8, 0x00030000), andi(R_T7, R_A0, 0xFF), or_(R_T8, R_T8, R_T7),
        sw(R_T8, 0x8C, R_S6), jr_ra(), NOP,

        # --- delay_ms(a0=ms) using OSTimer (16 ticks/ms), clobbers $t2..$t5 only ---
        "delay_ms",
        *li32(R_T2, 0xA1A02014), lw(R_T3, 0, R_T2), NOP,
        sll(R_T4, R_A0, 4),
        "dl_lp",
        lw(R_T5, 0, R_T2), NOP,
        subu(R_T5, R_T5, R_T3),
        (0x0000002B | (R_T5 << 21) | (R_T4 << 16) | (R_T5 << 11)),  # sltu $t5, $t5, $t4
        bne(R_T5, R_ZERO, "dl_lp"), NOP,
        jr_ra(), NOP,
    ]

    # Data blobs (placed AFTER init_data marker 0x00FE00EF so hazard scan stops cleanly)
    key_tbl_bytes = b"".join(struct.pack("<BBHI", off, step, 0, mask) for off, mask, step in KEY_POLL_TABLE)
    ops += [
        "init_data", *emit_bytes(bytes(init_blob)),
        "font_data", *emit_bytes(bytes(font_blob)),
        "key_tbl",   *emit_bytes(key_tbl_bytes),
        "hdr_txt",   *emit_bytes(_encode_str("KP BL STEP")),
        "val_txt",   *emit_bytes(_encode_str("VAL: 0X")),
        "ftr_txt",   *emit_bytes(_encode_str("0:BASE  *+#:EXIT")),
        "step_lbls", *emit_bytes(bytes(lbl_blob)),
    ]
    return assemble(ops, base=base)


def main() -> None:
    ap = argparse.ArgumentParser(description="KPBLTEST 9-step keypad backlight RAM app")
    ap.add_argument("--dry-run", action="store_true", help="Build & audit offline (no device)")
    args = ap.parse_args()

    code = build_kpbl_test(CODE_BASE)
    marker = code.find(b"\x00\xFE\x00\xEF")
    hz = check_load_use_hazards(code[:marker] if marker >= 0 else code)
    print(f"KPBLTEST: {len(code):,} B / {SRAM_LIMIT:,} B @ 0x{CODE_BASE:08X} | crc32=0x{zlib.crc32(code) & 0xFFFFFFFF:08X} | hazards={hz}", flush=True)
    assert len(code) <= SRAM_LIMIT, f"Overflow: {len(code)} > {SRAM_LIMIT}"
    assert hz == 0, f"MIPS-I load-use hazards found: {hz}"
    if args.dry_run:
        return

    import libusb_package
    import usb.core

    print("Waiting for HOST_USB (1E04:0900)...", flush=True)
    backend = libusb_package.get_libusb1_backend()
    t0 = time.monotonic()
    dev = None
    while dev is None:
        dev = usb.core.find(idVendor=0x1E04, idProduct=0x0900, backend=backend)
        if dev is None:
            time.sleep(0.02)
    print(f"[{time.monotonic() - t0:.2f}s] 1E04:0900 detected! Claiming...", flush=True)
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

    t_up = time.monotonic()
    send_pkt(struct.pack("<BI", 0x83, 0xA1A02008) + struct.pack("<I", 0x10))
    write_mem(PMU_RD_ADDR, build_test_pmu_rd(PMU_RD_ADDR))
    write_mem(PMU_WR_ADDR, build_test_pmu_wr(PMU_WR_ADDR))
    write_mem(CODE_BASE, code)
    rx_buf.clear()
    write_mem(0x81C000A0, struct.pack("<5I", 0xFF, CODE_BASE, 0, 0, 0xBADC0FFE))
    send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
    recv_pkt(2.0)

    print(f"KPBLTEST live in {time.monotonic() - t_up:.2f}s! (1-9 step, 0 base, *+# exit)", flush=True)
    start = time.monotonic()
    while True:
        time.sleep(1.0)
        elapsed = time.monotonic() - start
        try:
            pkt = bytes(dev.read(0x81, 64, timeout=30))
            if pkt:
                print(f"[{elapsed:.1f}s] Exited cleanly to BootROM ({pkt.hex()})!", flush=True)
                break
        except Exception as e:
            if "timed out" not in str(e).lower() and getattr(e, "errno", None) != 10060:
                print(f"[{elapsed:.1f}s] USB ended: {e}", flush=True)
                break


if __name__ == "__main__":
    main()
