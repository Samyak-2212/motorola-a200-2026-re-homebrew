#!/usr/bin/env python3
"""
PSRAM Diagnostics, Splash & Multi-Cluster Self-Check (PSDIAG.BIN — 60 KB / 15 clusters)
for Motorola Moto A200 2026 (SC6533G / RDA8809 Coolsand MIPS).

Designed to exercise and verify the > 4 KB multi-cluster FAT32 -> PSRAM loader in
Universal PSRAM Boot Menu v4 (0xA2520000..0xA27FFFFF).

Binary layout (exact 61,440 B = 0x0F000 B = 120 sectors = 15 clusters @ spc=8):
  0xA2520000..0xA2522FFF  (12,288 B)  MIPS32 LE code, GC9109 init, 5x7 font,
                                      8x8 icons, strings, 256-entry IEEE CRC-32 table
  0xA2523000..0xA252CFFF  (40,960 B)  Raw 128x160 big-endian RGB565 splash screen (80 sectors)
  0xA252D000..0xA252EDFF  ( 7,680 B)  Deterministic sector-tagged test pattern (sectors 104..118)
  0xA252EE00..0xA252EFDB  (   476 B)  119 expected per-sector FNV-1a 32-bit hashes (sectors 0..118)
  0xA252EFFC..0xA252EFFF  (     4 B)  Expected IEEE CRC-32 of bytes [0..61435]

Mutable runtime state lives OUTSIDE the CRC-verified image:
  0xA252F000..0xA252F3FF  ( 1,024 B)  DIAG_ST (saved IRQ/RA, cursor, bench stats, scratch)
  0xA2530000..0xA27FFFFF  ( 2,880 KB) Free PSRAM write/read/alias benchmark arena (45 x 64 KB)

Controls:
  2 / 8 (UP/DOWN) : Move menu cursor
  5 / OK          : Run selected test / show splash
  4 / LEFT        : Back to diag menu (or back to Boot Menu v4 from root if resident)
  * + #           : Exit cleanly (restore SYS_IRQ if saved)
"""
from __future__ import annotations

import argparse
import math
import os
import shutil
import struct
import sys
import zlib

_ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", "..", ".."))
for _p in (os.path.join(_ROOT, "apps", "games", "neon_snake"),):
    if _p not in sys.path:
        sys.path.insert(0, _p)

from neon_snake_live import check_load_use_hazards
from ram_game import (
    FONT_CHARS as BASE_FONT_CHARS,
    LCD_INIT_TABLES,
    NOP,
    R_A0, R_A1, R_A2, R_A3, R_RA, R_S0, R_S1, R_S2, R_S3, R_S4, R_S5, R_S6, R_S7,
    R_SP, R_T0, R_T1, R_T2, R_T3, R_T4, R_T5, R_T6, R_T7, R_T8, R_T9, R_V0, R_ZERO,
    addiu, addu, and_, andi, assemble, beq, bne, emit_bytes, j_, jal_, jr_ra, la,
    lbu, li32, lw, or_, ori, sb, sll, sltu, srl, srlv, subu, sw, xor_,
)

# =============================================================================
# Memory Map Constants
# =============================================================================
BASE_ADDR      = 0xA2520000
SPLASH_OFF     = 0x00003000  # 40,960 B (128x160 RGB565 BE) -> sectors 24..103
TAIL_OFF       = 0x0000D000  #  7,680 B pattern -> sectors 104..118
FNV_TBL_OFF    = 0x0000EE00  # 119 * 4 = 476 B expected sector FNV-1a hashes
CRC_OFF        = 0x0000EFFC  # 4 B expected IEEE CRC-32 of [0..61435]
TOTAL_SIZE     = 0x0000F000  # 61,440 B = 120 sectors = 15 FAT32 clusters @ spc=8
TOTAL_SECTORS  = TOTAL_SIZE // 512  # 120
FNV_SECTORS    = TOTAL_SECTORS - 1  # 119 (sector 119 holds the table & CRC itself)

DIAG_ST        = 0xA252F000  # Mutable state outside CRC image
BENCH_BASE     = 0xA2530000  # 2,880 KB free PSRAM (45 x 64 KB blocks)
BENCH_BLOCKS   = 45          # 45 * 65536 = 2,949,120 B (0xA2530000..0xA27FFFFF)
MENU_BASE      = 0xA2500000  # Universal PSRAM Boot Menu v4 resident entry
MENU_SIG       = 0x3C17A251  # First word of psram_boot_menu.py: lui $s7, 0xA251
NAV_ST         = 0xA2510700  # Boot Menu v4 shared read-only state

# Extended DIAG_ST offsets
ST_RA          = 0x00
ST_IRQ_SC      = 0x04
ST_IRQ_MASK    = 0x08
ST_OWN_IRQ     = 0x0C
ST_CURSOR      = 0x10
ST_PREV_CUR    = 0x14
ST_PREV_KP     = 0x18
ST_VIEW        = 0x1C  # 0=menu, 1=crc, 2=bench, 3=fps, 4=keypad, 5=sysinfo, 6=splash
ST_SCR_STR     = 0x20  # 16 B scratch string buffer (0x20..0x2F)
ST_BENCH_ERR   = 0x30
ST_BENCH_BAD   = 0x34
ST_BENCH_MS    = 0x38
ST_BENCH_KBS   = 0x3C
ST_CRC_GOT     = 0x40
ST_CRC_EXP     = 0x44
ST_BAD_SEC     = 0x48  # 0xFFFFFFFF = none
ST_PREV_KPH    = 0x4C  # aligned previous KP_H state

# Palette (RGB565 — dark slate + electric cyan, matches Boot Menu v4)
C_BG        = 0x0821
C_HDR       = 0x10A6
C_FTR       = 0x10A4
C_ACCENT    = 0x07FF
C_ACCENT_DK = 0x03EF
C_SEL_BG    = 0x02F5
C_SEL_EDGE  = 0x05BF
C_WHITE     = 0xFFFF
C_MUTED     = 0x9E79
C_GREEN     = 0x07E0
C_GREEN_DK  = 0x0320
C_RED       = 0xF800
C_RED_DK    = 0x5800
C_AMBER     = 0xFDE0
C_ORANGE    = 0xFD20
C_CYAN      = 0x07FF
C_MAGENTA   = 0xF81F

# Extended 5x7 Font (adds J, Q, Z, ., (, ), =, _, %, <, >)
DIAG_FONT_CHARS = dict(BASE_FONT_CHARS)
DIAG_FONT_CHARS.update({
    'J': [0x20, 0x40, 0x41, 0x3F, 0x01],
    'Q': [0x3E, 0x41, 0x51, 0x21, 0x5E],
    'Z': [0x61, 0x51, 0x49, 0x45, 0x43],
    '.': [0x00, 0x60, 0x60, 0x00, 0x00],
    '(': [0x00, 0x1C, 0x22, 0x41, 0x00],
    ')': [0x00, 0x41, 0x22, 0x1C, 0x00],
    '=': [0x14, 0x14, 0x14, 0x14, 0x14],
    '_': [0x40, 0x40, 0x40, 0x40, 0x40],
    '%': [0x23, 0x13, 0x08, 0x64, 0x62],
    '<': [0x08, 0x14, 0x22, 0x41, 0x00],
    '>': [0x00, 0x41, 0x22, 0x14, 0x08],
})
FONT_ORDER = list(DIAG_FONT_CHARS.keys())
FONT_INDEX = {c: i for i, c in enumerate(FONT_ORDER)}


def enc_txt(s: str) -> bytes:
    return bytes(FONT_INDEX.get(ch, 0) for ch in s) + b"\xff"


# 8x8 icons (row-major, bit 7 = leftmost)
ICONS = {
    0: bytes([  # Shield / Check (CRC)
        0b01111110,
        0b11111111,
        0b10000001,
        0b10000110,
        0b10101100,
        0b01111000,
        0b00110000,
        0b00000000,
    ]),
    1: bytes([  # Chip (PSRAM Bench)
        0b01010100,
        0b01111100,
        0b11000110,
        0b11010110,
        0b11000110,
        0b01111100,
        0b01010100,
        0b00000000,
    ]),
    2: bytes([  # Monitor / FPS
        0b11111110,
        0b10000010,
        0b10101010,
        0b10010010,
        0b10000010,
        0b11111110,
        0b00111000,
        0b01111100,
    ]),
    3: bytes([  # Keypad 3x3
        0b01010100,
        0b00000000,
        0b01010100,
        0b00000000,
        0b01010100,
        0b00000000,
        0b00010000,
        0b00000000,
    ]),
    4: bytes([  # Info 'i'
        0b00111100,
        0b01000010,
        0b01011010,
        0b01000010,
        0b01011010,
        0b01011010,
        0b01000010,
        0b00111100,
    ]),
    5: bytes([  # Image / Splash
        0b11111111,
        0b10000001,
        0b10010001,
        0b10000101,
        0b10011011,
        0b10111111,
        0b11111111,
        0b00000000,
    ]),
}
ICON_BLOB = b"".join(ICONS[i] for i in range(len(ICONS)))


# =============================================================================
# Procedural 128x160 RGB565 Splash Screen Generator (zero external dependencies)
# =============================================================================
def rgb888_to_565(r: int, g: int, b: int) -> int:
    r = max(0, min(255, r))
    g = max(0, min(255, g))
    b = max(0, min(255, b))
    return ((r & 0xF8) << 8) | ((g & 0xFC) << 3) | (b >> 3)


