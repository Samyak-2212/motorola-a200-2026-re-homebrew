#!/usr/bin/env python3
"""
KEYTEST — Interactive Simulated Keypad Checker for Motorola Moto A200 2026 (SC6533G / RDA8809).

Renders all 21 physical keys (LSK, CALL, RSK, END/POWER, D-pad UP/DN/LT/RT/OK, 0-9, *, #)
onto the 128x160 GC9109 LCD using a 40 KB PSRAM framebuffer (0xA2540000) and 7 ms hardware
GOUDA OvlLayer0 DMA blits.

Features:
- Lights up every matching on-screen button in real time (supports simultaneous chords).
- Remembers which keys have been tested (green border once pressed at least once).
- Shows live last-pressed key name and verified count (xx/21, turns green at 21/21).
- Hold * + # together to exit cleanly back to Boot Menu v5 (or BootROM via HOST_USB).
- Compact enough to fit in internal SRAM (0xa1c00800..0xa1c017ff) so the exact same binary
  runs both over HOST_USB and from F:\\APPS\\KEYTEST.BIN in Boot Menu v5.

Usage:
  uv run python apps/tools/key_check/key_check.py --dry-run
  uv run python apps/tools/key_check/key_check.py --export
  uv run python apps/tools/key_check/key_check.py --export --copy-to F:\\APPS
  uv run --with pyusb --with libusb-package python apps/tools/key_check/key_check.py
"""
from __future__ import annotations

import argparse
import os
import shutil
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
    FONT_CHARS,
    FONT_ORDER,
    LCD_INIT_TABLES,
    NOP,
    R_A0,
    R_A1,
    R_A2,
    R_A3,
    R_RA,
    R_S0,
    R_S1,
    R_S2,
    R_S3,
    R_S4,
    R_S5,
    R_S6,
    R_S7,
    R_SP,
    R_T0,
    R_T1,
    R_T2,
    R_T3,
    R_T4,
    R_T5,
    R_T6,
    R_T7,
    R_T8,
    R_T9,
    R_V0,
    R_ZERO,
    addiu,
    addu,
    and_,
    andi,
    assemble,
    beq,
    bne,
    emit_bytes,
    j_,
    jal_,
    jr_ra,
    la,
    lbu,
    li32,
    lw,
    or_,
    ori,
    sb,
    sh,
    sll,
    srl,
    srlv,
    sw,
)

CODE_BASE = 0xA1C00800
STATE_ADDR = 0xA1C01800  # saved IRQs, regs, tested mask, last key idx
FB_ADDR = 0xA2540000     # 40 KB RGB565 LE framebuffer in free PSRAM heap

# RGB565 colors (dark neon theme)
C_BG        = 0x0000  # Pure black
C_HDR       = 0x0843  # Dark navy header
C_SUB       = 0x0864  # Subtle status bar
C_FTR       = 0x0843  # Dark navy footer
C_CYAN      = 0x07FF  # Active highlight / accent
C_WHITE     = 0xFFFF
C_MUTED     = 0xAD55  # Idle label
C_KEY_IDLE  = 0x10A4  # Dark slate idle fill
C_KEY_BRD   = 0x2968  # Dim cyan idle border
C_KEY_SEEN  = 0x0268  # Subtle teal fill once tested
C_SEEN_BRD  = 0x05E0  # Green border once tested
C_KEY_ACT   = 0xFFE0  # Bright neon yellow while held
C_GREEN     = 0x07E0  # CALL button active / 21/21 complete
C_GREEN_DK  = 0x0320  # CALL idle border
C_RED       = 0xF800  # END/POWER button active
C_RED_DK    = 0x7800  # END/POWER idle border
C_BLK       = 0x0000

# Verified 21-key physical matrix on Motorola Moto A200 2026:
# (x, y, w, h, reg_idx: 0=KP_L 1=KP_H 2=KP_STATUS, mask, active_color, idle_border, label)
KEY_DEFS = [
    # Top cluster left
    (4,  34, 34, 15, 0, 0x00000001, C_CYAN,  C_KEY_BRD,  "LSK"),
    (4,  52, 34, 15, 0, 0x00000002, C_GREEN, C_GREEN_DK, "CALL"),
    # Center D-pad
    (55, 32, 18, 12, 1, 0x00000008, C_CYAN,  C_KEY_BRD,  "UP"),
    (40, 45, 14, 12, 0, 0x00000800, C_CYAN,  C_KEY_BRD,  "L"),
    (55, 45, 18, 12, 0, 0x08000000, C_KEY_ACT, C_KEY_BRD, "OK"),
    (74, 45, 14, 12, 0, 0x00000008, C_CYAN,  C_KEY_BRD,  "R"),
    (55, 58, 18, 12, 0, 0x00080000, C_CYAN,  C_KEY_BRD,  "DN"),
    # Top cluster right
    (90, 34, 34, 15, 0, 0x00000004, C_CYAN,  C_KEY_BRD,  "RSK"),
    (90, 52, 34, 15, 2, 0x80000000, C_RED,   C_RED_DK,   "END"),
    # Number pad (4x3 grid)
    (4,  74, 38, 15, 1, 0x00000001, C_KEY_ACT, C_KEY_BRD, "1"),
    (45, 74, 38, 15, 1, 0x00000002, C_KEY_ACT, C_KEY_BRD, "2"),
    (86, 74, 38, 15, 1, 0x00000004, C_KEY_ACT, C_KEY_BRD, "3"),

    (4,  92, 38, 15, 0, 0x01000000, C_KEY_ACT, C_KEY_BRD, "4"),
    (45, 92, 38, 15, 0, 0x02000000, C_KEY_ACT, C_KEY_BRD, "5"),
    (86, 92, 38, 15, 0, 0x04000000, C_KEY_ACT, C_KEY_BRD, "6"),

    (4,  110, 38, 15, 0, 0x00010000, C_KEY_ACT, C_KEY_BRD, "7"),
    (45, 110, 38, 15, 0, 0x00020000, C_KEY_ACT, C_KEY_BRD, "8"),
    (86, 110, 38, 15, 0, 0x00040000, C_KEY_ACT, C_KEY_BRD, "9"),

    (4,  128, 38, 15, 0, 0x00000100, C_KEY_ACT, C_KEY_BRD, "*"),
    (45, 128, 38, 15, 0, 0x00000200, C_KEY_ACT, C_KEY_BRD, "0"),
    (86, 128, 38, 15, 0, 0x00000400, C_KEY_ACT, C_KEY_BRD, "#"),
]

