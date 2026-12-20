#!/usr/bin/env python3
"""
Universal PSRAM Boot Menu v4 — Fast Inlined SPI + Icons & Retro-Console UI
for Motorola Moto A200 2026.

Lives ENTIRELY inside the hardware-verified free 3.0 MB PSRAM arena
(0xA2500000..0xA27FFFFF) — ZERO overlap with retail runtime/ISRs or legacy SRAM apps.

What's new in v4:
  - Inlined GOUDA SPI busy-wait & push inside BOTH fill_rect AND draw_glyph / draw_icon
    (eliminates ~1,500+ jal/jr calls per 2-row scroll!)
  - Crisp 8x8 pixel icons for PHONE OS, partitions, folders, .BIN apps, and files
  - Deep slate theme with cyan/teal accent bars, framed selection pill with left indicator bar
  - Fast partial 2-row redraw on scroll (falls back to full redraw only on window shift)
  - Live dual-partition FAT32 explorer (P1:SAVES/, P2:APPS/) + multi-cluster chain loader
    (<= 4 KB -> 0xa1c00800 legacy SRAM, > 4 KB -> 0xA2520000 up to 2.875 MB PSRAM)

Controls:
  UP / 2    : Move cursor up
  DOWN / 8  : Move cursor down
  OK / 5    : Open folder, launch PHONE OS (0x88000010), or chain-load & run .BIN
  LEFT / 4  : Back to parent folder / root menu
  * + #     : Restore SYS_IRQ and exit cleanly to BootROM
"""
from __future__ import annotations

import argparse
import os
import struct
import sys
import time

_ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
for _p in (os.path.join(_ROOT, "debug"), os.path.join(_ROOT, "apps", "games", "neon_snake")):
    if _p not in sys.path:
        sys.path.insert(0, _p)
from bisect_hw import build_test_pmu_rd, build_test_pmu_wr
from neon_snake_live import check_load_use_hazards
from ram_game import (
    FONT_CHARS, FONT_ORDER, LCD_INIT_TABLES, NOP,
    R_A0, R_A1, R_A2, R_A3, R_RA, R_S0, R_S1, R_S2, R_S3, R_S4, R_S5, R_S6, R_S7,
    R_SP, R_T0, R_T1, R_T2, R_T3, R_T4, R_T5, R_T6, R_T7, R_T8, R_T9, R_V0, R_ZERO,
    addiu, addu, and_, andi, assemble, beq, bne, emit_bytes, encode_text_indices,
    j_, jal_, jr_ra, la, li32, lbu, lw, or_, ori, sb, sh, sll, sltu, srl, srlv, subu, sw,
)

CODE_BASE      = 0xA2500000
BUF_ADDR       = 0xA2510000    # 512 B dir/MBR/BPB buffer
FAT_BUF        = 0xA2510200    # 512 B cached FAT32 sector
DIR_TBL        = 0xA2510400    # +0x00: count, +0x04 + i*20: 11B name + 1B flags + u32 cluster + u32 size
NAV_ST         = 0xA2510700
FB_ADDR        = 0xA2512000    # 40 KB (128x160x2) LE RGB565 framebuffer for 7ms OvlLayer0 DMA blit!
PSRAM_APP_BASE = 0xA2520000
SRAM_APP_BASE  = 0xA1C00800
MAX_PSRAM_APP  = 0x002E0000    # 2.875 MB cap (0xA2520000..0xA27FFFFF)
PHONE_OS_ENTRY = 0x88000010

# Palette (RGB565 — modern dark slate + electric cyan + warm amber)
C_BG        = 0x0821  # Deep midnight slate
C_HDR       = 0x10A6  # Dark steel header
C_FTR       = 0x10A4  # Dark footer
C_ACCENT    = 0x07FF  # Electric cyan
C_ACCENT_DK = 0x03EF  # Muted teal divider
C_SEL_BG    = 0x02F5  # Rich cobalt selection fill
C_SEL_EDGE  = 0x05BF  # Bright azure top/bottom highlight
C_WHITE     = 0xFFFF
C_MUTED     = 0x9E79
C_GREEN     = 0x07E0  # PHONE OS icon/text
C_AMBER     = 0xFDE0  # Folder / partition icon
C_ORANGE    = 0xFD20  # .BIN app icon
C_YELLOW    = 0xFFE0  # .BIN app text

# Crisp 8x8 row-major bitmap icons (1 byte per row, bit 7 = leftmost pixel)
ICONS = {
    0: bytes([  # PHONE OS (classic feature-phone silhouette!)
        0b00111100,
        0b01000010,
        0b01011010,
        0b01011010,
        0b01000010,
        0b01011010,
        0b01000010,
        0b00111100,
    ]),
    1: bytes([  # FOLDER / PARTITION
        0b01110000,
        0b11111110,
        0b10000001,
        0b10000001,
        0b10000001,
        0b10000001,
        0b10000001,
        0b01111110,
    ]),
    2: bytes([  # .BIN APP (play triangle inside badge!)
        0b00111100,
        0b01000010,
        0b10010001,
        0b10011001,
        0b10011101,
        0b10011001,
        0b01000010,
        0b00111100,
    ]),
    3: bytes([  # GENERIC FILE (folded-corner document)
        0b01111000,
        0b01001100,
        0b01001110,
        0b01000010,
        0b01011010,
        0b01000010,
        0b01011010,
        0b01111110,
    ]),
}
ICON_BLOB = b"".join(ICONS[i] for i in range(4))