def generate_splash_rgb565() -> bytes:
    W, H = 128, 160
    fb = [0] * (W * H)

    def put_px(x: int, y: int, c: int) -> None:
        if 0 <= x < W and 0 <= y < H:
            fb[y * W + x] = c

    def draw_text_5x7(x0: int, y0: int, text: str, c: int, scale: int = 1, shadow: int | None = None) -> None:
        cx = x0
        for ch in text:
            cols = DIAG_FONT_CHARS.get(ch, DIAG_FONT_CHARS[' '])
            for col_i, bits in enumerate(cols):
                for row_i in range(7):
                    if (bits >> row_i) & 1:
                        for sy in range(scale):
                            for sx in range(scale):
                                px = cx + col_i * scale + sx
                                py = y0 + row_i * scale + sy
                                if shadow is not None:
                                    put_px(px + 1, py + 1, shadow)
                                put_px(px, py, c)
            cx += 6 * scale

    # Background: deep midnight radial gradient + crisp synth-grid perspective
    for y in range(H):
        for x in range(W):
            dx = (x - 64.0) / 64.0
            dy = (y - 68.0) / 80.0
            dist = math.sqrt(dx * dx + dy * dy)
            glow = max(0.0, 1.0 - dist * 0.85)
            r = int(6 + 14 * glow)
            g = int(12 + 48 * glow)
            b = int(28 + 72 * glow)
            # Subtle horizon grid in upper area
            if y < 108 and (x % 16 == 0 or y % 16 == 0):
                r = min(255, r + 6)
                g = min(255, g + 18)
                b = min(255, b + 28)
            # Subtle horizontal scanline shimmer
            if y & 1:
                r = int(r * 0.88)
                g = int(g * 0.88)
                b = int(b * 0.88)
            put_px(x, y, rgb888_to_565(r, g, b))

    # Crisp double outer frame + corner ticks (visual sector-alignment check!)
    cyan = rgb888_to_565(0, 240, 255)
    teal = rgb888_to_565(0, 120, 160)
    for x in range(2, W - 2):
        put_px(x, 2, cyan if (x < 16 or x >= W - 16) else teal)
        put_px(x, H - 3, cyan if (x < 16 or x >= W - 16) else teal)
    for y in range(2, H - 2):
        put_px(2, y, cyan if (y < 16 or y >= H - 16) else teal)
        put_px(W - 3, y, cyan if (y < 16 or y >= H - 16) else teal)

    # Diagonal tick marks along left/right edges every 2 rows (= every 512 B sector!)
    for y in range(16, H - 16, 8):
        col = rgb888_to_565(0, 255, 180) if (y % 16 == 0) else rgb888_to_565(255, 190, 0)
        put_px(4, y, col)
        put_px(5, y, col)
        put_px(W - 5, y, col)
        put_px(W - 6, y, col)

    # Header badge
    for y in range(8, 22):
        for x in range(10, W - 10):
            put_px(x, y, rgb888_to_565(12, 34, 62))
    for x in range(10, W - 10):
        put_px(x, 8, cyan)
        put_px(x, 21, cyan)
    draw_text_5x7(22, 12, "MOTO A200 2026", rgb888_to_565(220, 250, 255), scale=1)

    # Center glowing PSRAM microchip emblem
    cx0, cy0, cw, ch = 40, 32, 48, 34
    for y in range(cy0 - 3, cy0 + ch + 3):
        for x in range(cx0 - 3, cx0 + cw + 3):
            if cx0 <= x < cx0 + cw and cy0 <= y < cy0 + ch:
                c = rgb888_to_565(10, 24, 44)
                if x in (cx0, cx0 + cw - 1) or y in (cy0, cy0 + ch - 1):
                    c = cyan
                elif x in (cx0 + 2, cx0 + cw - 3) or y in (cy0 + 2, cy0 + ch - 3):
                    c = teal
                put_px(x, y, c)
    # IC pins left & right + top & bottom
    pin_col = rgb888_to_565(255, 200, 50)
    for i in range(6):
        px = cx0 + 6 + i * 7
        for dy in range(5):
            put_px(px, cy0 - 1 - dy, pin_col)
            put_px(px + 1, cy0 - 1 - dy, pin_col)
            put_px(px, cy0 + ch + dy, pin_col)
            put_px(px + 1, cy0 + ch + dy, pin_col)
    for i in range(4):
        py = cy0 + 6 + i * 7
        for dx in range(6):
            put_px(cx0 - 1 - dx, py, pin_col)
            put_px(cx0 - 1 - dx, py + 1, pin_col)
            put_px(cx0 + cw + dx, py, pin_col)
            put_px(cx0 + cw + dx, py + 1, pin_col)
    # Pin-1 dot + label inside chip
    for dy in range(3):
        for dx in range(3):
            put_px(cx0 + 5 + dx, cy0 + 5 + dy, rgb888_to_565(0, 255, 160))
    draw_text_5x7(cx0 + 10, cy0 + 10, "PSRAM", rgb888_to_565(0, 255, 255), scale=1)
    draw_text_5x7(cx0 + 13, cy0 + 20, "8 MB", rgb888_to_565(255, 220, 80), scale=1)

    # Big title
    draw_text_5x7(22, 77, "DIAG V1", rgb888_to_565(255, 255, 255), scale=2, shadow=rgb888_to_565(0, 80, 120))
    draw_text_5x7(10, 97, "60KB / 15 CLUSTERS", rgb888_to_565(120, 255, 200), scale=1)

    # RGB565 smooth color-ramp test bars (immediately reveals bit swaps or dropped sectors!)
    bar_x0, bar_w = 10, W - 20
    ramps = [
        (112, lambda t: (int(255 * t), 0, 0)),
        (118, lambda t: (0, int(255 * t), 0)),
        (124, lambda t: (0, 0, int(255 * t))),
        (130, lambda t: (int(255 * t), int(255 * t), int(255 * t))),
    ]
    for y0, fn in ramps:
        for x in range(bar_x0, bar_x0 + bar_w):
            t = (x - bar_x0) / max(1, bar_w - 1)
            c = rgb888_to_565(*fn(t))
            for dy in range(4):
                put_px(x, y0 + dy, c)
    # Border around bars
    for x in range(bar_x0 - 1, bar_x0 + bar_w + 1):
        put_px(x, 110, teal)
        put_px(x, 136, teal)

    # Footer prompt pill
    for y in range(141, 154):
        for x in range(10, W - 10):
            put_px(x, y, rgb888_to_565(0, 75, 115))
    draw_text_5x7(16, 144, "OK/5: ENTER MENU", rgb888_to_565(255, 255, 160), scale=1)

    return b"".join(struct.pack(">H", px) for px in fb)


def fnv1a_32(data: bytes) -> int:
    h = 0x811C9DC5
    for b in data:
        h ^= b
        h = (h * 0x01000193) & 0xFFFFFFFF
    return h


def make_crc32_table() -> bytes:
    tbl = []
    for i in range(256):
        c = i
        for _ in range(8):
            c = ((c >> 1) ^ 0xEDB88320) if (c & 1) else (c >> 1)
        tbl.append(c & 0xFFFFFFFF)
    return struct.pack("<256I", *tbl)