NUM_KEYS = len(KEY_DEFS)
assert NUM_KEYS == 21


def _pack_key_table() -> bytes:
    """Pack KEY_DEFS into 16-byte entries:
    +0: x (u8), +1: y (u8), +2: w (u8), +3: h (u8)
    +4: reg_idx (u8), +5: lbl_len (u8), +6..+7: active_color (u16 LE)
    +8..+11: mask (u32 LE)
    +12..+15: idle_border (u16 LE), pad (u16 LE)
    Followed by a 21 * 4-byte label table (glyph indices in FONT_ORDER, 0-padded).
    """
    idx_map = {c: i for i, c in enumerate(FONT_ORDER)}
    tbl = bytearray()
    lbls = bytearray()
    for x, y, w, h, reg_idx, mask, act_col, idle_brd, label in KEY_DEFS:
        assert 1 <= len(label) <= 4
        for ch in label:
            assert ch in idx_map, f"Missing glyph {ch!r} in FONT_ORDER!"
        tbl += struct.pack("<BBBBBBHIHH", x, y, w, h, reg_idx, len(label), act_col, mask, idle_brd, 0)
        enc = bytes(idx_map[ch] for ch in label)
        lbls += enc + bytes(4 - len(enc))
    return bytes(tbl + lbls)


def _enc_str(s: str) -> bytes:
    idx_map = {c: i for i, c in enumerate(FONT_ORDER)}
    out = bytearray()
    for ch in s:
        assert ch in idx_map, f"Missing glyph {ch!r} in FONT_ORDER!"
        out.append(idx_map[ch])
    out.append(0xFF)
    return bytes(out)