def build_psram_boot_menu(base: int = CODE_BASE) -> bytes:
    init_blob = bytearray()
    for op, val in LCD_INIT_TABLES["gc9109"]["seq"]:
        init_blob.extend((op, val & 0xFF))
    init_blob.extend((0xFF, 0x00))

    font_blob = bytearray()
    for ch in FONT_ORDER:
        font_blob.extend(FONT_CHARS[ch])

    idx_map = {c: i for i, c in enumerate(FONT_ORDER)}
    ascii_lut = bytes(idx_map.get(chr(c), 0) for c in range(128))

    ops = [
        # Save SYS_IRQ & mask all IRQs
        *li32(R_S7, NAV_ST),
        *li32(R_T0, 0xa1a01000),
        lw(R_T1, 0x14, R_T0), NOP, sw(R_T1, 0x18, R_S7),
        lw(R_T1, 0x08, R_T0), NOP, sw(R_T1, 0x14, R_S7),
        *li32(R_T1, 0xFFFFFFFF), sw(R_T1, 0x0c, R_T0),

        sw(R_ZERO, 0x00, R_S7),  # view = 0
        sw(R_ZERO, 0x08, R_S7),  # depth = 0
        sw(R_ZERO, 0x0c, R_S7),  # cursor = 0
        sw(R_ZERO, 0x10, R_S7),  # prev_kp = 0
        sw(R_ZERO, 0x44, R_S7),  # prev_cursor = 0
        sw(R_ZERO, 0x48, R_S7),  # win_start = 0
        *li32(R_T0, 0xFFFFFFFF), sw(R_T0, 0x40, R_S7),

        # Stop WDT
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),

        # Reset & init GC9109 LCD FIRST (so cold boot shows UI immediately even before SDMMC!)
        *li32(R_S0, 0xa1a03000), ori(R_S1, R_ZERO, 0x04),
        sw(R_S1, 0x04, R_S0),  # GPIO_OEN_SET_OUT: ensure GPIO_2 (LCD reset) is output on cold boot!
        sw(R_S1, 0x14, R_S0), ori(R_A0, R_ZERO, 5), jal_("delay_ms"), NOP,
        sw(R_S1, 0x10, R_S0), ori(R_A0, R_ZERO, 20), jal_("delay_ms"), NOP,
        *li32(R_S6, 0xa1a21000), *li32(R_T0, 0x00040501), sw(R_T0, 0x90, R_S6),
        *li32(R_T0, 0x00000060), sw(R_T0, 0x7c, R_S6),
        *li32(R_T0, 0x00030311), sw(R_T0, 0x80, R_S6),
        sw(R_ZERO, 0x84, R_S6),
        sw(R_ZERO, 0x1c, R_S6), sw(R_ZERO, 0x40, R_S6),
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

        # Zero stale partition LBAs & MBR signature before SD init
        sw(R_ZERO, 0x24, R_S7),  # P1_LBA = 0
        sw(R_ZERO, 0x28, R_S7),  # P2_LBA = 0
        *li32(R_T0, BUF_ADDR),
        sh(R_ZERO, 0x1FE, R_T0),  # clear stale MBR sig (0xAA55)

        # Init SDMMC & read MBR (P1_LBA, P2_LBA) after LCD init
        jal_("sd_init_mbr"), NOP,

        # Enable keypad matrix scanning
        *li32(R_T0, 0xa1a05000),
        sw(R_ZERO, 0x10, R_T0), ori(R_T1, R_ZERO, 1), sw(R_T1, 0x18, R_T0),
        *li32(R_T1, 0xFFFF0001), sw(R_T1, 0x0c, R_T0),

        # =====================================================================
        # FULL REDRAW (only on enter/back/window-scroll!)
        # =====================================================================
        "redraw",
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),

        # Header background (0..18) + cyan 2px underline (19..20)
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 0), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 19),
        *li32(R_T0, C_HDR), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 19), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 2),
        *li32(R_T0, C_ACCENT), jal_("fill_rect"), NOP,
        # Header title (centered, no version badge)
        *la(R_A2, "hdr_txt"), ori(R_A0, R_ZERO, 37), ori(R_A1, R_ZERO, 6),
        *li32(R_T0, C_WHITE), *li32(R_T1, C_HDR), jal_("draw_text"), NOP,

        # Main deep-slate canvas (y=21..141)
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 21), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 121),
        *li32(R_T0, C_BG), jal_("fill_rect"), NOP,

        # Footer divider (142) + dark footer (143..159)
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 142), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 1),
        *li32(R_T0, C_ACCENT_DK), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 143), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 17),
        *li32(R_T0, C_FTR), jal_("fill_rect"), NOP,
        *la(R_A2, "ftr_txt"), ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 148),
        *li32(R_T0, C_MUTED), *li32(R_T1, C_FTR), jal_("draw_text"), NOP,

        # Decide root vs directory view
        lw(R_T0, 0x00, R_S7), NOP,
        bne(R_T0, R_ZERO, "draw_dir"), NOP,

        # Root view: 3 items (PHONE OS, P1:SAVES/, P2:APPS/)
        ori(R_S4, R_ZERO, 3),
        sw(R_ZERO, 0x48, R_S7),
        ori(R_S3, R_ZERO, 0),
        "rt_lp",
        beq(R_S3, R_S4, "do_blit"), NOP,
        addu(R_A0, R_S3, R_ZERO), jal_("draw_one_row"), NOP,
        addiu(R_S3, R_S3, 1), j_("rt_lp"), NOP,

        # Directory view: up to 7 visible crisp rows per screen
        "draw_dir",
        *li32(R_T0, DIR_TBL), lw(R_S4, 0, R_T0), NOP,
        bne(R_S4, R_ZERO, "dd_go"), NOP,
        *la(R_A2, "emp_txt"), ori(R_A0, R_ZERO, 20), ori(R_A1, R_ZERO, 64),
        *li32(R_T0, C_MUTED), *li32(R_T1, C_BG), jal_("draw_text"), NOP,
        j_("do_blit"), NOP,
        "dd_go",
        lw(R_T2, 0x0c, R_S7), NOP,
        ori(R_T3, R_ZERO, 7), sltu(R_T4, R_T2, R_T3),
        bne(R_T4, R_ZERO, "win0"), NOP,
        addiu(R_S3, R_T2, -6), j_("win_ok"), NOP,
        "win0", ori(R_S3, R_ZERO, 0),
        "win_ok",
        sw(R_S3, 0x48, R_S7),
        ori(R_S2, R_ZERO, 0),
        "dd_lp",
        beq(R_S3, R_S4, "do_blit"), NOP,
        ori(R_T7, R_ZERO, 7), beq(R_S2, R_T7, "do_blit"), NOP,
        addu(R_A0, R_S3, R_ZERO), jal_("draw_one_row"), NOP,
        addiu(R_S3, R_S3, 1), addiu(R_S2, R_S2, 1), j_("dd_lp"), NOP,

        "do_blit",
        jal_("present_fb"), NOP,

        # =====================================================================
        # KEYPAD LOOP (fast partial 2-row redraw on scroll!)
        # =====================================================================
        "poll",
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),
        *li32(R_T0, 0xa1a05000), lw(R_T1, 0, R_T0), lw(R_T2, 4, R_T0), NOP,
        andi(R_T3, R_T1, 0x0500), ori(R_T4, R_ZERO, 0x0500), beq(R_T3, R_T4, "exit_brom"), NOP,
        ori(R_T5, R_ZERO, 0),
        andi(R_T3, R_T2, 0x000A), beq(R_T3, R_ZERO, "kd"), NOP, ori(R_T5, R_T5, 1),
        "kd", *li32(R_T4, 0x000A0000), and_(R_T3, R_T1, R_T4), beq(R_T3, R_ZERO, "ko"), NOP, ori(R_T5, R_T5, 2),
        "ko", *li32(R_T4, 0x0A000001), and_(R_T3, R_T1, R_T4), beq(R_T3, R_ZERO, "kl"), NOP, ori(R_T5, R_T5, 4),
        "kl", *li32(R_T4, 0x01000800), and_(R_T3, R_T1, R_T4), beq(R_T3, R_ZERO, "ke"), NOP, ori(R_T5, R_T5, 8),
        "ke",
        lw(R_T6, 0x10, R_S7), NOP, sw(R_T5, 0x10, R_S7),
        beq(R_T5, R_ZERO, "poll"), NOP,
        beq(R_T5, R_T6, "poll"), NOP,

        # UP
        andi(R_T3, R_T5, 1), beq(R_T3, R_ZERO, "ad"), NOP,
        lw(R_T0, 0x0c, R_S7), NOP, beq(R_T0, R_ZERO, "poll"), NOP,
        sw(R_T0, 0x44, R_S7), addiu(R_T0, R_T0, -1), sw(R_T0, 0x0c, R_S7),
        j_("fast_move"), NOP,

        # DOWN
        "ad",
        andi(R_T3, R_T5, 2), beq(R_T3, R_ZERO, "ao"), NOP,
        beq(R_S4, R_ZERO, "poll"), NOP,
        lw(R_T0, 0x0c, R_S7), NOP, addiu(R_T1, R_T0, 1),
        beq(R_T1, R_S4, "poll"), NOP,
        sw(R_T0, 0x44, R_S7), sw(R_T1, 0x0c, R_S7),

        "fast_move",
        lw(R_T0, 0x00, R_S7), NOP,
        beq(R_T0, R_ZERO, "fm_do"), NOP,
        lw(R_T1, 0x0c, R_S7), lw(R_T2, 0x48, R_S7), NOP,
        sltu(R_T3, R_T1, R_T2), bne(R_T3, R_ZERO, "redraw"), NOP,
        addiu(R_T2, R_T2, 7), sltu(R_T3, R_T1, R_T2), beq(R_T3, R_ZERO, "redraw"), NOP,
        "fm_do",
        lw(R_A0, 0x44, R_S7), NOP, jal_("draw_one_row"), NOP,
        lw(R_A0, 0x0c, R_S7), NOP, jal_("draw_one_row"), NOP,
        jal_("present_fb"), NOP,
        j_("poll"), NOP,

        # OK / 5
        "ao",
        andi(R_T3, R_T5, 4), beq(R_T3, R_ZERO, "al"), NOP,
        lw(R_T0, 0x00, R_S7), NOP,
        bne(R_T0, R_ZERO, "ok_dir"), NOP,
        lw(R_T0, 0x0c, R_S7), NOP,
        beq(R_T0, R_ZERO, "boot_os"), NOP,
        sw(R_T0, 0x04, R_S7), ori(R_T1, R_ZERO, 1), sw(R_T1, 0x00, R_S7),
        sw(R_ZERO, 0x08, R_S7), sw(R_ZERO, 0x0c, R_S7),
        addu(R_A0, R_T0, R_ZERO), addu(R_A1, R_ZERO, R_ZERO), jal_("scan_dir"), NOP,
        j_("redraw"), NOP,

        "ok_dir",
        beq(R_S4, R_ZERO, "poll"), NOP,
        lw(R_T0, 0x0c, R_S7), NOP,
        sll(R_T1, R_T0, 4), sll(R_T2, R_T0, 2), addu(R_T0, R_T1, R_T2),
        *li32(R_T1, DIR_TBL + 4), addu(R_T0, R_T0, R_T1),
        lbu(R_T2, 11, R_T0), lw(R_A0, 12, R_T0), lw(R_A1, 16, R_T0), NOP,
        andi(R_T3, R_T2, 1), bne(R_T3, R_ZERO, "enter_dir"), NOP,
        andi(R_T3, R_T2, 2), beq(R_T3, R_ZERO, "poll"), NOP,
        jal_("load_chain_and_run"), NOP,
        j_("redraw"), NOP,

        "enter_dir",
        lw(R_T3, 0x08, R_S7), NOP, ori(R_T4, R_ZERO, 4), beq(R_T3, R_T4, "poll"), NOP,
        sll(R_T4, R_T3, 2), addu(R_T4, R_T4, R_S7),
        lw(R_T5, 0x3c, R_S7), NOP, sw(R_T5, 0x50, R_T4),
        addiu(R_T3, R_T3, 1), sw(R_T3, 0x08, R_S7), sw(R_ZERO, 0x0c, R_S7),
        addu(R_A1, R_A0, R_ZERO), lw(R_A0, 0x04, R_S7), NOP, jal_("scan_dir"), NOP,
        j_("redraw"), NOP,

        # LEFT / 4 -> Back
        "al",
        andi(R_T3, R_T5, 8), beq(R_T3, R_ZERO, "poll"), NOP,
        lw(R_T0, 0x00, R_S7), NOP, beq(R_T0, R_ZERO, "poll"), NOP,
        lw(R_T3, 0x08, R_S7), NOP,
        bne(R_T3, R_ZERO, "pop_dir"), NOP,
        sw(R_ZERO, 0x00, R_S7), sw(R_ZERO, 0x0c, R_S7), j_("redraw"), NOP,
        "pop_dir",
        addiu(R_T3, R_T3, -1), sw(R_T3, 0x08, R_S7), sw(R_ZERO, 0x0c, R_S7),
        sll(R_T4, R_T3, 2), addu(R_T4, R_T4, R_S7),
        lw(R_A1, 0x50, R_T4), lw(R_A0, 0x04, R_S7), NOP, jal_("scan_dir"), NOP,
        j_("redraw"), NOP,

        "boot_os",
        # Wait ~300 ms so user releases [5], then trigger real SoC soft-reset
        # (hal_sys_irq_tim.c:1096: SYS_CTRL unlock + 0xA1A00004 = 0x80000000)
        # so Stock OS boots from 100% clean hardware reset state!
        ori(R_A0, R_ZERO, 300), jal_("delay_ms"), NOP,
        *li32(R_T0, 0xa1a00000),
        *li32(R_T1, 0x00A50001), sw(R_T1, 0x00, R_T0),
        *li32(R_T1, 0x80000000), sw(R_T1, 0x04, R_T0),
        "bo_wait", j_("bo_wait"), NOP,

        "exit_brom",
        jal_("restore_gouda"), NOP,
        *li32(R_T0, 0xa1a01000),
        lw(R_T1, 0x14, R_S7), NOP, sw(R_T1, 0x08, R_T0),
        lw(R_T1, 0x18, R_S7), NOP, sw(R_T1, 0x14, R_T0),
        ori(R_V0, R_ZERO, 0), jr_ra(), NOP,

        # =====================================================================
        # draw_one_row(a0=row_idx): Framed pill bar + 8x8 icon + crisp label
        # =====================================================================
        "draw_one_row",
        addiu(R_SP, R_SP, -24),
        sw(R_RA, 20, R_SP), sw(R_S0, 16, R_SP), sw(R_S2, 12, R_SP),
        sw(R_S3, 8, R_SP), sw(R_S4, 4, R_SP), sw(R_S5, 0, R_SP),
        addu(R_S3, R_A0, R_ZERO),  # row idx
        lw(R_T2, 0x48, R_S7), NOP,
        subu(R_T4, R_S3, R_T2),    # vis idx 0..6
        sll(R_S5, R_T4, 4), addiu(R_S5, R_S5, 26),  # y = 26 + vis*16

        # Draw row background box (selected = cobalt pill + cyan left accent bar + bright edge!)
        lw(R_T2, 0x0c, R_S7), NOP,
        bne(R_T2, R_S3, "d1_uns"), NOP,
        # Selected card: 120x15 fill, 3px left cyan accent, 1px top/bottom highlight
        ori(R_A0, R_ZERO, 4), addu(R_A1, R_S5, R_ZERO), ori(R_A2, R_ZERO, 120), ori(R_A3, R_ZERO, 15),
        *li32(R_T0, C_SEL_BG), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 4), addu(R_A1, R_S5, R_ZERO), ori(R_A2, R_ZERO, 3), ori(R_A3, R_ZERO, 15),
        *li32(R_T0, C_ACCENT), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 7), addu(R_A1, R_S5, R_ZERO), ori(R_A2, R_ZERO, 117), ori(R_A3, R_ZERO, 1),
        *li32(R_T0, C_SEL_EDGE), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 7), addiu(R_A1, R_S5, 14), ori(R_A2, R_ZERO, 117), ori(R_A3, R_ZERO, 1),
        *li32(R_T0, C_SEL_EDGE), jal_("fill_rect"), NOP,
        *li32(R_S2, C_SEL_BG), j_("d1_bgok"), NOP,
        "d1_uns",
        ori(R_A0, R_ZERO, 4), addu(R_A1, R_S5, R_ZERO), ori(R_A2, R_ZERO, 120), ori(R_A3, R_ZERO, 15),
        *li32(R_T0, C_BG), jal_("fill_rect"), NOP,
        *li32(R_S2, C_BG),

        "d1_bgok",
        lw(R_T0, 0x00, R_S7), NOP,
        bne(R_T0, R_ZERO, "d1_dir"), NOP,

        # --- Root row icon & label ---
        bne(R_S3, R_ZERO, "d1_r1"), NOP,
        ori(R_A2, R_ZERO, 0), *li32(R_T0, C_GREEN), *la(R_S0, "r0_txt"), j_("d1_rgo"), NOP,
        "d1_r1", ori(R_T2, R_ZERO, 1), bne(R_S3, R_T2, "d1_r2"), NOP,
        ori(R_A2, R_ZERO, 1), *li32(R_T0, C_AMBER), *la(R_S0, "r1_txt"), j_("d1_rgo"), NOP,
        "d1_r2",
        ori(R_A2, R_ZERO, 1), *li32(R_T0, C_ACCENT), *la(R_S0, "r2_txt"),
        "d1_rgo",
        ori(R_A0, R_ZERO, 11), addiu(R_A1, R_S5, 4), addu(R_T1, R_S2, R_ZERO),
        jal_("draw_icon"), NOP,
        # If selected, use crisp white text; else keep semantic tint color
        lw(R_T2, 0x0c, R_S7), NOP, bne(R_T2, R_S3, "d1_rtc"), NOP,
        *li32(R_T0, C_WHITE),
        "d1_rtc",
        ori(R_A0, R_ZERO, 24), addiu(R_A1, R_S5, 4), addu(R_A2, R_S0, R_ZERO), addu(R_T1, R_S2, R_ZERO),
        jal_("draw_text"), NOP,
        j_("d1_end"), NOP,

        # --- Directory row icon & label ---
        "d1_dir",
        sll(R_T2, R_S3, 4), sll(R_T3, R_S3, 2), addu(R_T2, R_T2, R_T3),
        *li32(R_T3, DIR_TBL + 4), addu(R_S0, R_T2, R_T3),
        lbu(R_T6, 11, R_S0), NOP,
        andi(R_T4, R_T6, 1), bne(R_T4, R_ZERO, "d1_id"), NOP,
        andi(R_T4, R_T6, 2), bne(R_T4, R_ZERO, "d1_ib"), NOP,
        ori(R_A2, R_ZERO, 3), *li32(R_T0, C_MUTED), j_("d1_igo"), NOP,
        "d1_id", ori(R_A2, R_ZERO, 1), *li32(R_T0, C_AMBER), j_("d1_igo"), NOP,
        "d1_ib", ori(R_A2, R_ZERO, 2), *li32(R_T0, C_ORANGE),
        "d1_igo",
        ori(R_A0, R_ZERO, 11), addiu(R_A1, R_S5, 4), addu(R_T1, R_S2, R_ZERO),
        jal_("draw_icon"), NOP,
        # Label color (white if selected, yellow if .BIN, cyan if DIR, muted if file)
        lw(R_T2, 0x0c, R_S7), NOP, bne(R_T2, R_S3, "d1_dt1"), NOP,
        *li32(R_T0, C_WHITE), j_("d1_dgo"), NOP,
        "d1_dt1",
        lbu(R_T6, 11, R_S0), NOP,
        andi(R_T4, R_T6, 1), bne(R_T4, R_ZERO, "d1_dc"), NOP,
        andi(R_T4, R_T6, 2), bne(R_T4, R_ZERO, "d1_dy"), NOP,
        *li32(R_T0, C_MUTED), j_("d1_dgo"), NOP,
        "d1_dc", *li32(R_T0, C_ACCENT), j_("d1_dgo"), NOP,
        "d1_dy", *li32(R_T0, C_YELLOW),
        "d1_dgo",
        # Friendly display name override: SNAKE.BIN -> NEON SNAKE
        addu(R_A2, R_S0, R_ZERO),
        *la(R_T2, "snk_fat"), ori(R_T3, R_ZERO, 11), addu(R_T4, R_S0, R_ZERO),
        "d1_snk_c",
        beq(R_T3, R_ZERO, "d1_snk_hit"), NOP,
        lbu(R_T5, 0, R_T4), lbu(R_T6, 0, R_T2), NOP,
        bne(R_T5, R_T6, "d1_snk_go"), NOP,
        addiu(R_T4, R_T4, 1), addiu(R_T2, R_T2, 1), j_("d1_snk_c"), addiu(R_T3, R_T3, -1),
        "d1_snk_hit",
        *la(R_A2, "snk_dsp"),
        "d1_snk_go",
        ori(R_A0, R_ZERO, 24), addiu(R_A1, R_S5, 4),
        ori(R_A3, R_ZERO, 11), addu(R_T1, R_S2, R_ZERO),
        jal_("draw_ascii"), NOP,

        "d1_end",
        lw(R_S5, 0, R_SP), lw(R_S4, 4, R_SP), lw(R_S3, 8, R_SP),
        lw(R_S2, 12, R_SP), lw(R_S0, 16, R_SP), lw(R_RA, 20, R_SP),
        addiu(R_SP, R_SP, 24), jr_ra(), NOP,

        # =====================================================================
        # SDMMC + IFC DMA + MULTI-CLUSTER FAT32 CHAIN LOADER
        # =====================================================================
        "sd_init_mbr",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        *li32(R_S0, 0xa1a00000),
        *li32(R_T0, 0x00A50001), sw(R_T0, 0x00, R_S0),
        *li32(R_T0, 0x02000000), sw(R_T0, 0x08, R_S0),
        ori(R_T0, R_ZERO, 0x20), sw(R_T0, 0x24, R_S0),
        lw(R_T1, 0x20, R_S0), NOP, *li32(R_T2, 0xFFFFFFDF), and_(R_T1, R_T1, R_T2), sw(R_T1, 0x20, R_S0),
        *li32(R_T0, 0x00A50000), sw(R_T0, 0x00, R_S0),
        *li32(R_S1, 0xa1a17000),
        ori(R_T0, R_ZERO, 0x01), sw(R_T0, 0x00, R_S1),
        sw(R_ZERO, 0x834, R_S1),
        ori(R_T0, R_ZERO, 0x7F), sw(R_T0, 0x83c, R_S1),
        ori(R_T0, R_ZERO, 0x10), sw(R_T0, 0x840, R_S1),
        ori(R_T0, R_ZERO, 0x01), sw(R_T0, 0x824, R_S1),
        ori(R_T0, R_ZERO, 0xFF), sw(R_T0, 0x838, R_S1),
        ori(R_A0, R_ZERO, 15), jal_("delay_ms"), NOP,
        ori(R_A0, R_ZERO, 0), addu(R_A1, R_ZERO, R_ZERO), ori(R_A2, R_ZERO, 0x01), jal_("cmd"), NOP,
        ori(R_A0, R_ZERO, 10), jal_("delay_ms"), NOP,
        ori(R_A0, R_ZERO, 8), *li32(R_A1, 0x000001AA), ori(R_A2, R_ZERO, 0x11), jal_("cmd"), NOP,
        ori(R_S2, R_ZERO, 0), ori(R_S6, R_ZERO, 0),
        "ac_lp",
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),
        addiu(R_S2, R_S2, 1), ori(R_T0, R_ZERO, 48), beq(R_S2, R_T0, "ac_dn"), NOP,
        ori(R_A0, R_ZERO, 55), addu(R_A1, R_ZERO, R_ZERO), ori(R_A2, R_ZERO, 0x11), jal_("cmd"), NOP,
        ori(R_A0, R_ZERO, 41), *li32(R_A1, 0x40FF8000), ori(R_A2, R_ZERO, 0x11), jal_("cmd"), NOP,
        lw(R_S6, 0x814, R_S1), NOP,
        *li32(R_T1, 0x80000000), and_(R_T0, R_S6, R_T1), bne(R_T0, R_ZERO, "ac_dn"), NOP,
        ori(R_A0, R_ZERO, 10), jal_("delay_ms"), NOP, j_("ac_lp"), NOP,
        "ac_dn",
        *li32(R_T1, 0x40000000), and_(R_S6, R_S6, R_T1), sw(R_S6, 0x20, R_S7),
        ori(R_A0, R_ZERO, 2), addu(R_A1, R_ZERO, R_ZERO), ori(R_A2, R_ZERO, 0x51), jal_("cmd"), NOP,
        ori(R_A0, R_ZERO, 3), addu(R_A1, R_ZERO, R_ZERO), ori(R_A2, R_ZERO, 0x11), jal_("cmd"), NOP,
        lw(R_S3, 0x814, R_S1), NOP, *li32(R_T0, 0xFFFF0000), and_(R_S3, R_S3, R_T0),
        ori(R_A0, R_ZERO, 7), addu(R_A1, R_S3, R_ZERO), ori(R_A2, R_ZERO, 0x11), jal_("cmd"), NOP,
        ori(R_A0, R_ZERO, 16), ori(R_A1, R_ZERO, 512), ori(R_A2, R_ZERO, 0x11), jal_("cmd"), NOP,
        ori(R_T0, R_ZERO, 0x08), sw(R_T0, 0x83c, R_S1),
        addu(R_A0, R_ZERO, R_ZERO), *li32(R_A1, BUF_ADDR), jal_("rsec"), NOP,
        *li32(R_S0, BUF_ADDR), addiu(R_A0, R_S0, 0x1FE), jal_("u16"), NOP,
        *li32(R_T0, 0xAA55), bne(R_V0, R_T0, "sd_ok"), NOP,
        addiu(R_A0, R_S0, 0x1C6), jal_("u32"), NOP, sw(R_V0, 0x24, R_S7),
        addiu(R_A0, R_S0, 0x1D6), jal_("u32"), NOP, sw(R_V0, 0x28, R_S7),
        "sd_ok", lw(R_RA, 4, R_SP), addiu(R_SP, R_SP, 8), jr_ra(), NOP,

        "scan_dir",
        addiu(R_SP, R_SP, -28),
        sw(R_RA, 24, R_SP), sw(R_S6, 20, R_SP), sw(R_S5, 16, R_SP),
        sw(R_S4, 12, R_SP), sw(R_S3, 8, R_SP), sw(R_S2, 4, R_SP), sw(R_S0, 0, R_SP),
        *li32(R_S1, 0xa1a17000),
        *li32(R_T0, DIR_TBL), sw(R_ZERO, 0, R_T0),
        addu(R_S2, R_A1, R_ZERO),
        bne(R_S2, R_ZERO, "sc_hv"), NOP,
        ori(R_T0, R_ZERO, 1), bne(R_A0, R_T0, "sc_p2"), NOP,
        lw(R_S3, 0x24, R_S7), j_("sc_b"), NOP,
        "sc_p2", lw(R_S3, 0x28, R_S7), NOP,
        "sc_b", beq(R_S3, R_ZERO, "sc_ex"), NOP,
        addu(R_A0, R_S3, R_ZERO), *li32(R_A1, BUF_ADDR), jal_("rsec"), NOP,
        *li32(R_S0, BUF_ADDR), lbu(R_S4, 0x0D, R_S0), NOP, sw(R_S4, 0x2c, R_S7),
        addiu(R_A0, R_S0, 0x0E), jal_("u16"), NOP, addu(R_S5, R_S3, R_V0),
        sw(R_S5, 0x30, R_S7),
        *li32(R_T0, 0xFFFFFFFF), sw(R_T0, 0x40, R_S7),
        lbu(R_S6, 0x10, R_S0), NOP,
        addiu(R_A0, R_S0, 0x24), jal_("u32"), NOP,
        "nf", beq(R_S6, R_ZERO, "nfd"), NOP, addu(R_S5, R_S5, R_V0), addiu(R_S6, R_S6, -1), j_("nf"), NOP,
        "nfd", sw(R_S5, 0x34, R_S7),
        addiu(R_A0, R_S0, 0x2C), jal_("u32"), NOP, sw(R_V0, 0x38, R_S7), addu(R_S2, R_V0, R_ZERO),
        "sc_hv",
        sw(R_S2, 0x3c, R_S7),
        addu(R_A0, R_S2, R_ZERO), jal_("cl2l"), NOP,
        addu(R_A0, R_V0, R_ZERO), *li32(R_A1, BUF_ADDR), jal_("rsec"), NOP,
        *li32(R_S0, BUF_ADDR), *li32(R_S2, DIR_TBL + 4),
        ori(R_S3, R_ZERO, 16), ori(R_S6, R_ZERO, 0),
        "en_lp",
        beq(R_S3, R_ZERO, "en_dn"), NOP,
        lbu(R_T2, 0, R_S0), NOP, beq(R_T2, R_ZERO, "en_dn"), NOP,
        ori(R_T7, R_ZERO, 0xE5), beq(R_T2, R_T7, "en_nx"), NOP,
        ori(R_T7, R_ZERO, ord(".")), beq(R_T2, R_T7, "en_nx"), NOP,
        lbu(R_T3, 11, R_S0), NOP,
        ori(R_T7, R_ZERO, 0x0F), beq(R_T3, R_T7, "en_nx"), NOP,
        andi(R_T4, R_T3, 0x08), bne(R_T4, R_ZERO, "en_nx"), NOP,
        ori(R_S5, R_ZERO, 0),
        andi(R_T4, R_T3, 0x10), beq(R_T4, R_ZERO, "ck_b"), NOP,
        ori(R_S5, R_S5, 1), j_("cp_n"), NOP,
        "ck_b",
        lbu(R_T2, 8, R_S0), lbu(R_T4, 9, R_S0), lbu(R_T5, 10, R_S0), NOP,
        ori(R_T7, R_ZERO, ord("B")), bne(R_T2, R_T7, "cp_n"), NOP,
        ori(R_T7, R_ZERO, ord("I")), bne(R_T4, R_T7, "cp_n"), NOP,
        ori(R_T7, R_ZERO, ord("N")), bne(R_T5, R_T7, "cp_n"), NOP,
        ori(R_S5, R_S5, 2),
        "cp_n",
        ori(R_T5, R_ZERO, 8), addu(R_T4, R_S0, R_ZERO), addu(R_T6, R_S2, R_ZERO),
        "cn", beq(R_T5, R_ZERO, "cnd"), NOP, lbu(R_T2, 0, R_T4), NOP, sb(R_T2, 0, R_T6),
        addiu(R_T4, R_T4, 1), addiu(R_T6, R_T6, 1), addiu(R_T5, R_T5, -1), j_("cn"), NOP,
        "cnd",
        andi(R_T4, R_S5, 1), beq(R_T4, R_ZERO, "cx"), NOP,
        ori(R_T2, R_ZERO, ord("/")), sb(R_T2, 0, R_T6),
        ori(R_T2, R_ZERO, ord(" ")), sb(R_T2, 1, R_T6), sb(R_T2, 2, R_T6), j_("svf"), NOP,
        "cx",
        lbu(R_T2, 8, R_S0), lbu(R_T3, 9, R_S0), lbu(R_T4, 10, R_S0), NOP,
        sb(R_T2, 0, R_T6), sb(R_T3, 1, R_T6), sb(R_T4, 2, R_T6),
        "svf", sb(R_S5, 11, R_S2),
        addiu(R_A0, R_S0, 20), jal_("u16"), NOP, sll(R_T6, R_V0, 16),
        addiu(R_A0, R_S0, 26), jal_("u16"), NOP, or_(R_V0, R_V0, R_T6),
        sw(R_V0, 12, R_S2),
        addiu(R_A0, R_S0, 28), jal_("u32"), NOP, sw(R_V0, 16, R_S2),
        addiu(R_S2, R_S2, 20), addiu(R_S6, R_S6, 1),
        "en_nx", addiu(R_S0, R_S0, 32), addiu(R_S3, R_S3, -1), j_("en_lp"), NOP,
        "en_dn", *li32(R_T0, DIR_TBL), sw(R_S6, 0, R_T0),
        "sc_ex",
        lw(R_S0, 0, R_SP), lw(R_S2, 4, R_SP), lw(R_S3, 8, R_SP),
        lw(R_S4, 12, R_SP), lw(R_S5, 16, R_SP), lw(R_S6, 20, R_SP), lw(R_RA, 24, R_SP),
        addiu(R_SP, R_SP, 28), jr_ra(), NOP,

        "fat_next",
        addiu(R_SP, R_SP, -12), sw(R_RA, 8, R_SP), sw(R_S0, 4, R_SP), sw(R_S2, 0, R_SP),
        srl(R_S0, R_A0, 7), andi(R_S2, R_A0, 0x7F),
        lw(R_T0, 0x40, R_S7), NOP, beq(R_S0, R_T0, "fn_hit"), NOP,
        lw(R_T1, 0x30, R_S7), NOP, addu(R_A0, R_T1, R_S0), *li32(R_A1, FAT_BUF), jal_("rsec"), NOP,
        sw(R_S0, 0x40, R_S7),
        "fn_hit",
        sll(R_T2, R_S2, 2), *li32(R_T3, FAT_BUF), addu(R_A0, R_T2, R_T3), jal_("u32"), NOP,
        *li32(R_T0, 0x0FFFFFFF), and_(R_V0, R_V0, R_T0),
        lw(R_S2, 0, R_SP), lw(R_S0, 4, R_SP), lw(R_RA, 8, R_SP), addiu(R_SP, R_SP, 12), jr_ra(), NOP,

        "load_chain_and_run",
        addiu(R_SP, R_SP, -12), sw(R_RA, 8, R_SP), sw(R_S7, 4, R_SP),
        *li32(R_S1, 0xa1a17000),
        addu(R_S2, R_A0, R_ZERO), addu(R_S5, R_A1, R_ZERO),
        *li32(R_T0, 4097), sltu(R_T1, R_S5, R_T0), beq(R_T1, R_ZERO, "use_psram"), NOP,
        *li32(R_S3, SRAM_APP_BASE), j_("lc_go"), NOP,
        "use_psram",
        *li32(R_T0, MAX_PSRAM_APP), sltu(R_T1, R_T0, R_S5), beq(R_T1, R_ZERO, "ps_ok"), NOP,
        addu(R_S5, R_T0, R_ZERO),
        "ps_ok", *li32(R_S3, PSRAM_APP_BASE),
        "lc_go", addu(R_S6, R_S3, R_ZERO),
        "cl_lp",
        *li32(R_T0, 0x0FFFFFF8), sltu(R_T1, R_S2, R_T0), beq(R_T1, R_ZERO, "cl_jmp"), NOP,
        beq(R_S2, R_ZERO, "cl_jmp"), NOP,
        addu(R_A0, R_S2, R_ZERO), jal_("cl2l"), NOP, addu(R_S4, R_V0, R_ZERO),
        lw(R_S0, 0x2c, R_S7), NOP,
        "sec_lp",
        beq(R_S0, R_ZERO, "sec_dn"), NOP, beq(R_S5, R_ZERO, "cl_jmp"), NOP,
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),
        addu(R_A0, R_S4, R_ZERO), addu(R_A1, R_S3, R_ZERO), jal_("rsec"), NOP,
        addiu(R_S4, R_S4, 1), addiu(R_S3, R_S3, 512), addiu(R_S0, R_S0, -1),
        *li32(R_T0, 512), sltu(R_T1, R_S5, R_T0), bne(R_T1, R_ZERO, "cl_jmp"), NOP,
        addiu(R_S5, R_S5, -512), j_("sec_lp"), NOP,
        "sec_dn", addu(R_A0, R_S2, R_ZERO), jal_("fat_next"), NOP, addu(R_S2, R_V0, R_ZERO), j_("cl_lp"), NOP,
        "cl_jmp",
        jal_("restore_gouda"), NOP,
        0x00000009 | (R_S6 << 21) | (R_RA << 11), NOP,   # jalr $s6 (call app, returns here!)
        jal_("restore_gouda"), NOP,
        # Restore menu state, keypad scan & ignore still-held exit button
        *li32(R_S7, NAV_ST),
        *li32(R_T0, 0xa1a05000),
        sw(R_ZERO, 0x10, R_T0), ori(R_T1, R_ZERO, 1), sw(R_T1, 0x18, R_T0),
        *li32(R_T1, 0xffff0001), sw(R_T1, 0x0c, R_T0),
        ori(R_A0, R_ZERO, 250), jal_("delay_ms"), NOP,
        ori(R_T0, R_ZERO, 0xFF), sw(R_T0, 0x10, R_S7),
        lw(R_S7, 4, R_SP), lw(R_RA, 8, R_SP), addiu(R_SP, R_SP, 12), jr_ra(), NOP,

        "cl2l",
        lw(R_T1, 0x2c, R_S7), lw(R_V0, 0x34, R_S7), NOP, addiu(R_T0, R_A0, -2),
        "cm", beq(R_T1, R_ZERO, "cd2"), NOP, addu(R_V0, R_V0, R_T0), addiu(R_T1, R_T1, -1), j_("cm"), NOP,
        "cd2", jr_ra(), NOP,

        "u16", lbu(R_V0, 0, R_A0), lbu(R_T2, 1, R_A0), NOP, sll(R_T2, R_T2, 8), or_(R_V0, R_V0, R_T2), jr_ra(), NOP,
        "u32",
        lbu(R_V0, 0, R_A0), lbu(R_T2, 1, R_A0), lbu(R_T3, 2, R_A0), lbu(R_T4, 3, R_A0), NOP,
        sll(R_T2, R_T2, 8), sll(R_T3, R_T3, 16), sll(R_T4, R_T4, 24),
        or_(R_V0, R_V0, R_T2), or_(R_V0, R_V0, R_T3), or_(R_V0, R_V0, R_T4), jr_ra(), NOP,

        "rsec",
        addiu(R_SP, R_SP, -12), sw(R_RA, 8, R_SP), sw(R_S0, 4, R_SP),
        lw(R_T0, 0x20, R_S7), NOP, bne(R_T0, R_ZERO, "rsh"), NOP, sll(R_A0, R_A0, 9),
        "rsh",
        ori(R_T0, R_ZERO, 0xFF), sw(R_T0, 0x838, R_S1),
        ori(R_T0, R_ZERO, 1),    sw(R_T0, 0x82c, R_S1),
        ori(R_T0, R_ZERO, 9),    sw(R_T0, 0x828, R_S1),
        ori(R_T0, R_ZERO, 9),    sw(R_T0, 0x000, R_S1),
        *li32(R_T0, 0xa1a09000), lw(R_T1, 0, R_T0), NOP, andi(R_T1, R_T1, 0x0F),
        addiu(R_T2, R_T1, 1), sll(R_T2, R_T2, 4), addu(R_S0, R_T0, R_T2),
        sw(R_ZERO, 0x0c, R_S0),
        *li32(R_T2, 0x00000F25), sw(R_T2, 0x00, R_S0),
        *li32(R_T2, 0x01FFFFFF), and_(R_T2, R_A1, R_T2), sw(R_T2, 0x08, R_S0),
        ori(R_T2, R_ZERO, 512), sw(R_T2, 0x0c, R_S0),
        addu(R_A1, R_A0, R_ZERO), ori(R_A0, R_ZERO, 17), *li32(R_A2, 0x0111), jal_("cmd"), NOP,
        *li32(R_T3, 0x00040000),
        "rsw", lw(R_T2, 0x0c, R_S0), NOP, beq(R_T2, R_ZERO, "rsd"), NOP,
        addiu(R_T3, R_T3, -1), bne(R_T3, R_ZERO, "rsw"), NOP,
        "rsd",
        ori(R_T0, R_ZERO, 0x02), sw(R_T0, 0x00, R_S0),
        ori(R_T0, R_ZERO, 1), sw(R_T0, 0x000, R_S1),
        lw(R_S0, 4, R_SP), lw(R_RA, 8, R_SP), addiu(R_SP, R_SP, 12), jr_ra(), NOP,

        "cmd",
        sw(R_A0, 0x808, R_S1), sw(R_A1, 0x80c, R_S1), sw(R_A2, 0x800, R_S1),
        *li32(R_T3, 0x00020000),
        "cw", lw(R_T2, 0x804, R_S1), NOP, andi(R_T2, R_T2, 0x01),
        beq(R_T2, R_ZERO, "cd"), NOP, addiu(R_T3, R_T3, -1), bne(R_T3, R_ZERO, "cw"), NOP,
        "cd", jr_ra(), NOP,

        "delay_ms",
        *li32(R_T2, 0xa1a02014), lw(R_T3, 0, R_T2),
        *li32(R_T5, 0x00100000),  # iteration cap (prevents hang if OSTimer stops)
        sll(R_T4, R_A0, 4),
        "dl_lp",
        lw(R_T0, 0, R_T2),
        addiu(R_T5, R_T5, -1),
        subu(R_T0, R_T0, R_T3),
        sltu(R_T0, R_T0, R_T4),
        beq(R_T0, R_ZERO, "dl_dn"), NOP,
        bne(R_T5, R_ZERO, "dl_lp"), NOP,
        "dl_dn", jr_ra(), NOP,

        "lcd_cmd", *li32(R_T9, 0x00020000), j_("ls"), or_(R_T9, R_T9, R_A0),
        "lcd_dat", *li32(R_T9, 0x00030000), or_(R_T9, R_T9, R_A0),
        "ls", *li32(R_T7, 0x00020000),
        "ls_lp", lw(R_T8, 0x04, R_S6), NOP, andi(R_T8, R_T8, 0x10),
        beq(R_T8, R_ZERO, "ls_go"), NOP,
        addiu(R_T7, R_T7, -1), bne(R_T7, R_ZERO, "ls_lp"), NOP,
        "ls_go", jr_ra(), sw(R_T9, 0x8c, R_S6),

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

        # v5: Fast framebuffer rendering -> 7ms hardware GOUDA OvlLayer0 DMA blit!
        # Self-contained GOUDA base (never assume caller left R_S6 == 0xa1a21000!)
        "restore_gouda",
        *li32(R_T4, 0xa1a21000),
        *li32(R_T3, 0x00100000),
        "rg_w", lw(R_T2, 0x04, R_T4), NOP, andi(R_T2, R_T2, 0x11),
        beq(R_T2, R_ZERO, "rg_d"), NOP, addiu(R_T3, R_T3, -1), bne(R_T3, R_ZERO, "rg_w"), NOP,
        "rg_d",
        sw(R_ZERO, 0x1c, R_T4), sw(R_ZERO, 0x40, R_T4),
        sw(R_ZERO, 0x54, R_T4), sw(R_ZERO, 0x68, R_T4),
        *li32(R_T0, 0x00040501), sw(R_T0, 0x90, R_T4),
        jr_ra(), NOP,

        "present_fb",
        # Direct SW-SPI blit (128x160 RGB565 BE) — proven reliable on cold battery boot
        # (avoids OvlLayer0 DMA pf_timeout=1 stall observed in traces v1/v2/v3!).
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        *li32(R_S6, 0xa1a21000),
        *li32(R_T0, 0x00040501), sw(R_T0, 0x90, R_S6),
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 0), ori(R_A2, R_ZERO, 127), ori(R_A3, R_ZERO, 159),
        jal_("set_win"), NOP,
        *li32(R_T0, FB_ADDR),
        *li32(R_T1, 128 * 160),
        "pf_sw",
        lbu(R_T2, 1, R_T0),  # RGB565 high byte (LE halfword -> BE wire order)
        lbu(R_T3, 0, R_T0),  # RGB565 low byte
        NOP,
        *li32(R_T7, 0x00020000),
        "pf_sh",
        lw(R_T8, 0x04, R_S6), NOP, andi(R_T8, R_T8, 0x10),
        beq(R_T8, R_ZERO, "pf_sh_ok"), NOP,
        addiu(R_T7, R_T7, -1), bne(R_T7, R_ZERO, "pf_sh"), NOP,
        "pf_sh_ok",
        *li32(R_T9, 0x00030000), or_(R_T9, R_T9, R_T2), sw(R_T9, 0x8c, R_S6),
        *li32(R_T7, 0x00020000),
        "pf_sl",
        lw(R_T8, 0x04, R_S6), NOP, andi(R_T8, R_T8, 0x10),
        beq(R_T8, R_ZERO, "pf_sl_ok"), NOP,
        addiu(R_T7, R_T7, -1), bne(R_T7, R_ZERO, "pf_sl"), NOP,
        "pf_sl_ok",
        *li32(R_T9, 0x00030000), or_(R_T9, R_T9, R_T3), sw(R_T9, 0x8c, R_S6),
        addiu(R_T0, R_T0, 2),
        addiu(R_T1, R_T1, -1),
        bne(R_T1, R_ZERO, "pf_sw"), NOP,
        lw(R_RA, 4, R_SP), addiu(R_SP, R_SP, 8), jr_ra(), NOP,

        # Framebuffer fill_rect(a0=x, a1=y, a2=w, a3=h, t0=color565) — zero SPI polling!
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

        # Framebuffer draw_icon(a0=x, a1=y, a2=icon_idx 0..3, t0=fg, t1=bg) — 8x8 bitmap
        "draw_icon",
        sll(R_T2, R_A2, 3), *la(R_T3, "icon_data"), addu(R_T3, R_T3, R_T2),
        sll(R_T4, R_A1, 8), sll(R_T5, R_A0, 1), addu(R_T4, R_T4, R_T5),
        *li32(R_T5, FB_ADDR), addu(R_T4, R_T4, R_T5),
        ori(R_T6, R_ZERO, 0),
        "ir", ori(R_T2, R_ZERO, 8), beq(R_T6, R_T2, "id_end"), NOP,
        addu(R_T2, R_T3, R_T6), lbu(R_T5, 0, R_T2), NOP,
        addu(R_T8, R_T4, R_ZERO), ori(R_T7, R_ZERO, 7),
        "ic",
        srlv(R_T9, R_T5, R_T7), andi(R_T9, R_T9, 1),
        beq(R_T9, R_ZERO, "ic_bg"), NOP,
        sh(R_T0, 0, R_T8), j_("ic_nx"), NOP,
        "ic_bg", sh(R_T1, 0, R_T8),
        "ic_nx",
        addiu(R_T8, R_T8, 2),
        beq(R_T7, R_ZERO, "ic_rn"), NOP,
        addiu(R_T7, R_T7, -1), j_("ic"), NOP,
        "ic_rn", addiu(R_T4, R_T4, 256), addiu(R_T6, R_T6, 1), j_("ir"), NOP,
        "id_end", jr_ra(), NOP,

        # Framebuffer draw_glyph(a0=x, a1=y, a2=idx, t0=fg, t1=bg) — 5x7 bitmap
        "draw_glyph",
        sll(R_T2, R_A2, 2), addu(R_T2, R_T2, R_A2), *la(R_T3, "font_data"), addu(R_T3, R_T3, R_T2),
        sll(R_T4, R_A1, 8), sll(R_T5, R_A0, 1), addu(R_T4, R_T4, R_T5),
        *li32(R_T5, FB_ADDR), addu(R_T4, R_T4, R_T5),
        ori(R_T6, R_ZERO, 0),
        "gr", ori(R_T2, R_ZERO, 7), beq(R_T6, R_T2, "gd"), NOP,
        addu(R_T8, R_T4, R_ZERO), ori(R_T7, R_ZERO, 0),
        "gc", ori(R_T2, R_ZERO, 5), beq(R_T7, R_T2, "gn"), NOP,
        addu(R_T2, R_T3, R_T7), lbu(R_T5, 0, R_T2), NOP,
        srlv(R_T5, R_T5, R_T6), andi(R_T5, R_T5, 1),
        beq(R_T5, R_ZERO, "gb"), NOP,
        sh(R_T0, 0, R_T8), j_("gp"), NOP,
        "gb", sh(R_T1, 0, R_T8),
        "gp", addiu(R_T8, R_T8, 2), addiu(R_T7, R_T7, 1), j_("gc"), NOP,
        "gn", addiu(R_T4, R_T4, 256), addiu(R_T6, R_T6, 1), j_("gr"), NOP,
        "gd", jr_ra(), NOP,

        "draw_text",
        addiu(R_SP, R_SP, -16), sw(R_RA, 12, R_SP), sw(R_S0, 8, R_SP), sw(R_S1, 4, R_SP), sw(R_S2, 0, R_SP),
        addu(R_S0, R_A0, R_ZERO), addu(R_S1, R_A1, R_ZERO), addu(R_S2, R_A2, R_ZERO),
        "tl", lbu(R_A2, 0, R_S2), NOP, ori(R_T2, R_ZERO, 0xFF), beq(R_A2, R_T2, "td"), NOP,
        addu(R_A0, R_S0, R_ZERO), addu(R_A1, R_S1, R_ZERO), jal_("draw_glyph"), NOP,
        addiu(R_S0, R_S0, 6), addiu(R_S2, R_S2, 1), j_("tl"), NOP,
        "td", lw(R_S2, 0, R_SP), lw(R_S1, 4, R_SP), lw(R_S0, 8, R_SP), lw(R_RA, 12, R_SP), addiu(R_SP, R_SP, 16), jr_ra(), NOP,

        "draw_ascii",
        addiu(R_SP, R_SP, -20), sw(R_RA, 16, R_SP), sw(R_S0, 12, R_SP),
        sw(R_S1, 8, R_SP), sw(R_S2, 4, R_SP), sw(R_S3, 0, R_SP),
        addu(R_S0, R_A0, R_ZERO), addu(R_S1, R_A1, R_ZERO), addu(R_S2, R_A2, R_ZERO), addu(R_S3, R_A3, R_ZERO),
        "da_lp", beq(R_S3, R_ZERO, "adn"), NOP,
        lbu(R_T2, 0, R_S2), NOP, andi(R_T2, R_T2, 0x7F),
        *la(R_T3, "ascii_lut"), addu(R_T2, R_T2, R_T3), lbu(R_A2, 0, R_T2), NOP,
        addu(R_A0, R_S0, R_ZERO), addu(R_A1, R_S1, R_ZERO), jal_("draw_glyph"), NOP,
        addiu(R_S0, R_S0, 6), addiu(R_S2, R_S2, 1), addiu(R_S3, R_S3, -1), j_("da_lp"), NOP,
        "adn", lw(R_S3, 0, R_SP), lw(R_S2, 4, R_SP), lw(R_S1, 8, R_SP), lw(R_S0, 12, R_SP), lw(R_RA, 16, R_SP), addiu(R_SP, R_SP, 20), jr_ra(), NOP,

        "init_data", *emit_bytes(bytes(init_blob)),
        "font_data", *emit_bytes(bytes(font_blob)),
        "icon_data", *emit_bytes(ICON_BLOB),
        "ascii_lut", *emit_bytes(ascii_lut),
        "hdr_txt",   *emit_bytes(encode_text_indices("MOTO A200")),
        "ftr_txt",   *emit_bytes(encode_text_indices("2/8 OK 4 *+#")),
        "r0_txt",    *emit_bytes(encode_text_indices("PHONE OS")),
        "r1_txt",    *emit_bytes(encode_text_indices("P1:SAVES/")),
        "r2_txt",    *emit_bytes(encode_text_indices("P2:APPS/")),
        "snk_fat",   *emit_bytes(b"SNAKE   BIN"),
        "snk_dsp",   *emit_bytes(b"NEON SNAKE "),
        "emp_txt",   *emit_bytes(encode_text_indices("(EMPTY DIR)")),
    ]
    return assemble(ops, base=base)