def build_tail_pattern() -> bytes:
    """Deterministic sector-tagged payload for sectors 104..118 (7,680 B)."""
    out = bytearray()
    for sec in range(TAIL_OFF // 512, FNV_SECTORS):
        for w in range(128):
            val = ((sec << 24) ^ ((w * 0x01010101) & 0xFFFFFFFF) ^ 0x5A3C96E1) & 0xFFFFFFFF
            out.extend(struct.pack("<I", val))
    assert len(out) == FNV_TBL_OFF - TAIL_OFF
    return bytes(out)


# =============================================================================
# MIPS32 LE Assembly Builder
# =============================================================================
def build_psram_diag_code(base: int = BASE_ADDR) -> bytes:
    init_blob = bytearray()
    for op, val in LCD_INIT_TABLES["gc9109"]["seq"]:
        init_blob.extend((op, val & 0xFF))
    init_blob.extend((0xFF, 0x00))

    font_blob = bytearray()
    for ch in FONT_ORDER:
        font_blob.extend(DIAG_FONT_CHARS[ch])

    crc_tbl_blob = make_crc32_table()

    # Fixed register conventions:
    #   S7 = DIAG_ST (0xA252F000)
    #   S6 = GOUDA base (0xa1a21000)
    ops = [
        # Save entry $ra and SYS_IRQ (only mark ST_OWN_IRQ=1 if IRQs were non-zero)
        *li32(R_S7, DIAG_ST),
        sw(R_RA, ST_RA, R_S7),
        *li32(R_T0, 0xa1a01000),
        lw(R_T1, 0x14, R_T0), NOP, sw(R_T1, ST_IRQ_SC, R_S7),
        lw(R_T1, 0x08, R_T0), NOP, sw(R_T1, ST_IRQ_MASK, R_S7),
        beq(R_T1, R_ZERO, "irq_ext"), NOP,
        ori(R_T2, R_ZERO, 1), sw(R_T2, ST_OWN_IRQ, R_S7),
        j_("irq_msk"), NOP,
        "irq_ext",
        sw(R_ZERO, ST_OWN_IRQ, R_S7),
        "irq_msk",
        *li32(R_T1, 0xFFFFFFFF), sw(R_T1, 0x0c, R_T0),

        # Feed WDT immediately
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),

        # Init state vars
        sw(R_ZERO, ST_CURSOR, R_S7),
        sw(R_ZERO, ST_PREV_CUR, R_S7),
        sw(R_ZERO, ST_PREV_KP, R_S7),
        sw(R_ZERO, ST_PREV_KPH, R_S7),
        sw(R_ZERO, ST_VIEW, R_S7),

        # Reset & init GC9109 LCD (safe even if already initialized by Boot Menu)
        *li32(R_S0, 0xa1a03000), ori(R_S1, R_ZERO, 0x04),
        sw(R_S1, 0x14, R_S0), ori(R_A0, R_ZERO, 5), jal_("delay_ms"), NOP,
        sw(R_S1, 0x10, R_S0), ori(R_A0, R_ZERO, 20), jal_("delay_ms"), NOP,
        *li32(R_S6, 0xa1a21000), *li32(R_T0, 0x00040501), sw(R_T0, 0x90, R_S6),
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
        *li32(R_T0, 0xa1a05000),
        sw(R_ZERO, 0x10, R_T0), ori(R_T1, R_ZERO, 1), sw(R_T1, 0x18, R_T0),
        *li32(R_T1, 0xFFFF0001), sw(R_T1, 0x0c, R_T0),

        # Show 128x160 splash on startup!
        jal_("blit_splash"), NOP,
        # Wait up to ~2.5s or until any key is pressed
        *li32(R_T2, 0xa1a02014), lw(R_S0, 0, R_T2), NOP,
        *li32(R_S1, 16384 * 2 + 8192),  # ~2.5 s
        "spl_wt",
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),
        *li32(R_T0, 0xa1a05000), lw(R_T3, 0, R_T0), lw(R_T4, 4, R_T0), NOP,
        or_(R_T3, R_T3, R_T4), bne(R_T3, R_ZERO, "spl_dn"), NOP,
        *li32(R_T2, 0xa1a02014), lw(R_T0, 0, R_T2), NOP,
        subu(R_T0, R_T0, R_S0), sltu(R_T0, R_T0, R_S1),
        bne(R_T0, R_ZERO, "spl_wt"), NOP,
        "spl_dn",
        # Wait briefly for key release so we don't double-trigger menu item 0
        ori(R_A0, R_ZERO, 200), jal_("delay_ms"), NOP,
        jal_("read_kp_edge"), NOP,

        # =====================================================================
        # MAIN MENU DRAW
        # =====================================================================
        "menu_redraw",
        sw(R_ZERO, ST_VIEW, R_S7),
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),
        *la(R_A0, "t_hdr"), *la(R_A1, "t_bdg"), jal_("draw_chrome"), NOP,
        # Clear body
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 21), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 122),
        *li32(R_T0, C_BG), jal_("fill_rect"), NOP,
        # Draw 6 rows
        ori(R_S4, R_ZERO, 0),
        "mr_lp",
        ori(R_T0, R_ZERO, 6), beq(R_S4, R_T0, "mr_dn"), NOP,
        addu(R_A0, R_S4, R_ZERO), jal_("draw_menu_row"), NOP,
        addiu(R_S4, R_S4, 1), j_("mr_lp"), NOP,
        "mr_dn",

        # =====================================================================
        # MAIN MENU POLL LOOP
        # =====================================================================
        "menu_loop",
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),
        jal_("read_kp_edge"), NOP,
        # V0 = new_L, V1 = new_H (actually returned in V0=edge_L, A3=edge_H, T7=raw_L)
        # Check *+# exit combo on raw_L (KP_L & 0x0500 == 0x0500)
        andi(R_T0, R_T7, 0x0500), ori(R_T1, R_ZERO, 0x0500),
        beq(R_T0, R_T1, "exit_app"), NOP,

        # UP (KP_H & 0x000a)
        andi(R_T0, R_A3, 0x000a), beq(R_T0, R_ZERO, "ck_dn"), NOP,
        lw(R_T1, ST_CURSOR, R_S7), NOP,
        beq(R_T1, R_ZERO, "menu_loop"), NOP,
        sw(R_T1, ST_PREV_CUR, R_S7),
        addiu(R_T2, R_T1, -1), sw(R_T2, ST_CURSOR, R_S7),
        addu(R_A0, R_T1, R_ZERO), jal_("draw_menu_row"), NOP,
        lw(R_A0, ST_CURSOR, R_S7), NOP, jal_("draw_menu_row"), NOP,
        j_("menu_loop"), NOP,

        # DOWN (KP_L & 0x000a0000)
        "ck_dn",
        *li32(R_T1, 0x000a0000), and_(R_T0, R_V0, R_T1), beq(R_T0, R_ZERO, "ck_bk"), NOP,
        lw(R_T1, ST_CURSOR, R_S7), NOP,
        ori(R_T2, R_ZERO, 5), beq(R_T1, R_T2, "menu_loop"), NOP,
        sw(R_T1, ST_PREV_CUR, R_S7),
        addiu(R_T2, R_T1, 1), sw(R_T2, ST_CURSOR, R_S7),
        addu(R_A0, R_T1, R_ZERO), jal_("draw_menu_row"), NOP,
        lw(R_A0, ST_CURSOR, R_S7), NOP, jal_("draw_menu_row"), NOP,
        j_("menu_loop"), NOP,

        # LEFT / 4 (0x01000800): return to Boot Menu v4 if resident
        "ck_bk",
        *li32(R_T1, 0x01000800), and_(R_T0, R_V0, R_T1), beq(R_T0, R_ZERO, "ck_ok"), NOP,
        *li32(R_T0, MENU_BASE), lw(R_T1, 0, R_T0), NOP,
        *li32(R_T2, MENU_SIG), bne(R_T1, R_T2, "menu_loop"), NOP,
        0x00000008 | (R_T0 << 21), NOP,  # jr $t0 -> Boot Menu v4!

        # OK / 5 (0x0a000001)
        "ck_ok",
        *li32(R_T1, 0x0a000001), and_(R_T0, R_V0, R_T1), beq(R_T0, R_ZERO, "menu_loop"), NOP,
        lw(R_T1, ST_CURSOR, R_S7), NOP,
        ori(R_T2, R_ZERO, 0), beq(R_T1, R_T2, "run_crc"), NOP,
        ori(R_T2, R_ZERO, 1), beq(R_T1, R_T2, "run_bench"), NOP,
        ori(R_T2, R_ZERO, 2), beq(R_T1, R_T2, "run_fps"), NOP,
        ori(R_T2, R_ZERO, 3), beq(R_T1, R_T2, "run_keypad"), NOP,
        ori(R_T2, R_ZERO, 4), beq(R_T1, R_T2, "run_sysinfo"), NOP,
        ori(R_T2, R_ZERO, 5), beq(R_T1, R_T2, "run_splash"), NOP,
        j_("menu_loop"), NOP,

        # =====================================================================
        # VIEW 1: CRC-32 + PER-SECTOR FNV-1a SELF-CHECK
        # =====================================================================
        "run_crc",
        *la(R_A0, "t_v1_hdr"), *la(R_A1, "t_bdg"), jal_("draw_chrome"), NOP,
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 21), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 122),
        *li32(R_T0, C_BG), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 10), ori(R_A1, R_ZERO, 60), *la(R_A2, "t_chk"),
        *li32(R_T0, C_CYAN), *li32(R_T1, C_BG), jal_("draw_text"), NOP,

        # Compute IEEE CRC-32 over [BASE_ADDR .. BASE_ADDR + CRC_OFF)
        *li32(R_S0, BASE_ADDR),
        *li32(R_S1, CRC_OFF),
        *la(R_S2, "crc32_tbl"),
        *li32(R_T0, 0xFFFFFFFF),
        "crc_lp",
        beq(R_S1, R_ZERO, "crc_dn"), NOP,
        lbu(R_T1, 0, R_S0), NOP,
        xor_(R_T2, R_T0, R_T1), andi(R_T2, R_T2, 0xFF),
        sll(R_T2, R_T2, 2), addu(R_T2, R_S2, R_T2),
        lw(R_T3, 0, R_T2), NOP,
        srl(R_T0, R_T0, 8), xor_(R_T0, R_T0, R_T3),
        addiu(R_S0, R_S0, 1), addiu(R_S1, R_S1, -1),
        andi(R_T4, R_S1, 0xFFF), bne(R_T4, R_ZERO, "crc_nw"), NOP,
        *li32(R_T4, 0xa1a02008), ori(R_T5, R_ZERO, 0x10), sw(R_T5, 0, R_T4),
        "crc_nw",
        j_("crc_lp"), NOP,
        "crc_dn",
        *li32(R_T1, 0xFFFFFFFF), xor_(R_S3, R_T0, R_T1),  # S3 = got CRC-32
        *li32(R_T2, BASE_ADDR + CRC_OFF), lw(R_S4, 0, R_T2), NOP,  # S4 = exp CRC-32
        sw(R_S3, ST_CRC_GOT, R_S7),
        sw(R_S4, ST_CRC_EXP, R_S7),

        # Per-sector FNV-1a check for sectors 0..118 (finds exact first bad sector if any!)
        *li32(R_T0, 0xFFFFFFFF), sw(R_T0, ST_BAD_SEC, R_S7),
        *li32(R_S0, BASE_ADDR),           # sector data ptr
        *li32(R_S1, BASE_ADDR + FNV_TBL_OFF),  # expected hash table
        ori(R_S2, R_ZERO, 0),             # sector index 0..118
        "fnv_sec",
        ori(R_T0, R_ZERO, FNV_SECTORS), beq(R_S2, R_T0, "fnv_dn"), NOP,
        *li32(R_T4, 0xa1a02008), ori(R_T5, R_ZERO, 0x10), sw(R_T5, 0, R_T4),
        *li32(R_T0, 0x811C9DC5),          # FNV offset basis
        ori(R_T1, R_ZERO, 512),
        "fnv_b",
        beq(R_T1, R_ZERO, "fnv_cmp"), NOP,
        lbu(R_T2, 0, R_S0), NOP,
        xor_(R_T0, R_T0, R_T2),
        # Multiply by 0x01000193 = (h<<24) + (h<<8) + (h<<7) + (h<<4) + (h<<1) + h
        sll(R_T3, R_T0, 24),
        sll(R_T4, R_T0, 8),  addu(R_T3, R_T3, R_T4),
        sll(R_T4, R_T0, 7),  addu(R_T3, R_T3, R_T4),
        sll(R_T4, R_T0, 4),  addu(R_T3, R_T3, R_T4),
        sll(R_T4, R_T0, 1),  addu(R_T3, R_T3, R_T4),
        addu(R_T0, R_T3, R_T0),
        addiu(R_S0, R_S0, 1), addiu(R_T1, R_T1, -1), j_("fnv_b"), NOP,
        "fnv_cmp",
        lw(R_T5, 0, R_S1), NOP,
        beq(R_T0, R_T5, "fnv_nx"), NOP,
        sw(R_S2, ST_BAD_SEC, R_S7), j_("fnv_dn"), NOP,
        "fnv_nx",
        addiu(R_S1, R_S1, 4), addiu(R_S2, R_S2, 1), j_("fnv_sec"), NOP,
        "fnv_dn",

        # Draw result screen
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 21), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 122),
        *li32(R_T0, C_BG), jal_("fill_rect"), NOP,

        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 28), *la(R_A2, "t_sz"),
        *li32(R_T0, C_MUTED), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 42), *la(R_A2, "t_bs"),
        *li32(R_T0, C_MUTED), *li32(R_T1, C_BG), jal_("draw_text"), NOP,

        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 58), *la(R_A2, "t_exp"),
        *li32(R_T0, C_WHITE), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        lw(R_A2, ST_CRC_EXP, R_S7), NOP, ori(R_A0, R_ZERO, 42), ori(R_A1, R_ZERO, 58),
        *li32(R_T0, C_CYAN), *li32(R_T1, C_BG), jal_("draw_hex8"), NOP,

        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 72), *la(R_A2, "t_got"),
        *li32(R_T0, C_WHITE), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        lw(R_A2, ST_CRC_GOT, R_S7), NOP, ori(R_A0, R_ZERO, 42), ori(R_A1, R_ZERO, 72),
        *li32(R_T0, C_CYAN), *li32(R_T1, C_BG), jal_("draw_hex8"), NOP,

        # PASS/FAIL banner
        lw(R_S3, ST_CRC_GOT, R_S7), lw(R_S4, ST_CRC_EXP, R_S7), NOP,
        bne(R_S3, R_S4, "crc_fail"), NOP,
        lw(R_T0, ST_BAD_SEC, R_S7), NOP,
        *li32(R_T1, 0xFFFFFFFF), bne(R_T0, R_T1, "crc_fail"), NOP,

        # PASS!
        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 92), ori(R_A2, R_ZERO, 116), ori(R_A3, R_ZERO, 24),
        *li32(R_T0, C_GREEN_DK), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 14), ori(R_A1, R_ZERO, 100), *la(R_A2, "t_cpass"),
        *li32(R_T0, C_GREEN), *li32(R_T1, C_GREEN_DK), jal_("draw_text"), NOP,
        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 124), *la(R_A2, "t_c15"),
        *li32(R_T0, C_MUTED), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        j_("wait_back"), NOP,

        "crc_fail",
        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 92), ori(R_A2, R_ZERO, 116), ori(R_A3, R_ZERO, 24),
        *li32(R_T0, C_RED_DK), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 16), ori(R_A1, R_ZERO, 100), *la(R_A2, "t_cfail"),
        *li32(R_T0, C_WHITE), *li32(R_T1, C_RED_DK), jal_("draw_text"), NOP,
        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 124), *la(R_A2, "t_bsec"),
        *li32(R_T0, C_AMBER), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        lw(R_A2, ST_BAD_SEC, R_S7), NOP, ori(R_A0, R_ZERO, 66), ori(R_A1, R_ZERO, 124),
        *li32(R_T0, C_RED), *li32(R_T1, C_BG), jal_("draw_hex8"), NOP,
        j_("wait_back"), NOP,

        # =====================================================================
        # VIEW 2: 2.88 MB PSRAM BENCHMARK (0xA2530000..0xA27FFFFF)
        # =====================================================================
        "run_bench",
        *la(R_A0, "t_v2_hdr"), *la(R_A1, "t_bdg"), jal_("draw_chrome"), NOP,
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 21), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 122),
        *li32(R_T0, C_BG), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 28), *la(R_A2, "t_brng"),
        *li32(R_T0, C_MUTED), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        # Progress bar frame (x=10..118, y=46..58)
        ori(R_A0, R_ZERO, 9), ori(R_A1, R_ZERO, 45), ori(R_A2, R_ZERO, 110), ori(R_A3, R_ZERO, 14),
        *li32(R_T0, C_ACCENT_DK), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 10), ori(R_A1, R_ZERO, 46), ori(R_A2, R_ZERO, 108), ori(R_A3, R_ZERO, 12),
        *li32(R_T0, C_BG), jal_("fill_rect"), NOP,

        sw(R_ZERO, ST_BENCH_ERR, R_S7),
        sw(R_ZERO, ST_BENCH_BAD, R_S7),
        # Start timer
        *li32(R_T0, 0xa1a02014), lw(R_T1, 0, R_T0), NOP, sw(R_T1, ST_BENCH_MS, R_S7),

        # Pattern test across 45 x 64 KB blocks (addr^0xA5A55A5A, then verify)
        # Write pass:
        *li32(R_S0, BENCH_BASE),
        ori(R_S1, R_ZERO, 0),  # block 0..44
        "bw_blk",
        ori(R_T0, R_ZERO, BENCH_BLOCKS), beq(R_S1, R_T0, "br_st"), NOP,
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),
        *li32(R_S2, 16384),  # 16384 words = 64 KB
        *li32(R_T5, 0xA5A55A5A),
        "bw_w",
        xor_(R_T2, R_S0, R_T5), sw(R_T2, 0, R_S0),
        addiu(R_S0, R_S0, 4), addiu(R_S2, R_S2, -1),
        bne(R_S2, R_ZERO, "bw_w"), NOP,
        # Progress bar step (first half: 0..54 px)
        addu(R_A0, R_S1, R_ZERO), addiu(R_A0, R_A0, 10),
        ori(R_A1, R_ZERO, 47), ori(R_A2, R_ZERO, 2), ori(R_A3, R_ZERO, 10),
        *li32(R_T0, C_CYAN), jal_("fill_rect"), NOP,
        addiu(R_S1, R_S1, 1), j_("bw_blk"), NOP,

        # Read/verify pass:
        "br_st",
        *li32(R_S0, BENCH_BASE),
        ori(R_S1, R_ZERO, 0),
        "br_blk",
        ori(R_T0, R_ZERO, BENCH_BLOCKS), beq(R_S1, R_T0, "br_dn"), NOP,
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),
        *li32(R_S2, 16384),
        *li32(R_T5, 0xA5A55A5A),
        "br_w",
        lw(R_T3, 0, R_S0), xor_(R_T2, R_S0, R_T5),
        beq(R_T3, R_T2, "br_ok"), NOP,
        lw(R_T4, ST_BENCH_ERR, R_S7), NOP,
        bne(R_T4, R_ZERO, "br_inc"), NOP,
        sw(R_S0, ST_BENCH_BAD, R_S7),
        "br_inc",
        addiu(R_T4, R_T4, 1), sw(R_T4, ST_BENCH_ERR, R_S7),
        "br_ok",
        addiu(R_S0, R_S0, 4), addiu(R_S2, R_S2, -1),
        bne(R_S2, R_ZERO, "br_w"), NOP,
        # Progress bar step (second half: 55..100 px)
        addu(R_A0, R_S1, R_ZERO), addiu(R_A0, R_A0, 55),
        ori(R_A1, R_ZERO, 47), ori(R_A2, R_ZERO, 2), ori(R_A3, R_ZERO, 10),
        *li32(R_T0, C_GREEN), jal_("fill_rect"), NOP,
        addiu(R_S1, R_S1, 1), j_("br_blk"), NOP,

        "br_dn",
        # Elapsed ms = (now - start) >> 4 (OSTimer 16,384 Hz ~ 16 ticks/ms)
        *li32(R_T0, 0xa1a02014), lw(R_T1, 0, R_T0), lw(R_T2, ST_BENCH_MS, R_S7), NOP,
        subu(R_S3, R_T1, R_T2), srl(R_S3, R_S3, 4),
        bne(R_S3, R_ZERO, "bm_nz"), NOP,
        ori(R_S3, R_ZERO, 1),
        "bm_nz",
        sw(R_S3, ST_BENCH_MS, R_S7),
        # Total R+W KB = 2880 * 2 = 5760 KB -> KB/s = 5760 * 1000 / ms (sub loop, zero divu!)
        *li32(R_T0, 5760000), ori(R_T1, R_ZERO, 0),
        "kbs_lp",
        sltu(R_T2, R_T0, R_S3), bne(R_T2, R_ZERO, "kbs_dn"), NOP,
        subu(R_T0, R_T0, R_S3), addiu(R_T1, R_T1, 1), j_("kbs_lp"), NOP,
        "kbs_dn",
        sw(R_T1, ST_BENCH_KBS, R_S7),

        # Display stats
        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 66), *la(R_A2, "t_berr"),
        *li32(R_T0, C_WHITE), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        lw(R_A2, ST_BENCH_ERR, R_S7), NOP, ori(R_A0, R_ZERO, 48), ori(R_A1, R_ZERO, 66),
        *li32(R_T0, C_CYAN), *li32(R_T1, C_BG), jal_("draw_hex8"), NOP,

        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 80), *la(R_A2, "t_bms"),
        *li32(R_T0, C_WHITE), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        lw(R_A2, ST_BENCH_MS, R_S7), NOP, ori(R_A0, R_ZERO, 48), ori(R_A1, R_ZERO, 80),
        *li32(R_T0, C_AMBER), *li32(R_T1, C_BG), jal_("draw_dec"), NOP,

        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 94), *la(R_A2, "t_bkbs"),
        *li32(R_T0, C_WHITE), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        lw(R_A2, ST_BENCH_KBS, R_S7), NOP, ori(R_A0, R_ZERO, 48), ori(R_A1, R_ZERO, 94),
        *li32(R_T0, C_GREEN), *li32(R_T1, C_BG), jal_("draw_dec"), NOP,

        lw(R_T0, ST_BENCH_ERR, R_S7), NOP, bne(R_T0, R_ZERO, "b_fail"), NOP,
        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 112), ori(R_A2, R_ZERO, 116), ori(R_A3, R_ZERO, 22),
        *li32(R_T0, C_GREEN_DK), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 20), ori(R_A1, R_ZERO, 119), *la(R_A2, "t_bpass"),
        *li32(R_T0, C_GREEN), *li32(R_T1, C_GREEN_DK), jal_("draw_text"), NOP,
        j_("wait_back"), NOP,

        "b_fail",
        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 112), ori(R_A2, R_ZERO, 116), ori(R_A3, R_ZERO, 22),
        *li32(R_T0, C_RED_DK), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 10), ori(R_A1, R_ZERO, 119), *la(R_A2, "t_bfail"),
        *li32(R_T0, C_WHITE), *li32(R_T1, C_RED_DK), jal_("draw_text"), NOP,
        j_("wait_back"), NOP,

        # =====================================================================
        # VIEW 3: LCD FPS TEST (20 full-screen RGB565 fills)
        # =====================================================================
        "run_fps",
        *li32(R_T0, 0xa1a02014), lw(R_S4, 0, R_T0), NOP,
        ori(R_S3, R_ZERO, 0),
        "fp_lp",
        ori(R_T0, R_ZERO, 20), beq(R_S3, R_T0, "fp_dn"), NOP,
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),
        andi(R_T2, R_S3, 3),
        ori(R_T3, R_ZERO, 0), beq(R_T2, R_T3, "fc0"), NOP,
        ori(R_T3, R_ZERO, 1), beq(R_T2, R_T3, "fc1"), NOP,
        ori(R_T3, R_ZERO, 2), beq(R_T2, R_T3, "fc2"), NOP,
        *li32(R_T0, C_MAGENTA), j_("fc_go"), NOP,
        "fc0", *li32(R_T0, C_RED), j_("fc_go"), NOP,
        "fc1", *li32(R_T0, C_GREEN), j_("fc_go"), NOP,
        "fc2", *li32(R_T0, C_CYAN),
        "fc_go",
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 0), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 160),
        jal_("fill_rect"), NOP,
        addiu(R_S3, R_S3, 1), j_("fp_lp"), NOP,
        "fp_dn",
        *li32(R_T0, 0xa1a02014), lw(R_T1, 0, R_T0), NOP,
        subu(R_S5, R_T1, R_S4), srl(R_S5, R_S5, 4),
        bne(R_S5, R_ZERO, "fp_nz"), NOP,
        ori(R_S5, R_ZERO, 1),
        "fp_nz",
        # FPS = 20 * 1000 / ms
        *li32(R_T0, 20000), ori(R_S3, R_ZERO, 0),
        "fps_dv",
        sltu(R_T1, R_T0, R_S5), bne(R_T1, R_ZERO, "fps_dv_dn"), NOP,
        subu(R_T0, R_T0, R_S5), addiu(R_S3, R_S3, 1), j_("fps_dv"), NOP,
        "fps_dv_dn",
        *la(R_A0, "t_v3_hdr"), *la(R_A1, "t_bdg"), jal_("draw_chrome"), NOP,
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 21), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 122),
        *li32(R_T0, C_BG), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 36), *la(R_A2, "t_frm"),
        *li32(R_T0, C_MUTED), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 56), *la(R_A2, "t_bms"),
        *li32(R_T0, C_WHITE), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        addu(R_A2, R_S5, R_ZERO), ori(R_A0, R_ZERO, 48), ori(R_A1, R_ZERO, 56),
        *li32(R_T0, C_AMBER), *li32(R_T1, C_BG), jal_("draw_dec"), NOP,
        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 76), *la(R_A2, "t_fps"),
        *li32(R_T0, C_WHITE), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        addu(R_A2, R_S3, R_ZERO), ori(R_A0, R_ZERO, 48), ori(R_A1, R_ZERO, 76),
        *li32(R_T0, C_GREEN), *li32(R_T1, C_BG), jal_("draw_dec"), NOP,
        j_("wait_back"), NOP,

        # =====================================================================
        # VIEW 4: LIVE KEYPAD MATRIX SCANNER
        # =====================================================================
        "run_keypad",
        *la(R_A0, "t_v4_hdr"), *la(R_A1, "t_bdg"), jal_("draw_chrome"), NOP,
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 21), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 122),
        *li32(R_T0, C_BG), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 30), *la(R_A2, "t_kpl"),
        *li32(R_T0, C_WHITE), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 46), *la(R_A2, "t_kph"),
        *li32(R_T0, C_WHITE), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 122), *la(R_A2, "t_kex"),
        *li32(R_T0, C_MUTED), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        "kp_lp",
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),
        *li32(R_T0, 0xa1a05000), lw(R_S4, 0, R_T0), lw(R_S5, 4, R_T0), NOP,
        # Exit to menu on *+# held together
        andi(R_T0, R_S4, 0x0500), ori(R_T1, R_ZERO, 0x0500),
        beq(R_T0, R_T1, "menu_redraw"), NOP,
        addu(R_A2, R_S4, R_ZERO), ori(R_A0, R_ZERO, 48), ori(R_A1, R_ZERO, 30),
        *li32(R_T0, C_CYAN), *li32(R_T1, C_BG), jal_("draw_hex8"), NOP,
        addu(R_A2, R_S5, R_ZERO), ori(R_A0, R_ZERO, 48), ori(R_A1, R_ZERO, 46),
        *li32(R_T0, C_AMBER), *li32(R_T1, C_BG), jal_("draw_hex8"), NOP,
        # Highlight key chips
        andi(R_A3, R_S5, 0x000a), ori(R_A0, R_ZERO, 50), ori(R_A1, R_ZERO, 68),
        *la(R_A2, "t_kup"), jal_("draw_chip"), NOP,
        *li32(R_T0, 0x000a0000), and_(R_A3, R_S4, R_T0), ori(R_A0, R_ZERO, 50), ori(R_A1, R_ZERO, 98),
        *la(R_A2, "t_kdn"), jal_("draw_chip"), NOP,
        *li32(R_T0, 0x01000800), and_(R_A3, R_S4, R_T0), ori(R_A0, R_ZERO, 12), ori(R_A1, R_ZERO, 83),
        *la(R_A2, "t_klt"), jal_("draw_chip"), NOP,
        *li32(R_T0, 0x04001008), and_(R_A3, R_S4, R_T0), ori(R_A0, R_ZERO, 88), ori(R_A1, R_ZERO, 83),
        *la(R_A2, "t_krt"), jal_("draw_chip"), NOP,
        *li32(R_T0, 0x0a000001), and_(R_A3, R_S4, R_T0), ori(R_A0, R_ZERO, 50), ori(R_A1, R_ZERO, 83),
        *la(R_A2, "t_kok"), jal_("draw_chip"), NOP,
        ori(R_A0, R_ZERO, 40), jal_("delay_ms"), NOP,
        j_("kp_lp"), NOP,

        # =====================================================================
        # VIEW 5: SYS + SD INFO (read-only NAV_ST & timer snapshot)
        # =====================================================================
        "run_sysinfo",
        *la(R_A0, "t_v5_hdr"), *la(R_A1, "t_bdg"), jal_("draw_chrome"), NOP,
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 21), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 122),
        *li32(R_T0, C_BG), jal_("fill_rect"), NOP,
        *li32(R_S4, NAV_ST),
        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 28), *la(R_A2, "t_ip1"),
        *li32(R_T0, C_WHITE), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        lw(R_A2, 0x24, R_S4), NOP, ori(R_A0, R_ZERO, 54), ori(R_A1, R_ZERO, 28),
        *li32(R_T0, C_CYAN), *li32(R_T1, C_BG), jal_("draw_hex8"), NOP,

        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 44), *la(R_A2, "t_ip2"),
        *li32(R_T0, C_WHITE), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        lw(R_A2, 0x28, R_S4), NOP, ori(R_A0, R_ZERO, 54), ori(R_A1, R_ZERO, 44),
        *li32(R_T0, C_CYAN), *li32(R_T1, C_BG), jal_("draw_hex8"), NOP,

        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 60), *la(R_A2, "t_ihc"),
        *li32(R_T0, C_WHITE), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        lw(R_A2, 0x20, R_S4), NOP, ori(R_A0, R_ZERO, 54), ori(R_A1, R_ZERO, 60),
        *li32(R_T0, C_AMBER), *li32(R_T1, C_BG), jal_("draw_hex8"), NOP,

        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 76), *la(R_A2, "t_isc"),
        *li32(R_T0, C_WHITE), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        lw(R_A2, 0x18, R_S4), NOP, ori(R_A0, R_ZERO, 54), ori(R_A1, R_ZERO, 76),
        *li32(R_T0, C_MUTED), *li32(R_T1, C_BG), jal_("draw_hex8"), NOP,

        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 92), *la(R_A2, "t_ipc"),
        *li32(R_T0, C_WHITE), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        *li32(R_A2, BASE_ADDR), ori(R_A0, R_ZERO, 54), ori(R_A1, R_ZERO, 92),
        *li32(R_T0, C_GREEN), *li32(R_T1, C_BG), jal_("draw_hex8"), NOP,

        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 108), *la(R_A2, "t_itk"),
        *li32(R_T0, C_WHITE), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        *li32(R_T0, 0xa1a02014), lw(R_A2, 0, R_T0), NOP,
        ori(R_A0, R_ZERO, 54), ori(R_A1, R_ZERO, 108),
        *li32(R_T0, C_MUTED), *li32(R_T1, C_BG), jal_("draw_hex8"), NOP,
        j_("wait_back"), NOP,

        # =====================================================================
        # VIEW 6: SPLASH RE-VIEW
        # =====================================================================
        "run_splash",
        jal_("blit_splash"), NOP,
        j_("wait_back"), NOP,

        # Common wait-for-Back/OK loop
        "wait_back",
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),
        jal_("read_kp_edge"), NOP,
        andi(R_T0, R_T7, 0x0500), ori(R_T1, R_ZERO, 0x0500),
        beq(R_T0, R_T1, "exit_app"), NOP,
        *li32(R_T1, 0x0B000801), and_(R_T0, R_V0, R_T1),  # LEFT/4 or OK/5
        beq(R_T0, R_ZERO, "wait_back"), NOP,
        j_("menu_redraw"), NOP,

        # Clean exit
        "exit_app",
        lw(R_T0, ST_OWN_IRQ, R_S7), NOP,
        beq(R_T0, R_ZERO, "ex_ret"), NOP,
        *li32(R_T0, 0xa1a01000),
        lw(R_T1, ST_IRQ_MASK, R_S7), NOP, sw(R_T1, 0x08, R_T0),
        lw(R_T1, ST_IRQ_SC, R_S7), NOP, sw(R_T1, 0x14, R_T0),
        "ex_ret",
        lw(R_RA, ST_RA, R_S7), NOP,
        jr_ra(), NOP,

        # =====================================================================
        # HELPERS
        # =====================================================================
        # read_kp_edge -> V0=edge_L, A3=edge_H, T7=raw_L (clobbers T0..T3)
        "read_kp_edge",
        *li32(R_T0, 0xa1a05000),
        lw(R_T7, 0, R_T0), lw(R_T1, 4, R_T0), NOP,
        lw(R_T2, ST_PREV_KP, R_S7), NOP,
        *li32(R_T3, 0xFFFFFFFF), xor_(R_T3, R_T2, R_T3),
        and_(R_V0, R_T7, R_T3),
        sw(R_T7, ST_PREV_KP, R_S7),
        lw(R_T2, ST_PREV_KPH, R_S7), NOP,
        *li32(R_T3, 0xFFFFFFFF), xor_(R_T3, R_T2, R_T3),
        and_(R_A3, R_T1, R_T3),
        sw(R_T1, ST_PREV_KPH, R_S7),
        jr_ra(), NOP,

        # blit_splash: fast direct push of 128x160 big-endian RGB565 bitmap from BASE_ADDR+SPLASH_OFF
        "blit_splash",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 0), ori(R_A2, R_ZERO, 127), ori(R_A3, R_ZERO, 159),
        jal_("set_win"), NOP,
        *li32(R_S0, BASE_ADDR + SPLASH_OFF),
        *li32(R_T3, 128 * 160),
        *li32(R_T6, 0x00030000),
        "bsp_lp",
        beq(R_T3, R_ZERO, "bsp_dn"), NOP,
        lbu(R_T4, 0, R_S0), lbu(R_T5, 1, R_S0), NOP,
        or_(R_T4, R_T4, R_T6), or_(R_T5, R_T5, R_T6),
        "bsp_w1", lw(R_T8, 0x04, R_S6), NOP, andi(R_T8, R_T8, 0x10), bne(R_T8, R_ZERO, "bsp_w1"), NOP,
        sw(R_T4, 0x8c, R_S6),
        "bsp_w2", lw(R_T8, 0x04, R_S6), NOP, andi(R_T8, R_T8, 0x10), bne(R_T8, R_ZERO, "bsp_w2"), NOP,
        sw(R_T5, 0x8c, R_S6),
        addiu(R_S0, R_S0, 2), addiu(R_T3, R_T3, -1), j_("bsp_lp"), NOP,
        "bsp_dn",
        lw(R_RA, 4, R_SP), addiu(R_SP, R_SP, 8), jr_ra(), NOP,

        # draw_chrome(a0=title_ptr, a1=badge_ptr)
        "draw_chrome",
        addiu(R_SP, R_SP, -16), sw(R_RA, 12, R_SP), sw(R_S0, 8, R_SP), sw(R_S1, 4, R_SP),
        addu(R_S0, R_A0, R_ZERO), addu(R_S1, R_A1, R_ZERO),
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 0), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 19),
        *li32(R_T0, C_HDR), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 19), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 2),
        *li32(R_T0, C_ACCENT), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 6), addu(R_A2, R_S0, R_ZERO),
        *li32(R_T0, C_WHITE), *li32(R_T1, C_HDR), jal_("draw_text"), NOP,
        ori(R_A0, R_ZERO, 102), ori(R_A1, R_ZERO, 6), addu(R_A2, R_S1, R_ZERO),
        *li32(R_T0, C_ACCENT), *li32(R_T1, C_HDR), jal_("draw_text"), NOP,
        # Footer
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 143), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 1),
        *li32(R_T0, C_ACCENT_DK), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 144), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 16),
        *li32(R_T0, C_FTR), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 149), *la(R_A2, "t_ftr"),
        *li32(R_T0, C_MUTED), *li32(R_T1, C_FTR), jal_("draw_text"), NOP,
        lw(R_S1, 4, R_SP), lw(R_S0, 8, R_SP), lw(R_RA, 12, R_SP), addiu(R_SP, R_SP, 16), jr_ra(), NOP,

        # draw_menu_row(a0=row 0..5)
        "draw_menu_row",
        addiu(R_SP, R_SP, -24),
        sw(R_RA, 20, R_SP), sw(R_S0, 16, R_SP), sw(R_S1, 12, R_SP),
        sw(R_S2, 8, R_SP), sw(R_S3, 4, R_SP),
        addu(R_S0, R_A0, R_ZERO),
        # y = 26 + row * 19
        sll(R_S1, R_S0, 4), sll(R_T0, R_S0, 1), addu(R_S1, R_S1, R_T0), addu(R_S1, R_S1, R_S0),
        addiu(R_S1, R_S1, 26),
        lw(R_T0, ST_CURSOR, R_S7), NOP,
        bne(R_T0, R_S0, "dr_uns"), NOP,
        # Selected card
        *li32(R_S2, C_SEL_BG), *li32(R_S3, C_WHITE),
        ori(R_A0, R_ZERO, 4), addu(R_A1, R_S1, R_ZERO), ori(R_A2, R_ZERO, 120), ori(R_A3, R_ZERO, 17),
        *li32(R_T0, C_SEL_BG), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 4), addu(R_A1, R_S1, R_ZERO), ori(R_A2, R_ZERO, 120), ori(R_A3, R_ZERO, 1),
        *li32(R_T0, C_SEL_EDGE), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 4), addiu(R_A1, R_S1, 16), ori(R_A2, R_ZERO, 120), ori(R_A3, R_ZERO, 1),
        *li32(R_T0, C_SEL_EDGE), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 4), addu(R_A1, R_S1, R_ZERO), ori(R_A2, R_ZERO, 3), ori(R_A3, R_ZERO, 17),
        *li32(R_T0, C_ACCENT), jal_("fill_rect"), NOP,
        j_("dr_ct"), NOP,
        "dr_uns",
        *li32(R_S2, C_BG), *li32(R_S3, C_MUTED),
        ori(R_A0, R_ZERO, 4), addu(R_A1, R_S1, R_ZERO), ori(R_A2, R_ZERO, 120), ori(R_A3, R_ZERO, 17),
        *li32(R_T0, C_BG), jal_("fill_rect"), NOP,
        "dr_ct",
        # Icon
        ori(R_A0, R_ZERO, 11), addiu(R_A1, R_S1, 5), addu(R_A2, R_S0, R_ZERO),
        *li32(R_T0, C_CYAN), addu(R_T1, R_S2, R_ZERO), jal_("draw_icon"), NOP,
        # Label ptr from table
        *la(R_T0, "menu_lbls"), sll(R_T1, R_S0, 2), addu(R_T0, R_T0, R_T1),
        lw(R_A2, 0, R_T0), NOP,
        ori(R_A0, R_ZERO, 24), addiu(R_A1, R_S1, 5),
        addu(R_T0, R_S3, R_ZERO), addu(R_T1, R_S2, R_ZERO), jal_("draw_text"), NOP,
        lw(R_S3, 4, R_SP), lw(R_S2, 8, R_SP), lw(R_S1, 12, R_SP),
        lw(R_S0, 16, R_SP), lw(R_RA, 20, R_SP), addiu(R_SP, R_SP, 24), jr_ra(), NOP,

        # draw_chip(a0=x, a1=y, a2=txt_ptr, a3=active!=0)
        "draw_chip",
        addiu(R_SP, R_SP, -20), sw(R_RA, 16, R_SP), sw(R_S0, 12, R_SP),
        sw(R_S1, 8, R_SP), sw(R_S2, 4, R_SP), sw(R_S3, 0, R_SP),
        addu(R_S0, R_A0, R_ZERO), addu(R_S1, R_A1, R_ZERO), addu(R_S2, R_A2, R_ZERO),
        beq(R_A3, R_ZERO, "ch_off"), NOP,
        *li32(R_S3, C_GREEN_DK), *li32(R_T0, C_GREEN_DK), j_("ch_go"), NOP,
        "ch_off",
        *li32(R_S3, C_HDR), *li32(R_T0, C_HDR),
        "ch_go",
        addu(R_A0, R_S0, R_ZERO), addu(R_A1, R_S1, R_ZERO), ori(R_A2, R_ZERO, 28), ori(R_A3, R_ZERO, 13),
        jal_("fill_rect"), NOP,
        addiu(R_A0, R_S0, 8), addiu(R_A1, R_S1, 3), addu(R_A2, R_S2, R_ZERO),
        *li32(R_T0, C_WHITE), addu(R_T1, R_S3, R_ZERO), jal_("draw_text"), NOP,
        lw(R_S3, 0, R_SP), lw(R_S2, 4, R_SP), lw(R_S1, 8, R_SP),
        lw(R_S0, 12, R_SP), lw(R_RA, 16, R_SP), addiu(R_SP, R_SP, 20), jr_ra(), NOP,

        # draw_hex8(a0=x, a1=y, a2=val, t0=fg, t1=bg)
        "draw_hex8",
        addiu(R_SP, R_SP, -16), sw(R_RA, 12, R_SP), sw(R_T0, 8, R_SP), sw(R_T1, 4, R_SP),
        addiu(R_S0, R_S7, ST_SCR_STR),
        ori(R_T2, R_ZERO, 28),  # shift 28,24,..,0
        "hx_lp",
        srlv(R_T3, R_A2, R_T2), andi(R_T3, R_T3, 0x0F),
        ori(R_T4, R_ZERO, 10), sltu(R_T4, R_T3, R_T4), bne(R_T4, R_ZERO, "hx_d"), NOP,
        addiu(R_T3, R_T3, ord('A') - 10), j_("hx_st"), NOP,
        "hx_d", addiu(R_T3, R_T3, ord('0')),
        "hx_st",
        *la(R_T4, "ascii_lut"), addu(R_T4, R_T4, R_T3), lbu(R_T3, 0, R_T4), NOP,
        sb(R_T3, 0, R_S0), addiu(R_S0, R_S0, 1),
        beq(R_T2, R_ZERO, "hx_dn"), NOP,
        addiu(R_T2, R_T2, -4), j_("hx_lp"), NOP,
        "hx_dn",
        ori(R_T3, R_ZERO, 0xFF), sb(R_T3, 0, R_S0),
        addiu(R_A2, R_S7, ST_SCR_STR), lw(R_T0, 8, R_SP), lw(R_T1, 4, R_SP), NOP,
        jal_("draw_text"), NOP,
        lw(R_RA, 12, R_SP), addiu(R_SP, R_SP, 16), jr_ra(), NOP,

        # draw_dec(a0=x, a1=y, a2=unsigned_val, t0=fg, t1=bg) — zero divu!
        "draw_dec",
        addiu(R_SP, R_SP, -16), sw(R_RA, 12, R_SP), sw(R_T0, 8, R_SP), sw(R_T1, 4, R_SP),
        addiu(R_S0, R_S7, ST_SCR_STR),
        *la(R_T5, "pow10_tbl"),
        ori(R_T6, R_ZERO, 0),  # started flag
        "dc_p",
        lw(R_T2, 0, R_T5), NOP,
        beq(R_T2, R_ZERO, "dc_dn"), NOP,
        ori(R_T3, R_ZERO, 0),
        "dc_s",
        sltu(R_T4, R_A2, R_T2), bne(R_T4, R_ZERO, "dc_sd"), NOP,
        subu(R_A2, R_A2, R_T2), addiu(R_T3, R_T3, 1), j_("dc_s"), NOP,
        "dc_sd",
        bne(R_T3, R_ZERO, "dc_em"), NOP,
        bne(R_T6, R_ZERO, "dc_em"), NOP,
        ori(R_T4, R_ZERO, 1), beq(R_T2, R_T4, "dc_em"), NOP,
        j_("dc_nx"), NOP,
        "dc_em",
        ori(R_T6, R_ZERO, 1),
        addiu(R_T3, R_T3, ord('0')),
        *la(R_T4, "ascii_lut"), addu(R_T4, R_T4, R_T3), lbu(R_T3, 0, R_T4), NOP,
        sb(R_T3, 0, R_S0), addiu(R_S0, R_S0, 1),
        "dc_nx",
        addiu(R_T5, R_T5, 4), j_("dc_p"), NOP,
        "dc_dn",
        # Pad 4 spaces to clear stale digits
        ori(R_T3, R_ZERO, 0), sb(R_T3, 0, R_S0), sb(R_T3, 1, R_S0),
        ori(R_T3, R_ZERO, 0xFF), sb(R_T3, 2, R_S0),
        addiu(R_A2, R_S7, ST_SCR_STR), lw(R_T0, 8, R_SP), lw(R_T1, 4, R_SP), NOP,
        jal_("draw_text"), NOP,
        lw(R_RA, 12, R_SP), addiu(R_SP, R_SP, 16), jr_ra(), NOP,

        # Verified timer & GOUDA SPI primitives
        "delay_ms",
        *li32(R_T2, 0xa1a02014), lw(R_T3, 0, R_T2), NOP, sll(R_T4, R_A0, 4),
        "dl_lp", lw(R_T0, 0, R_T2), NOP, subu(R_T0, R_T0, R_T3), sltu(R_T0, R_T0, R_T4),
        bne(R_T0, R_ZERO, "dl_lp"), NOP, jr_ra(), NOP,

        "lcd_cmd", *li32(R_T9, 0x00020000), j_("ls"), or_(R_T9, R_T9, R_A0),
        "lcd_dat", *li32(R_T9, 0x00030000), or_(R_T9, R_T9, R_A0),
        "ls", lw(R_T8, 0x04, R_S6), NOP, andi(R_T8, R_T8, 0x10),
        bne(R_T8, R_ZERO, "ls"), NOP, jr_ra(), sw(R_T9, 0x8c, R_S6),

        "set_win",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP), sw(R_A0, 0, R_SP),
        ori(R_A0, R_ZERO, 0x2A), jal_("lcd_cmd"), NOP,
        ori(R_A0, R_ZERO, 0), jal_("lcd_dat"), NOP, lw(R_A0, 0, R_SP), NOP, jal_("lcd_dat"), NOP,
        ori(R_A0, R_ZERO, 0), jal_("lcd_dat"), NOP, addu(R_A0, R_A2, R_ZERO), jal_("lcd_dat"), NOP,
        ori(R_A0, R_ZERO, 0x2B), jal_("lcd_cmd"), NOP,
        ori(R_A0, R_ZERO, 0), jal_("lcd_dat"), NOP, addu(R_A0, R_A1, R_ZERO), jal_("lcd_dat"), NOP,
        ori(R_A0, R_ZERO, 0), jal_("lcd_dat"), NOP, addu(R_A0, R_A3, R_ZERO), jal_("lcd_dat"), NOP,
        ori(R_A0, R_ZERO, 0x2C), jal_("lcd_cmd"), NOP,
        lw(R_RA, 4, R_SP), addiu(R_SP, R_SP, 8), jr_ra(), NOP,

        "fill_rect",
        addiu(R_SP, R_SP, -16), sw(R_RA, 12, R_SP), sw(R_S0, 8, R_SP), sw(R_S1, 4, R_SP), sw(R_T0, 0, R_SP),
        addu(R_S0, R_A2, R_ZERO), addu(R_S1, R_A3, R_ZERO),
        addu(R_A2, R_A0, R_A2), addiu(R_A2, R_A2, -1),
        addu(R_A3, R_A1, R_A3), addiu(R_A3, R_A3, -1),
        jal_("set_win"), NOP,
        ori(R_T3, R_ZERO, 0),
        "fm", beq(R_S1, R_ZERO, "fmd"), NOP, addu(R_T3, R_T3, R_S0), addiu(R_S1, R_S1, -1), j_("fm"), NOP,
        "fmd", lw(R_T0, 0, R_SP), NOP,
        *li32(R_T6, 0x00030000),
        srl(R_T4, R_T0, 8), or_(R_T4, R_T4, R_T6),
        andi(R_T5, R_T0, 0xFF), or_(R_T5, R_T5, R_T6),
        "fp", beq(R_T3, R_ZERO, "fd"), NOP,
        "f_w1", lw(R_T8, 0x04, R_S6), NOP, andi(R_T8, R_T8, 0x10), bne(R_T8, R_ZERO, "f_w1"), NOP,
        sw(R_T4, 0x8c, R_S6),
        "f_w2", lw(R_T8, 0x04, R_S6), NOP, andi(R_T8, R_T8, 0x10), bne(R_T8, R_ZERO, "f_w2"), NOP,
        sw(R_T5, 0x8c, R_S6),
        addiu(R_T3, R_T3, -1), j_("fp"), NOP,
        "fd", lw(R_S1, 4, R_SP), lw(R_S0, 8, R_SP), lw(R_RA, 12, R_SP), addiu(R_SP, R_SP, 16), jr_ra(), NOP,

        "draw_icon",
        addiu(R_SP, R_SP, -28),
        sw(R_RA, 24, R_SP), sw(R_S0, 20, R_SP), sw(R_S1, 16, R_SP),
        sw(R_T0, 12, R_SP), sw(R_T1, 8, R_SP),
        sll(R_T2, R_A2, 3), *la(R_S0, "icon_data"), addu(R_S0, R_S0, R_T2),
        addiu(R_A2, R_A0, 7), addiu(R_A3, R_A1, 7), jal_("set_win"), NOP,
        lw(R_T0, 12, R_SP), lw(R_T1, 8, R_SP), *li32(R_T2, 0x00030000),
        srl(R_T4, R_T0, 8), or_(R_T4, R_T4, R_T2),
        andi(R_T5, R_T0, 0xFF), or_(R_T5, R_T5, R_T2),
        srl(R_S1, R_T1, 8), or_(R_S1, R_S1, R_T2),
        andi(R_T9, R_T1, 0xFF), or_(R_T9, R_T9, R_T2),
        ori(R_T6, R_ZERO, 0),
        "ir", ori(R_T2, R_ZERO, 8), beq(R_T6, R_T2, "id_end"), NOP,
        addu(R_T2, R_S0, R_T6), lbu(R_T3, 0, R_T2), NOP,
        ori(R_T7, R_ZERO, 7),
        "ic",
        srlv(R_A0, R_T3, R_T7), andi(R_A0, R_A0, 1),
        beq(R_A0, R_ZERO, "ic_bg"), NOP,
        addu(R_A2, R_T4, R_ZERO), addu(R_A3, R_T5, R_ZERO), j_("ic_px"), NOP,
        "ic_bg", addu(R_A2, R_S1, R_ZERO), addu(R_A3, R_T9, R_ZERO),
        "ic_px",
        "iw1", lw(R_T8, 0x04, R_S6), NOP, andi(R_T8, R_T8, 0x10), bne(R_T8, R_ZERO, "iw1"), NOP,
        sw(R_A2, 0x8c, R_S6),
        "iw2", lw(R_T8, 0x04, R_S6), NOP, andi(R_T8, R_T8, 0x10), bne(R_T8, R_ZERO, "iw2"), NOP,
        sw(R_A3, 0x8c, R_S6),
        beq(R_T7, R_ZERO, "ic_rn"), NOP,
        addiu(R_T7, R_T7, -1), j_("ic"), NOP,
        "ic_rn", addiu(R_T6, R_T6, 1), j_("ir"), NOP,
        "id_end",
        lw(R_S1, 16, R_SP), lw(R_S0, 20, R_SP), lw(R_RA, 24, R_SP), addiu(R_SP, R_SP, 28), jr_ra(), NOP,

        "draw_glyph",
        addiu(R_SP, R_SP, -24),
        sw(R_RA, 20, R_SP), sw(R_S0, 16, R_SP), sw(R_S1, 12, R_SP),
        sw(R_T0, 8, R_SP), sw(R_T1, 4, R_SP),
        sll(R_T2, R_A2, 2), addu(R_T2, R_T2, R_A2), *la(R_S0, "font_data"), addu(R_S0, R_S0, R_T2),
        addiu(R_A2, R_A0, 4), addiu(R_A3, R_A1, 6), jal_("set_win"), NOP,
        lw(R_T0, 8, R_SP), lw(R_T1, 4, R_SP), *li32(R_T2, 0x00030000),
        srl(R_T4, R_T0, 8), or_(R_T4, R_T4, R_T2),
        andi(R_T5, R_T0, 0xFF), or_(R_T5, R_T5, R_T2),
        srl(R_S1, R_T1, 8), or_(R_S1, R_S1, R_T2),
        andi(R_T9, R_T1, 0xFF), or_(R_T9, R_T9, R_T2),
        ori(R_T6, R_ZERO, 0),
        "gr", ori(R_T2, R_ZERO, 7), beq(R_T6, R_T2, "gd"), NOP, ori(R_T7, R_ZERO, 0),
        "gc", ori(R_T2, R_ZERO, 5), beq(R_T7, R_T2, "gn"), NOP,
        addu(R_T2, R_S0, R_T7), lbu(R_T3, 0, R_T2), NOP,
        srlv(R_T3, R_T3, R_T6), andi(R_T3, R_T3, 1),
        beq(R_T3, R_ZERO, "gb"), NOP,
        addu(R_A2, R_T4, R_ZERO), addu(R_A3, R_T5, R_ZERO), j_("gp"), NOP,
        "gb", addu(R_A2, R_S1, R_ZERO), addu(R_A3, R_T9, R_ZERO),
        "gp",
        "gw1", lw(R_T8, 0x04, R_S6), NOP, andi(R_T8, R_T8, 0x10), bne(R_T8, R_ZERO, "gw1"), NOP,
        sw(R_A2, 0x8c, R_S6),
        "gw2", lw(R_T8, 0x04, R_S6), NOP, andi(R_T8, R_T8, 0x10), bne(R_T8, R_ZERO, "gw2"), NOP,
        sw(R_A3, 0x8c, R_S6),
        addiu(R_T7, R_T7, 1), j_("gc"), NOP,
        "gn", addiu(R_T6, R_T6, 1), j_("gr"), NOP,
        "gd", lw(R_S1, 12, R_SP), lw(R_S0, 16, R_SP), lw(R_RA, 20, R_SP), addiu(R_SP, R_SP, 24), jr_ra(), NOP,

        "draw_text",
        addiu(R_SP, R_SP, -16), sw(R_RA, 12, R_SP), sw(R_S0, 8, R_SP), sw(R_S1, 4, R_SP), sw(R_S2, 0, R_SP),
        addu(R_S0, R_A0, R_ZERO), addu(R_S1, R_A1, R_ZERO), addu(R_S2, R_A2, R_ZERO),
        "tl", lbu(R_A2, 0, R_S2), NOP, ori(R_T2, R_ZERO, 0xFF), beq(R_A2, R_T2, "td"), NOP,
        addu(R_A0, R_S0, R_ZERO), addu(R_A1, R_S1, R_ZERO), jal_("draw_glyph"), NOP,
        addiu(R_S0, R_S0, 6), addiu(R_S2, R_S2, 1), j_("tl"), NOP,
        "td", lw(R_S2, 0, R_SP), lw(R_S1, 4, R_SP), lw(R_S0, 8, R_SP), lw(R_RA, 12, R_SP), addiu(R_SP, R_SP, 16), jr_ra(), NOP,

        # =====================================================================
        # DATA SECTION (starts with init_data so check_load_use_hazards stops here!)
        # =====================================================================
        "init_data", *emit_bytes(bytes(init_blob)),
        "font_data", *emit_bytes(bytes(font_blob)),
        "icon_data", *emit_bytes(ICON_BLOB),
        "ascii_lut", *emit_bytes(bytes(FONT_INDEX.get(chr(c), 0) for c in range(128))),
        "crc32_tbl", *emit_bytes(crc_tbl_blob),
        "pow10_tbl", 100000, 10000, 1000, 100, 10, 1, 0,

        "menu_lbls",
        lambda labels, pc, b: b + labels["m0"] * 4,
        lambda labels, pc, b: b + labels["m1"] * 4,
        lambda labels, pc, b: b + labels["m2"] * 4,
        lambda labels, pc, b: b + labels["m3"] * 4,
        lambda labels, pc, b: b + labels["m4"] * 4,
        lambda labels, pc, b: b + labels["m5"] * 4,

        "m0", *emit_bytes(enc_txt("CRC SELF-CHECK")),
        "m1", *emit_bytes(enc_txt("PSRAM BENCH")),
        "m2", *emit_bytes(enc_txt("LCD FPS TEST")),
        "m3", *emit_bytes(enc_txt("KEYPAD SCAN")),
        "m4", *emit_bytes(enc_txt("SYS + SD INFO")),
        "m5", *emit_bytes(enc_txt("SHOW SPLASH")),

        "t_hdr",    *emit_bytes(enc_txt("PSRAM DIAG")),
        "t_bdg",    *emit_bytes(enc_txt("60K")),
        "t_ftr",    *emit_bytes(enc_txt("2/8 OK 4 *+#")),
        "t_v1_hdr", *emit_bytes(enc_txt("CRC CHECK")),
        "t_v2_hdr", *emit_bytes(enc_txt("PSRAM TEST")),
        "t_v3_hdr", *emit_bytes(enc_txt("LCD FPS")),
        "t_v4_hdr", *emit_bytes(enc_txt("KEYPAD")),
        "t_v5_hdr", *emit_bytes(enc_txt("SYS INFO")),
        "t_chk",    *emit_bytes(enc_txt("CHECKING 60KB...")),
        "t_sz",     *emit_bytes(enc_txt("SIZE: 61440B (15C)")),
        "t_bs",     *emit_bytes(enc_txt("BASE: 0xA2520000")),
        "t_exp",    *emit_bytes(enc_txt("EXP: ")),
        "t_got",    *emit_bytes(enc_txt("GOT: ")),
        "t_cpass",  *emit_bytes(enc_txt("PASS! 15/15 CLUS")),
        "t_c15",    *emit_bytes(enc_txt("ZERO DMA ERRORS")),
        "t_cfail",  *emit_bytes(enc_txt("FAIL! CORRUPT")),
        "t_bsec",   *emit_bytes(enc_txt("BAD SEC: ")),
        "t_brng",   *emit_bytes(enc_txt("2880KB A253-A27F")),
        "t_berr",   *emit_bytes(enc_txt("ERRS: ")),
        "t_bms",    *emit_bytes(enc_txt("MS  : ")),
        "t_bkbs",   *emit_bytes(enc_txt("KB/S: ")),
        "t_bpass",  *emit_bytes(enc_txt("PSRAM OK! 2.8M")),
        "t_bfail",  *emit_bytes(enc_txt("PSRAM ERRORS!")),
        "t_frm",    *emit_bytes(enc_txt("FRAMES: 20 FILLS")),
        "t_fps",    *emit_bytes(enc_txt("FPS : ")),
        "t_kpl",    *emit_bytes(enc_txt("KP_L: ")),
        "t_kph",    *emit_bytes(enc_txt("KP_H: ")),
        "t_kex",    *emit_bytes(enc_txt("HOLD *+# -> MENU")),
        "t_kup",    *emit_bytes(enc_txt("UP")),
        "t_kdn",    *emit_bytes(enc_txt("DN")),
        "t_klt",    *emit_bytes(enc_txt("LT")),
        "t_krt",    *emit_bytes(enc_txt("RT")),
        "t_kok",    *emit_bytes(enc_txt("OK")),
        "t_ip1",    *emit_bytes(enc_txt("P1 LBA: ")),
        "t_ip2",    *emit_bytes(enc_txt("P2 LBA: ")),
        "t_ihc",    *emit_bytes(enc_txt("SD HC : ")),
        "t_isc",    *emit_bytes(enc_txt("IRQ SC: ")),
        "t_ipc",    *emit_bytes(enc_txt("PC    : ")),
        "t_itk",    *emit_bytes(enc_txt("TIMER : ")),
    ]
    return assemble(ops, base=base)