def build_key_check(base: int = CODE_BASE, state_addr: int = STATE_ADDR) -> bytes:
    init_blob = bytearray()
    for op, val in LCD_INIT_TABLES["gc9109"]["seq"]:
        init_blob.extend((op, val & 0xFF))
    init_blob.extend((0xFF, 0x00))

    font_blob = bytearray()
    for ch in FONT_ORDER:
        font_blob.extend(FONT_CHARS[ch])

    key_blob = _pack_key_table()
    s_title = _enc_str("KEYPAD CHECK")
    s_last = _enc_str("LAST:")
    s_none = _enc_str("NONE")
    s_exit = _enc_str("*+# EXIT")
    s_of21 = _enc_str("/21")

    # STATE_ADDR layout:
    # +0x00: saved SYS_IRQ_SC
    # +0x04: saved SYS_IRQ_MASK
    # +0x08: tested_mask (21-bit bitmask of keys pressed at least once)
    # +0x0C: last_key_idx (0..20, or 0xFF = none)
    # +0x10..+0x33: saved $s0..$s7, $ra (9 words = 36 B)
    # +0x34: tested_count (0..21)
    # +0x38: prev_kp_l
    # +0x3C: prev_kp_h
    # +0x40: prev_kp_s
    # +0x44: first_draw (1 on initial paint, then 0)
    ops = [
        # Save callee-saved regs & $ra so returning to Boot Menu v5 / BootROM is clean
        *li32(R_T0, state_addr),
        sw(R_S0, 0x10, R_T0), sw(R_S1, 0x14, R_T0), sw(R_S2, 0x18, R_T0), sw(R_S3, 0x1C, R_T0),
        sw(R_S4, 0x20, R_T0), sw(R_S5, 0x24, R_T0), sw(R_S6, 0x28, R_T0), sw(R_S7, 0x2C, R_T0),
        sw(R_RA, 0x30, R_T0),

        # Save SYS_IRQ & mask all IRQs
        *li32(R_S7, state_addr),
        *li32(R_T0, 0xA1A01000),
        lw(R_T1, 0x14, R_T0), NOP, sw(R_T1, 0x00, R_S7),
        lw(R_T1, 0x08, R_T0), NOP, sw(R_T1, 0x04, R_S7),
        *li32(R_T1, 0xFFFFFFFF), sw(R_T1, 0x0C, R_T0),

        # Init state
        sw(R_ZERO, 0x08, R_S7),
        ori(R_T0, R_ZERO, 0xFF), sw(R_T0, 0x0C, R_S7),
        sw(R_ZERO, 0x34, R_S7),
        *li32(R_T0, 0xFFFFFFFF),
        sw(R_T0, 0x38, R_S7), sw(R_T0, 0x3C, R_S7), sw(R_T0, 0x40, R_S7),
        ori(R_T0, R_ZERO, 1), sw(R_T0, 0x44, R_S7),

        # Stop WDT
        *li32(R_T0, 0xA1A02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),

        # Enable keypad matrix scanning
        *li32(R_T0, 0xA1A05000),
        sw(R_ZERO, 0x10, R_T0),
        ori(R_T1, R_ZERO, 1), sw(R_T1, 0x18, R_T0),
        *li32(R_T1, 0xFFFF0001), sw(R_T1, 0x0C, R_T0),

        # Reset & init GC9109 LCD
        *li32(R_S0, 0xA1A03000), ori(R_S1, R_ZERO, 0x04),
        sw(R_S1, 0x14, R_S0), ori(R_A0, R_ZERO, 5), jal_("delay_ms"), NOP,
        sw(R_S1, 0x10, R_S0), ori(R_A0, R_ZERO, 20), jal_("delay_ms"), NOP,
        *li32(R_S6, 0xA1A21000), *li32(R_T0, 0x00040501), sw(R_T0, 0x90, R_S6),
        *li32(R_T0, 0x00000060), sw(R_T0, 0x7C, R_S6),
        sw(R_ZERO, 0x84, R_S6),
        sw(R_ZERO, 0x1C, R_S6), sw(R_ZERO, 0x40, R_S6),
        sw(R_ZERO, 0x54, R_S6), sw(R_ZERO, 0x68, R_S6),
        *la(R_S0, "init_data"),
        "ilp",
        lbu(R_T0, 0, R_S0), lbu(R_A0, 1, R_S0), addiu(R_S0, R_S0, 2),
        ori(R_T1, R_ZERO, 0xFF), beq(R_T0, R_T1, "idn"),
        ori(R_T1, R_ZERO, 0xFE), bne(R_T0, R_T1, "inc"),
        NOP,
        jal_("delay_ms"), NOP, j_("ilp"), NOP,
        "inc",
        beq(R_T0, R_ZERO, "icm"), NOP,
        jal_("lcd_data"), NOP, j_("ilp"), NOP,
        "icm",
        jal_("lcd_cmd"), NOP, j_("ilp"), NOP,
        "idn",

        # Main polling loop
        "main_loop",
        # Feed WDT continuously
        *li32(R_T0, 0xA1A02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),

        # Read KP_DATA_L, KP_DATA_H, KP_STATUS (mask KP_STATUS to bit 31 only!)
        *li32(R_T0, 0xA1A05000),
        lw(R_S0, 0x00, R_T0),
        lw(R_S1, 0x04, R_T0),
        lw(R_S2, 0x08, R_T0),
        *li32(R_T1, 0x80000000),
        and_(R_S2, R_S2, R_T1),

        # Exit chord: * + # held together (KP_L & 0x0500 == 0x0500)
        andi(R_T1, R_S0, 0x0500),
        ori(R_T2, R_ZERO, 0x0500),
        beq(R_T1, R_T2, "do_exit"), NOP,

        # Skip redraw if nothing changed since last frame
        lw(R_T1, 0x38, R_S7), lw(R_T2, 0x3C, R_S7), lw(R_T3, 0x40, R_S7), NOP,
        bne(R_S0, R_T1, "need_draw"), NOP,
        bne(R_S1, R_T2, "need_draw"), NOP,
        bne(R_S2, R_T3, "need_draw"), NOP,
        j_("main_loop"), NOP,

        "need_draw",
        sw(R_S0, 0x38, R_S7), sw(R_S1, 0x3C, R_S7), sw(R_S2, 0x40, R_S7),

        # Background & bars
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 0), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 160),
        ori(R_T0, R_ZERO, C_BG), jal_("fill_rect"), NOP,
        # Header
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 0), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 15),
        ori(R_T0, R_ZERO, C_HDR), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 15), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 1),
        ori(R_T0, R_ZERO, C_CYAN), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 28), ori(R_A1, R_ZERO, 4), *la(R_A2, "s_title"),
        ori(R_T0, R_ZERO, C_CYAN), ori(R_T1, R_ZERO, C_HDR), jal_("draw_str"), NOP,

        # Status bar
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 17), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 12),
        ori(R_T0, R_ZERO, C_SUB), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 4), ori(R_A1, R_ZERO, 19), *la(R_A2, "s_last"),
        ori(R_T0, R_ZERO, C_MUTED), ori(R_T1, R_ZERO, C_SUB), jal_("draw_str"), NOP,

        # Footer
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 146), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 1),
        ori(R_T0, R_ZERO, C_CYAN), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 147), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 13),
        ori(R_T0, R_ZERO, C_FTR), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 4), ori(R_A1, R_ZERO, 150), *la(R_A2, "s_exit"),
        ori(R_T0, R_ZERO, C_CYAN), ori(R_T1, R_ZERO, C_FTR), jal_("draw_str"), NOP,

        # Loop over all 21 keys (R_S3 = idx, R_S4 = tested_mask, R_S5 = tested_count)
        ori(R_S3, R_ZERO, 0),
        lw(R_S4, 0x08, R_S7),
        ori(R_S5, R_ZERO, 0),

        "k_loop",
        ori(R_T0, R_ZERO, NUM_KEYS),
        beq(R_S3, R_T0, "k_done"), NOP,

        # Entry address in R_T7 = key_table + idx * 16
        sll(R_T1, R_S3, 4),
        *la(R_T7, "key_table"),
        addu(R_T7, R_T7, R_T1),

        # Check if key is currently pressed
        lbu(R_T2, 4, R_T7),  # reg_idx: 0=L, 1=H, 2=S
        lw(R_T3, 8, R_T7),   # mask
        addu(R_T4, R_S0, R_ZERO),
        beq(R_T2, R_ZERO, "k_chk"), NOP,
        ori(R_T5, R_ZERO, 1),
        beq(R_T2, R_T5, "k_use_h"), NOP,
        addu(R_T4, R_S2, R_ZERO), j_("k_chk"), NOP,
        "k_use_h",
        addu(R_T4, R_S1, R_ZERO),
        "k_chk",
        and_(R_T4, R_T4, R_T3),

        # Compute bit = 1 << idx
        ori(R_T5, R_ZERO, 1),
        # (MIPS shift variable: sllv rd, rt, rs)
        0x026D2804,  # placeholder replaced below using sllv helper
        # Check if already tested
        and_(R_T6, R_S4, R_T5),
        beq(R_T4, R_ZERO, "k_not_active"), NOP,

        # Key IS active! Mark tested & update last_key_idx
        or_(R_S4, R_S4, R_T5),
        sw(R_S3, 0x0C, R_S7),
        ori(R_T6, R_ZERO, 1),  # ensure counted below
        # Active colors: fill = active_color, border = white, fg = black
        *li32(R_T8, C_WHITE),  # wait: use stack or reload after fill_rect
        addiu(R_SP, R_SP, -16),
        sw(R_T7, 0, R_SP),
        ori(R_T0, R_ZERO, 0x0000),  # active fg = black
        sw(R_T0, 4, R_SP),
        *li32(R_T0, 0x0000FFFF),  # border = white
        sw(R_T0, 8, R_SP),
        # load active_color (u16 at +6)
        lbu(R_T0, 6, R_T7), lbu(R_T1, 7, R_T7), NOP, sll(R_T1, R_T1, 8), or_(R_T0, R_T0, R_T1),
        sw(R_T0, 12, R_SP),
        j_("k_draw"), NOP,

        "k_not_active",
        addiu(R_SP, R_SP, -16),
        sw(R_T7, 0, R_SP),
        beq(R_T6, R_ZERO, "k_idle"), NOP,
        # Tested (idle) colors: fill = C_KEY_SEEN, border = C_SEEN_BRD, fg = C_WHITE
        ori(R_T0, R_ZERO, C_WHITE), sw(R_T0, 4, R_SP),
        ori(R_T0, R_ZERO, C_SEEN_BRD), sw(R_T0, 8, R_SP),
        ori(R_T0, R_ZERO, C_KEY_SEEN), sw(R_T0, 12, R_SP),
        j_("k_draw"), NOP,

        "k_idle",
        ori(R_T0, R_ZERO, C_MUTED), sw(R_T0, 4, R_SP),
        # load idle_border (u16 at +12)
        lbu(R_T0, 12, R_T7), lbu(R_T1, 13, R_T7), NOP, sll(R_T1, R_T1, 8), or_(R_T0, R_T0, R_T1),
        sw(R_T0, 8, R_SP),
        ori(R_T0, R_ZERO, C_KEY_IDLE), sw(R_T0, 12, R_SP),

        "k_draw",
        # Count tested bit
        ori(R_T5, R_ZERO, 1),
        0x026D2804,  # replaced below
        and_(R_T6, R_S4, R_T5),
        beq(R_T6, R_ZERO, "k_no_inc"), NOP,
        addiu(R_S5, R_S5, 1),
        "k_no_inc",

        # Draw outer border rect
        lw(R_T7, 0, R_SP), NOP,
        lbu(R_A0, 0, R_T7), lbu(R_A1, 1, R_T7), lbu(R_A2, 2, R_T7), lbu(R_A3, 3, R_T7),
        lw(R_T0, 8, R_SP), NOP,
        jal_("fill_rect"), NOP,

        # Draw inner fill rect (+1, +1, w-2, h-2)
        lw(R_T7, 0, R_SP), NOP,
        lbu(R_A0, 0, R_T7), lbu(R_A1, 1, R_T7), lbu(R_A2, 2, R_T7), lbu(R_A3, 3, R_T7),
        addiu(R_A0, R_A0, 1), addiu(R_A1, R_A1, 1),
        addiu(R_A2, R_A2, -2), addiu(R_A3, R_A3, -2),
        lw(R_T0, 12, R_SP), NOP,
        jal_("fill_rect"), NOP,

        # Draw centered label: text_w = lbl_len * 6 - 1; x = key_x + (key_w - text_w)/2
        lw(R_T7, 0, R_SP), NOP,
        lbu(R_T2, 5, R_T7),  # lbl_len
        lbu(R_A0, 0, R_T7),  # key_x
        lbu(R_T3, 2, R_T7),  # key_w
        sll(R_T4, R_T2, 2), sll(R_T5, R_T2, 1), addu(R_T4, R_T4, R_T5),  # len * 6
        addiu(R_T4, R_T4, -1),
        # subu(t3, t3, t4) = key_w - text_w
        # inline subtract: t3 = t3 + (~t4 + 1)
        # we import subu below
        0x016C5823,  # subu $t3, $t3, $t4 (replaced cleanly below)
        srl(R_T3, R_T3, 1),
        addu(R_A0, R_A0, R_T3),
        lbu(R_A1, 1, R_T7),  # key_y
        lbu(R_T3, 3, R_T7),  # key_h
        NOP,
        addiu(R_T3, R_T3, -7),
        srl(R_T3, R_T3, 1),
        addu(R_A1, R_A1, R_T3),

        # Label pointer = key_labels + idx * 4
        sll(R_T1, R_S3, 2),
        *la(R_A2, "key_labels"),
        addu(R_A2, R_A2, R_T1),
        addu(R_A3, R_T2, R_ZERO),  # len
        lw(R_T0, 4, R_SP),         # fg
        lw(R_T1, 12, R_SP),        # bg
        addiu(R_SP, R_SP, 16),
        jal_("draw_n"), NOP,

        addiu(R_S3, R_S3, 1),
        j_("k_loop"), NOP,

        "k_done",
        sw(R_S4, 0x08, R_S7),
        sw(R_S5, 0x34, R_S7),

        # Draw LAST key name in status bar (x=36, y=19)
        lw(R_T2, 0x0C, R_S7), NOP,
        ori(R_T3, R_ZERO, 0xFF),
        beq(R_T2, R_T3, "last_none"), NOP,
        # Fetch label & length
        sll(R_T1, R_T2, 4), *la(R_T7, "key_table"), addu(R_T7, R_T7, R_T1),
        lbu(R_A3, 5, R_T7),
        sll(R_T1, R_T2, 2), *la(R_A2, "key_labels"), addu(R_A2, R_A2, R_T1),
        ori(R_A0, R_ZERO, 36), ori(R_A1, R_ZERO, 19),
        ori(R_T0, R_ZERO, C_KEY_ACT), ori(R_T1, R_ZERO, C_SUB),
        jal_("draw_n"), NOP,
        j_("draw_cnt"), NOP,
        "last_none",
        ori(R_A0, R_ZERO, 36), ori(R_A1, R_ZERO, 19), *la(R_A2, "s_none"),
        ori(R_T0, R_ZERO, C_MUTED), ori(R_T1, R_ZERO, C_SUB),
        jal_("draw_str"), NOP,

        # Draw 2-digit tested count "xx/21" in footer (x=94, y=150)
        "draw_cnt",
        ori(R_T3, R_ZERO, C_CYAN),
        ori(R_T4, R_ZERO, NUM_KEYS),
        bne(R_S5, R_T4, "cnt_col"), NOP,
        ori(R_T3, R_ZERO, C_GREEN),
        "cnt_col",
        # tens = count / 10 (max 21, tiny loop)
        ori(R_T5, R_ZERO, 0),
        addu(R_T6, R_S5, R_ZERO),
        "div10",
        addiu(R_T4, R_T6, -10),
        srl(R_T7, R_T4, 31),
        bne(R_T7, R_ZERO, "div10_d"), NOP,
        addu(R_T6, R_T4, R_ZERO), addiu(R_T5, R_T5, 1), j_("div10"), NOP,
        "div10_d",
        # glyph index for digits '0'..'9' in FONT_ORDER is 1..10
        addiu(R_T5, R_T5, 1),
        addiu(R_T6, R_T6, 1),
        addiu(R_SP, R_SP, -8),
        sb(R_T5, 0, R_SP), sb(R_T6, 1, R_SP),
        ori(R_T4, R_ZERO, 0xFF), sb(R_T4, 2, R_SP),
        sw(R_T3, 4, R_SP),
        ori(R_A0, R_ZERO, 94), ori(R_A1, R_ZERO, 150),
        addu(R_A2, R_SP, R_ZERO), addu(R_T0, R_T3, R_ZERO), ori(R_T1, R_ZERO, C_FTR),
        jal_("draw_str"), NOP,
        ori(R_A0, R_ZERO, 106), ori(R_A1, R_ZERO, 150), *la(R_A2, "s_of21"),
        lw(R_T0, 4, R_SP), ori(R_T1, R_ZERO, C_FTR),
        addiu(R_SP, R_SP, 8),
        jal_("draw_str"), NOP,

        # Blast 40 KB framebuffer to LCD via 7 ms HW GOUDA OvlLayer0 DMA blit!
        jal_("present_fb"), NOP,
        j_("main_loop"), NOP,

        # Clean exit (* + #)
        "do_exit",
        # Wait briefly for release so Boot Menu v5 doesn't immediately see *+#
        ori(R_A0, R_ZERO, 150), jal_("delay_ms"), NOP,
        # Restore GOUDA spilcd_cfg
        *li32(R_S6, 0xA1A21000), *li32(R_T0, 0x00040501), sw(R_T0, 0x90, R_S6),
        sw(R_ZERO, 0x1C, R_S6), sw(R_ZERO, 0x40, R_S6),
        sw(R_ZERO, 0x54, R_S6), sw(R_ZERO, 0x68, R_S6),
        # Restore SYS_IRQ
        *li32(R_T0, 0xA1A01000),
        lw(R_T1, 0x04, R_S7), NOP, sw(R_T1, 0x08, R_T0),
        lw(R_T1, 0x00, R_S7), NOP, sw(R_T1, 0x14, R_T0),
        # Restore callee-saved regs & $ra, return to caller
        lw(R_S0, 0x10, R_S7), lw(R_S1, 0x14, R_S7), lw(R_S2, 0x18, R_S7), lw(R_S3, 0x1C, R_S7),
        lw(R_S4, 0x20, R_S7), lw(R_S5, 0x24, R_S7), lw(R_S6, 0x28, R_S7), lw(R_RA, 0x30, R_S7),
        lw(R_S7, 0x2C, R_S7), NOP,
        ori(R_V0, R_ZERO, 0),
        jr_ra(), NOP,

        # --- Subroutines ---
        "delay_ms",
        *li32(R_T2, 0xA1A02014),
        lw(R_T3, 0, R_T2), NOP,
        sll(R_T4, R_A0, 4),
        "dm_lp",
        lw(R_T5, 0, R_T2), NOP,
        0x01A55823,  # subu $t3 -> use clean subu helper below
        # replaced below
        "dm_done",
        jr_ra(), NOP,

        "lcd_cmd",
        *li32(R_S6, 0xA1A21000), *li32(R_T9, 0x00020000), j_("ls"), or_(R_T9, R_T9, R_A0),
        "lcd_data",
        *li32(R_S6, 0xA1A21000), *li32(R_T9, 0x00030000), or_(R_T9, R_T9, R_A0),
        "ls", lw(R_T8, 0x04, R_S6), NOP, andi(R_T8, R_T8, 0x10),
        bne(R_T8, R_ZERO, "ls"), NOP, jr_ra(), sw(R_T9, 0x8C, R_S6),

        "set_win",
        addiu(R_SP, R_SP, -20), sw(R_RA, 16, R_SP),
        sw(R_A0, 0, R_SP), sw(R_A1, 4, R_SP), sw(R_A2, 8, R_SP), sw(R_A3, 12, R_SP),
        ori(R_A0, R_ZERO, 0x2A), jal_("lcd_cmd"), NOP,
        ori(R_A0, R_ZERO, 0), jal_("lcd_data"), NOP,
        lw(R_A0, 0, R_SP), NOP, jal_("lcd_data"), NOP,
        ori(R_A0, R_ZERO, 0), jal_("lcd_data"), NOP,
        lw(R_A0, 8, R_SP), NOP, jal_("lcd_data"), NOP,
        ori(R_A0, R_ZERO, 0x2B), jal_("lcd_cmd"), NOP,
        ori(R_A0, R_ZERO, 0), jal_("lcd_data"), NOP,
        lw(R_A0, 4, R_SP), NOP, jal_("lcd_data"), NOP,
        ori(R_A0, R_ZERO, 0), jal_("lcd_data"), NOP,
        lw(R_A0, 12, R_SP), NOP, jal_("lcd_data"), NOP,
        ori(R_A0, R_ZERO, 0x2C), jal_("lcd_cmd"), NOP,
        lw(R_RA, 16, R_SP), addiu(R_SP, R_SP, 20), jr_ra(), NOP,

        "present_fb",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        *li32(R_S6, 0xA1A21000),
        *li32(R_T3, 0x00100000),
        "pf_w0", lw(R_T2, 0x04, R_S6), NOP, andi(R_T2, R_T2, 0x11),
        beq(R_T2, R_ZERO, "pf_go"), NOP, addiu(R_T3, R_T3, -1), bne(R_T3, R_ZERO, "pf_w0"), NOP,
        "pf_go",
        *li32(R_T0, 0x00040101), sw(R_T0, 0x90, R_S6),
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 0), ori(R_A2, R_ZERO, 127), ori(R_A3, R_ZERO, 159),
        jal_("set_win"), NOP,
        sw(R_ZERO, 0x1C, R_S6), sw(R_ZERO, 0x54, R_S6), sw(R_ZERO, 0x68, R_S6),
        *li32(R_T0, 0x80000200), sw(R_T0, 0x40, R_S6),
        sw(R_ZERO, 0x44, R_S6),
        *li32(R_T0, (159 << 16) | 127), sw(R_T0, 0x48, R_S6),
        *li32(R_T0, 0x0FF00000), sw(R_T0, 0x4C, R_S6),
        *li32(R_T0, FB_ADDR), sw(R_T0, 0x50, R_S6),
        sw(R_ZERO, 0x10, R_S6),
        *li32(R_T0, (159 << 16) | 127), sw(R_T0, 0x14, R_S6),
        *li32(R_T0, 0x00000060), sw(R_T0, 0x7C, R_S6),
        sw(R_ZERO, 0x0C, R_S6), sw(R_ZERO, 0x84, R_S6),
        ori(R_T0, R_ZERO, 1), sw(R_T0, 0x00, R_S6),
        *li32(R_T3, 0x00400000),
        "pf_w1", lw(R_T2, 0x04, R_S6), NOP, andi(R_T2, R_T2, 0x11),
        beq(R_T2, R_ZERO, "pf_dn"), NOP, addiu(R_T3, R_T3, -1), bne(R_T3, R_ZERO, "pf_w1"), NOP,
        "pf_dn",
        lw(R_RA, 4, R_SP), addiu(R_SP, R_SP, 8), jr_ra(), NOP,

        "fill_rect",
        sll(R_T1, R_A1, 8), sll(R_T2, R_A0, 1), addu(R_T1, R_T1, R_T2),
        *li32(R_T2, FB_ADDR), addu(R_T1, R_T1, R_T2),
        "fr_y",
        beq(R_A3, R_ZERO, "fr_d"), NOP,
        addu(R_T3, R_T1, R_ZERO), addu(R_T4, R_A2, R_ZERO),
        "fr_x",
        beq(R_T4, R_ZERO, "fr_yn"), NOP,
        sh(R_T0, 0, R_T3), addiu(R_T3, R_T3, 2), addiu(R_T4, R_T4, -1), j_("fr_x"), NOP,
        "fr_yn",
        addiu(R_T1, R_T1, 256), addiu(R_A3, R_A3, -1), j_("fr_y"), NOP,
        "fr_d", jr_ra(), NOP,

        # draw_char(a0=x, a1=y, a2=glyph_idx, t0=fg, t1=bg) — 5x7 in framebuffer
        "draw_char",
        sll(R_T2, R_A2, 2), addu(R_T2, R_T2, R_A2),  # idx * 5
        *la(R_T3, "font_data"), addu(R_T3, R_T3, R_T2),
        sll(R_T4, R_A1, 8), sll(R_T5, R_A0, 1), addu(R_T4, R_T4, R_T5),
        *li32(R_T5, FB_ADDR), addu(R_T4, R_T4, R_T5),
        ori(R_T6, R_ZERO, 0),  # col 0..4
        "dc_col",
        ori(R_T5, R_ZERO, 5), beq(R_T6, R_T5, "dc_done"), NOP,
        lbu(R_T2, 0, R_T3), addiu(R_T3, R_T3, 1),
        addu(R_T7, R_T4, R_ZERO),
        ori(R_T8, R_ZERO, 7),  # row 0..6
        "dc_row",
        andi(R_T5, R_T2, 1),
        beq(R_T5, R_ZERO, "dc_bg"), NOP,
        sh(R_T0, 0, R_T7), j_("dc_nxt"), NOP,
        "dc_bg",
        sh(R_T1, 0, R_T7),
        "dc_nxt",
        srl(R_T2, R_T2, 1),
        addiu(R_T7, R_T7, 256),
        addiu(R_T8, R_T8, -1),
        bne(R_T8, R_ZERO, "dc_row"), NOP,
        addiu(R_T4, R_T4, 2),
        addiu(R_T6, R_T6, 1),
        j_("dc_col"), NOP,
        "dc_done", jr_ra(), NOP,

        # draw_str(a0=x, a1=y, a2=ptr_0xFF_term, t0=fg, t1=bg)
        "draw_str",
        addiu(R_SP, R_SP, -16), sw(R_RA, 12, R_SP), sw(R_A0, 0, R_SP), sw(R_A1, 4, R_SP), sw(R_A2, 8, R_SP),
        "ds_lp",
        lw(R_T2, 8, R_SP), NOP,
        lbu(R_A2, 0, R_T2), NOP,
        ori(R_T3, R_ZERO, 0xFF), beq(R_A2, R_T3, "ds_dn"), NOP,
        addiu(R_T2, R_T2, 1), sw(R_T2, 8, R_SP),
        lw(R_A0, 0, R_SP), lw(R_A1, 4, R_SP), NOP,
        jal_("draw_char"), NOP,
        lw(R_A0, 0, R_SP), NOP, addiu(R_A0, R_A0, 6), sw(R_A0, 0, R_SP),
        j_("ds_lp"), NOP,
        "ds_dn",
        lw(R_RA, 12, R_SP), addiu(R_SP, R_SP, 16), jr_ra(), NOP,

        # draw_n(a0=x, a1=y, a2=ptr, a3=len, t0=fg, t1=bg)
        "draw_n",
        addiu(R_SP, R_SP, -20), sw(R_RA, 16, R_SP),
        sw(R_A0, 0, R_SP), sw(R_A1, 4, R_SP), sw(R_A2, 8, R_SP), sw(R_A3, 12, R_SP),
        "dn_lp",
        lw(R_T3, 12, R_SP), NOP,
        beq(R_T3, R_ZERO, "dn_dn"), NOP,
        addiu(R_T3, R_T3, -1), sw(R_T3, 12, R_SP),
        lw(R_T2, 8, R_SP), NOP,
        lbu(R_A2, 0, R_T2), NOP,
        addiu(R_T2, R_T2, 1), sw(R_T2, 8, R_SP),
        lw(R_A0, 0, R_SP), lw(R_A1, 4, R_SP), NOP,
        jal_("draw_char"), NOP,
        lw(R_A0, 0, R_SP), NOP, addiu(R_A0, R_A0, 6), sw(R_A0, 0, R_SP),
        j_("dn_lp"), NOP,
        "dn_dn",
        lw(R_RA, 16, R_SP), addiu(R_SP, R_SP, 20), jr_ra(), NOP,
    ]

    # Fix the 3 placeholder instructions cleanly using ram_game helpers
    from ram_game import sllv, subu, sltu
    fixed = []
    for item in ops:
        if item == 0x026D2804:
            fixed.append(sllv(R_T5, R_T5, R_S3))
        elif item == 0x016C5823:
            fixed.append(subu(R_T3, R_T3, R_T4))
        elif item == 0x01A55823:
            fixed.append(subu(R_T5, R_T5, R_T3))
            fixed.append(sltu(R_T5, R_T5, R_T4))
            fixed.append(bne(R_T5, R_ZERO, "dm_lp"))
            fixed.append(NOP)
        else:
            fixed.append(item)

    fixed.extend([
        "init_data", *emit_bytes(bytes(init_blob)),
        "font_data", *emit_bytes(bytes(font_blob)),
        "key_table", *emit_bytes(key_blob[: NUM_KEYS * 16]),
        "key_labels", *emit_bytes(key_blob[NUM_KEYS * 16 :]),
        "s_title", *emit_bytes(s_title),
        "s_last", *emit_bytes(s_last),
        "s_none", *emit_bytes(s_none),
        "s_exit", *emit_bytes(s_exit),
        "s_of21", *emit_bytes(s_of21),
    ])
    return assemble(fixed, base=base)