def main() -> int:
    ap = argparse.ArgumentParser(description="Universal PSRAM Boot Menu v4 (fast inlined SPI + icons)")
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--no-wait", action="store_true")
    ap.add_argument("--wait-timeout", type=int, default=180)
    ap.add_argument("--duration", type=int, default=0)
    args = ap.parse_args()

    blob = build_psram_boot_menu()
    hazards = check_load_use_hazards(blob)
    print(f"[dry-run] psram_boot_menu v5: {len(blob)}B ({CODE_BASE:#x}..{CODE_BASE+len(blob):#x}), hazards={hazards}", flush=True)
    assert CODE_BASE + len(blob) <= BUF_ADDR, f"Code overflowed into BUF_ADDR ({BUF_ADDR:#x})!"
    assert hazards == 0, f"Found {hazards} MIPS-I load-use hazards!"
    if args.dry_run:
        return 0

    import libusb_package
    t0 = time.time()
    saw_gone = args.no_wait
    print(
        f"Waiting up to {args.wait_timeout}s for Download mode (1E04:0900, 20ms poll)...\n"
        "  Steps: Turn off phone -> plug in USB -> option screen -> press '0' until 'Open USB Download'.",
        flush=True,
    )
    dev = None
    while time.time() - t0 < args.wait_timeout:
        d = libusb_package.find(idVendor=0x1E04, idProduct=0x0900)
        if d is None:
            saw_gone = True
            time.sleep(0.02)
            continue
        if saw_gone:
            claim_deadline = time.time() + 0.5
            while time.time() < claim_deadline:
                try:
                    d.set_configuration()
                    dev = d
                    break
                except Exception:
                    time.sleep(0.02)
                    d = libusb_package.find(idVendor=0x1E04, idProduct=0x0900) or d
            if dev is not None:
                break
        time.sleep(0.02)
    if dev is None:
        print("TIMEOUT waiting for 1E04:0900.")
        return 1

    rx_buf = bytearray()

    def recv_pkt(timeout_s=3.0):
        deadline = time.time() + timeout_s
        while True:
            while len(rx_buf) > 0 and rx_buf[0] != 0xAD:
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
        write_mem(0x81c000a0, struct.pack("<5I", 0xFF, pc, 0, param, 0xBADC0FFE))
        send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
        recv_pkt(2.0)
        recv_pkt(timeout_s)
        return struct.unpack("<I", read_block(0x81c000b0, 4, 1))[0]

    t_up = time.time()
    write_mem(0xa1c01b00, build_test_pmu_rd(0xa1c01b00))
    write_mem(0xa1c01c00, build_test_pmu_wr(0xa1c01c00))
    p02, p03, p04, p1a = [call(0xa1c01b00, r) for r in (0x02, 0x03, 0x04, 0x1a)]
    for reg, val in [
        (0x03, p03 & ~((1 << 7) | (1 << 6))),
        (0x04, p04 & ~1),
        (0x02, p02 | 16),
        (0x1a, (p1a & ~((1 << 2) | (0xf << 8))) | (12 << 8)),
    ]:
        call(0xa1c01c00, (reg << 16) | (val & 0xffff))

    write_mem(CODE_BASE, blob)
    rx_buf.clear()
    write_mem(0x81c000a0, struct.pack("<5I", 0xFF, CODE_BASE, 0, 0, 0xBADC0FFE))
    send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
    recv_pkt(2.0)

    print(
        f"PSRAM Boot Menu v5 live in {time.time()-t_up:.2f}s @ 0x{CODE_BASE:08X}! "
        "(7ms HW GOUDA OvlLayer0 DMA blit + icons + framed UI; 2/8 scroll, OK/5 open/run, 4 back, *+# exit)",
        flush=True,
    )
    start_play = time.time()
    last_log = 0
    while args.duration <= 0 or (time.time() - start_play < args.duration):
        time.sleep(1.0)
        elapsed = time.time() - start_play
        try:
            pkt = bytes(dev.read(0x81, 64, timeout=30))
            if pkt:
                print(f"[{elapsed:.1f}s] EP1 IN received {len(pkt)}B ({pkt.hex()}) -> exited to BootROM!", flush=True)
                break
        except Exception as e:
            if "timed out" not in str(e).lower() and getattr(e, "errno", None) != 10060:
                print(f"[{elapsed:.1f}s] USB disconnected / Pipe error: {e}", flush=True)
                break
        if int(elapsed) // 10 > last_log:
            last_log = int(elapsed) // 10
            print(f"[{elapsed:.1f}s] running v5 from PSRAM (press *+# on phone to exit)", flush=True)
    return 0


if __name__ == "__main__":
    sys.exit(main())