def build_psdiag_bin() -> tuple[bytes, bytes, int, int]:
    """Assemble full 61,440 B PSDIAG.BIN with splash, pattern, FNV-1a table & IEEE CRC-32."""
    code = build_psram_diag_code(BASE_ADDR)
    assert len(code) <= SPLASH_OFF, f"Code overflowed SPLASH_OFF: {len(code)}B > {SPLASH_OFF}B"
    hazards = check_load_use_hazards(code)
    assert hazards == 0, f"Found {hazards} MIPS-I load-use hazards!"

    # Verify zero divu instructions in code section
    data_start = code.find(bytes([0x00, 0xFE, 0x00, 0xEF]))
    code_only = code[:data_start] if data_start > 0 else code
    for i in range(0, len(code_only), 4):
        w = struct.unpack_from("<I", code_only, i)[0]
        if (w >> 26) == 0 and (w & 0x3F) == 0x1B:
            raise AssertionError(f"Forbidden divu found at offset {i:#x}")

    splash = generate_splash_rgb565()
    assert len(splash) == 128 * 160 * 2 == 40960

    tail = build_tail_pattern()

    img = bytearray(TOTAL_SIZE)
    img[0:len(code)] = code
    img[SPLASH_OFF:SPLASH_OFF + len(splash)] = splash
    img[TAIL_OFF:TAIL_OFF + len(tail)] = tail

    # Compute & write 119 per-sector FNV-1a hashes (sectors 0..118)
    for sec in range(FNV_SECTORS):
        sec_bytes = bytes(img[sec * 512:(sec + 1) * 512])
        struct.pack_into("<I", img, FNV_TBL_OFF + sec * 4, fnv1a_32(sec_bytes))

    # Compute & write IEEE CRC-32 over [0..61435]
    crc = zlib.crc32(img[0:CRC_OFF]) & 0xFFFFFFFF
    struct.pack_into("<I", img, CRC_OFF, crc)

    # Independent readback verification in Python
    assert (zlib.crc32(img[0:CRC_OFF]) & 0xFFFFFFFF) == struct.unpack_from("<I", img, CRC_OFF)[0]
    for sec in range(FNV_SECTORS):
        exp = struct.unpack_from("<I", img, FNV_TBL_OFF + sec * 4)[0]
        got = fnv1a_32(bytes(img[sec * 512:(sec + 1) * 512]))
        assert exp == got, f"Sector {sec} FNV mismatch!"

    return bytes(img), splash, len(code), crc