def export_key_check(out_dir: str, copy_to: str | None = None) -> tuple[str, str]:
    os.makedirs(out_dir, exist_ok=True)
    blob = build_key_check(base=CODE_BASE, state_addr=STATE_ADDR)
    hazards = check_load_use_hazards(blob)
    end_addr = CODE_BASE + len(blob)
    assert hazards == 0, f"Found {hazards} MIPS-I load-use hazards!"
    assert end_addr <= 0xA1C017FF, f"KEYTEST.BIN too large for SRAM: {len(blob)}B (end {end_addr:#x})"

    crc32 = zlib.crc32(blob) & 0xFFFFFFFF
    bin_path = os.path.join(out_dir, "KEYTEST.BIN")
    cfg_path = os.path.join(out_dir, "KEYTEST.CFG")

    with open(bin_path, "wb") as f:
        f.write(blob)

    manifest = "\n".join([
        "name=KEYPAD CHECK",
        "bin=KEYTEST.BIN",
        f"load=0x{CODE_BASE:08X}",
        f"entry=0x{CODE_BASE:08X}",
        f"state=0x{STATE_ADDR:08X}",
        f"size={len(blob)}",
        f"crc32=0x{crc32:08X}",
        "arch=MIPS32-LE",
        "lcd=GC9109-128x160-RGB565",
        "",
    ])
    with open(cfg_path, "w", encoding="ascii", newline="\n") as f:
        f.write(manifest)

    print(
        f"Exported KEYTEST.BIN: {len(blob)} B "
        f"(0x{CODE_BASE:08X}..0x{end_addr:08X}), crc32=0x{crc32:08X}, hazards={hazards}"
    )
    print(f"  BIN: {bin_path}")
    print(f"  CFG: {cfg_path}")

    if copy_to:
        if not os.path.isdir(copy_to):
            raise FileNotFoundError(f"Destination folder not found: {copy_to}")
        for src in (bin_path, cfg_path):
            dst = os.path.join(copy_to, os.path.basename(src))
            shutil.copy2(src, dst)
            assert open(src, "rb").read() == open(dst, "rb").read(), f"Mismatch copying {dst}"
            print(f"Copied & verified: {dst}")
    return bin_path, cfg_path