def write_ppm(path: str, splash_be565: bytes) -> None:
    W, H = 128, 160
    os.makedirs(os.path.dirname(os.path.abspath(path)), exist_ok=True)
    with open(path, "wb") as f:
        f.write(f"P6\n{W} {H}\n255\n".encode("ascii"))
        rgb = bytearray(W * H * 3)
        for i in range(W * H):
            px = struct.unpack_from(">H", splash_be565, i * 2)[0]
            r = ((px >> 11) & 0x1F) * 255 // 31
            g = ((px >> 5) & 0x3F) * 255 // 63
            b = (px & 0x1F) * 255 // 31
            rgb[i * 3 + 0] = r
            rgb[i * 3 + 1] = g
            rgb[i * 3 + 2] = b
        f.write(rgb)


def main() -> int:
    ap = argparse.ArgumentParser(description="Build 60 KB PSDIAG.BIN for Moto A200 2026 PSRAM Boot Menu v4")
    ap.add_argument("--dry-run", action="store_true", help="Assemble & verify offline only")
    ap.add_argument("--out-dir", default="apps/sd_card/exports", help="Output folder for PSDIAG.BIN/.CFG")
    ap.add_argument("--copy-to", default=None, help="Optional microSD destination folder (e.g. F:\\APPS)")
    ap.add_argument("--preview-ppm", default=None, help="Optional path to export splash screen preview as PPM")
    args = ap.parse_args()

    blob, splash, code_len, crc = build_psdiag_bin()
    print(
        f"[ok] PSDIAG.BIN: {len(blob)} B ({TOTAL_SECTORS} sectors, {TOTAL_SECTORS // 8} clusters @ spc=8), "
        f"code={code_len} B (0x{BASE_ADDR:08X}..0x{BASE_ADDR + code_len:08X}), "
        f"crc32=0x{crc:08X}, hazards=0, divu=0"
    )
    if args.preview_ppm:
        write_ppm(args.preview_ppm, splash)
        print(f"[ok] Splash preview written: {args.preview_ppm}")
    if args.dry_run:
        return 0

    os.makedirs(args.out_dir, exist_ok=True)
    bin_path = os.path.join(args.out_dir, "PSDIAG.BIN")
    cfg_path = os.path.join(args.out_dir, "PSDIAG.CFG")
    with open(bin_path, "wb") as f:
        f.write(blob)

    manifest = "\n".join([
        "name=PSRAM DIAG V1",
        "bin=PSDIAG.BIN",
        f"load=0x{BASE_ADDR:08X}",
        f"entry=0x{BASE_ADDR:08X}",
        f"state=0x{DIAG_ST:08X}",
        f"size={len(blob)}",
        f"sectors={TOTAL_SECTORS}",
        f"clusters={TOTAL_SECTORS // 8}",
        f"crc32=0x{crc:08X}",
        "arch=MIPS32-LE",
        "lcd=GC9109-128x160-RGB565",
        "",
    ])
    with open(cfg_path, "w", encoding="ascii", newline="\n") as f:
        f.write(manifest)
    print(f"  BIN: {bin_path}")
    print(f"  CFG: {cfg_path}")

    if args.copy_to:
        if not os.path.isdir(args.copy_to):
            raise FileNotFoundError(f"Destination folder not found: {args.copy_to}")
        for src in (bin_path, cfg_path):
            dst = os.path.join(args.copy_to, os.path.basename(src))
            shutil.copy2(src, dst)
            assert open(src, "rb").read() == open(dst, "rb").read(), f"Readback mismatch: {dst}"
            print(f"  Copied & verified: {dst} ({os.path.getsize(dst)} B)")
    return 0


if __name__ == "__main__":
    sys.exit(main())