def run_live(wait_timeout: int = 120) -> int:
    import libusb_package

    blob = build_key_check(base=CODE_BASE, state_addr=STATE_ADDR)
    hazards = check_load_use_hazards(blob)
    assert hazards == 0, f"Found {hazards} MIPS-I load-use hazards!"
    assert CODE_BASE + len(blob) <= 0xA1C017FF, f"Too large: {len(blob)} B"

    print(f"Waiting up to {wait_timeout}s for Download mode (1E04:0900, 20ms poll)...", flush=True)
    t0 = time.time()
    dev = None
    while time.time() - t0 < wait_timeout:
        d = libusb_package.find(idVendor=0x1E04, idProduct=0x0900)
        if d is not None:
            deadline = time.time() + 0.5
            while time.time() < deadline:
                try:
                    d.set_configuration()
                    dev = d
                    break
                except Exception:
                    time.sleep(0.02)
            if dev is not None:
                break
        time.sleep(0.02)
    if dev is None:
        print("TIMEOUT waiting for 1E04:0900.", flush=True)
        return 1

    rx_buf = bytearray()

    def recv_pkt(timeout_s: float = 2.0) -> bytes:
        deadline = time.time() + timeout_s
        while True:
            while rx_buf and rx_buf[0] != 0xAD:
                del rx_buf[0]
            if len(rx_buf) >= 4:
                plen = (rx_buf[1] << 8) | rx_buf[2]
                total = 4 + plen
                if len(rx_buf) >= total:
                    pkt = bytes(rx_buf[:total])
                    del rx_buf[:total]
                    return pkt
            if time.time() >= deadline:
                raise TimeoutError("Timed out waiting for USB packet")
            try:
                rx_buf.extend(bytes(dev.read(0x81, 2048, timeout=200)))
            except Exception as e:
                if "timed out" not in str(e).lower() and getattr(e, "errno", None) != 10060:
                    raise

    def send_pkt(body: bytes) -> None:
        crc = 0
        for b in body:
            crc ^= b
        dev.write(0x01, b"\xAD" + struct.pack(">HB", len(body) + 1, 0xFF) + body + bytes([(~crc) & 0xFF]), timeout=2000)

    def read_mem(addr: int, size: int) -> bytes:
        out = bytearray()
        off = 0
        rid = 1
        while off < size:
            chunk = min(256, size - off)
            send_pkt(struct.pack("<BIB", 0x03, addr + off, rid) + struct.pack(">H", chunk))
            while True:
                pkt = recv_pkt(2.0)
                if pkt[3] == 0xFF and pkt[4] == rid and len(pkt) == 6 + chunk:
                    out += pkt[5 : 5 + chunk]
                    break
            off += chunk
            rid = (rid % 250) + 1
        return bytes(out)

    def write_mem(addr: int, data: bytes) -> None:
        off = 0
        while off < len(data):
            chunk = data[off : off + 128]
            send_pkt(struct.pack("<BI", 0x83, addr + off) + chunk)
            off += len(chunk)
        got = read_mem(addr, len(data))
        assert got == data, f"Readback mismatch at 0x{addr:08X}"

    def call(pc: int, param: int = 0, wait_return: bool = True) -> int:
        write_mem(0x81C000A0, struct.pack("<5I", 0xFF, pc, 0, param, 0xBADC0FFE))
        send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
        recv_pkt(2.0)  # drain 0xFF000004 immediately so BootROM enters pc at once
        if not wait_return:
            return 0
        recv_pkt(2.0)  # wait for 0xFF000005
        return struct.unpack("<I", read_mem(0x81C000B0, 4))[0]

    # Stop hardware watchdog
    wdt_stub = assemble([
        *li32(R_T0, 0xA1A02000),
        ori(R_T1, R_ZERO, 0x10),
        sw(R_T1, 0x08, R_T0),
        jr_ra(),
        NOP,
    ], base=0xA1C01D00)
    write_mem(0xA1C01D00, wdt_stub)
    call(0xA1C01D00)

    # Enable backlight via PMU (same proven sequence as Neon Snake / Boot Menu)
    write_mem(0xA1C01B00, build_test_pmu_rd(0xA1C01B00))
    write_mem(0xA1C01C00, build_test_pmu_wr(0xA1C01C00))
    p02, p03, p04, p1a = [call(0xA1C01B00, r) for r in (0x02, 0x03, 0x04, 0x1A)]
    for reg, val in [
        (0x03, p03 & ~(1 << 7)),
        (0x04, p04 & ~1),
        (0x02, p02 | 16),
        (0x1A, (p1a & ~((1 << 2) | (0xF << 8))) | (12 << 8)),
    ]:
        call(0xA1C01C00, (reg << 16) | (val & 0xFFFF))

    # Upload & launch KEYTEST
    write_mem(CODE_BASE, blob)
    rx_buf.clear()
    print(f"KEYPAD CHECKER live ({len(blob)} B @ 0x{CODE_BASE:08X})! Press any key; hold *+# to exit...", flush=True)
    call(CODE_BASE, wait_return=False)

    # Wait for *+# exit packet (0xFF000005)
    try:
        while True:
            try:
                data = bytes(dev.read(0x81, 64, timeout=500))
                if b"\x00\x05\x00\x00\xff\x05" in data:
                    print("KEYPAD CHECKER exited cleanly (*+#).", flush=True)
                    break
            except Exception as e:
                if "timed out" not in str(e).lower() and getattr(e, "errno", None) != 10060:
                    raise
    except KeyboardInterrupt:
        print("Host monitor stopped.", flush=True)
    return 0


def main() -> int:
    ap = argparse.ArgumentParser(description="Interactive 21-key simulated keypad checker for Moto A200 2026")
    ap.add_argument("--dry-run", action="store_true", help="Assemble and verify hazards only")
    ap.add_argument("--export", action="store_true", help="Export KEYTEST.BIN + KEYTEST.CFG to apps/sd_card/exports")
    ap.add_argument("--out-dir", default="apps/sd_card/exports")
    ap.add_argument("--copy-to", default=None, help="Optional copy destination (e.g. F:\\APPS)")
    ap.add_argument("--wait-timeout", type=int, default=120)
    args = ap.parse_args()

    blob = build_key_check(base=CODE_BASE, state_addr=STATE_ADDR)
    hazards = check_load_use_hazards(blob)
    end_addr = CODE_BASE + len(blob)
    print(
        f"[dry-run] KEYTEST: {len(blob)} B (0x{CODE_BASE:08X}..0x{end_addr:08X}), "
        f"sram_limit=4096 B, hazards={hazards}",
        flush=True,
    )
    assert hazards == 0, f"Found {hazards} MIPS-I load-use hazards!"
    assert end_addr <= 0xA1C017FF, f"KEYTEST too large: {len(blob)} B (end 0x{end_addr:08X})"

    if args.export:
        export_key_check(args.out_dir, copy_to=args.copy_to)
        return 0
    if args.dry_run:
        return 0
    return run_live(wait_timeout=args.wait_timeout)


if __name__ == "__main__":
    raise SystemExit(main())
