#!/usr/bin/env python3
"""
Compact Neon Snake (zero divu, strictly <= 0xa1c017ff) with progressive Step A/B/C verification:
  Step A: Draw Title Screen -> return 0xCAFE7777 (verifies title + no crash)
  Step B: Draw Arena + Snake + Apple (no divu) -> return 0xCAFE8888 (verifies start_game)
  Step C: Run 3-second idle/keypad keepalive test -> return 0xCAFE9999 (proves SRAM loop doesn't shut off)
  Step D: Launch continuous interactive Neon Snake in SRAM!
"""
import argparse
import os
import struct
import sys
import time

_ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", "..", ".."))
for _p in (os.path.dirname(__file__), os.path.join(_ROOT, "debug")):
    if _p not in sys.path:
        sys.path.insert(0, _p)
from ram_game import (
    NOP, ori, addiu, andi, lw, sw, lhu, sh, lbu, sll, srl, srlv, or_, and_, xor_,
    addu, subu, sltu, sltiu, multu, mflo, beq, bne, j_, jal_, la, jr_ra, li32,
    emit_bytes, assemble, LCD_INIT_TABLES, FONT_CHARS, FONT_ORDER, encode_text_indices,
    R_ZERO, R_V0, R_A0, R_A1, R_A2, R_A3, R_T0, R_T1, R_T2, R_T3, R_T4, R_T5, R_T6, R_T7, R_T8, R_T9,
    R_S0, R_S1, R_S2, R_S3, R_S4, R_S5, R_S6, R_S7, R_SP, R_RA,
)
from bisect_hw import build_test_pmu_rd, build_test_pmu_wr

def build_compact_snake(mode=0, base=0xa1c00800, state_addr=0xa1c01800):
    """
    mode=0: full interactive game (Title -> wait key -> Play -> Game Over -> *+# exit)
    mode=1: init LCD + draw Title Screen -> return 0xCAFE7777
    mode=2: draw Game Arena + start_game -> return 0xCAFE8888
    mode=3: poll keys + OSTimer for 3s -> return 0xCAFE9999
    """
    init_blob = bytearray()
    for op, val in LCD_INIT_TABLES["gc9109"]["seq"]:
        init_blob.extend((op, val & 0xff))
    init_blob.extend((0xff, 0x00))

    font_blob = bytearray()
    for ch in FONT_ORDER:
        font_blob.extend(FONT_CHARS[ch])

    FONT_0 = encode_text_indices("0")[0]
    C_BG, C_HUD, C_CYAN, C_HEAD, C_B1, C_B2, C_FOOD, C_HI, C_WHITE, C_YEL, C_RED, C_MAG = (
        0x0842, 0x10A4, 0x07FF, 0x07E0, 0x066C, 0x04E8, 0xF800, 0xFFE0, 0xFFFF, 0xFFE0, 0xF800, 0xF81F
    )

    ops = [
        addiu(R_SP, R_SP, -40),
        sw(R_RA, 36, R_SP), sw(R_S7, 32, R_SP), sw(R_S6, 28, R_SP), sw(R_S5, 24, R_SP),
        sw(R_S4, 20, R_SP), sw(R_S3, 16, R_SP), sw(R_S2, 12, R_SP), sw(R_S1, 8, R_SP), sw(R_S0, 4, R_SP),

        *li32(R_S4, 0xa1a21000), # GOUDA
        *li32(R_S5, 0xa1a05000), # KEYPAD
        *li32(R_S6, 0xa1a02000), # OSTIMER / WDT
        *li32(R_S7, state_addr), # STATE (0xa1c01800..0xa1c01a3f)
        # Mask ALL hardware IRQs (prevents charging indicator / OS tick / USB timer from preempting!)
        *li32(R_T0, 0xa1a01000), # SYS_IRQ
        lw(R_T1, 0x14, R_T0), NOP, sw(R_T1, 0x2c, R_S7), # enter critical section & save SYS_IRQ_SC
        lw(R_T1, 0x08, R_T0), NOP, sw(R_T1, 0x28, R_S7), # save SYS_IRQ_MASK
        *li32(R_T1, 0xffffffff), sw(R_T1, 0x0c, R_T0),   # SYS_IRQ_MASK_CLEAR = 0xFFFFFFFF
        ori(R_T0, R_ZERO, 0x10), sw(R_T0, 0x08, R_S6),   # Stop hardware WDT (WD_Ctrl = 0x10)
    ]

    if mode in (0, 1):
        ops.extend([
            *li32(R_T0, 0xa1a00000), *li32(R_T1, 0x00a50001), sw(R_T1, 0x00, R_T0),
            ori(R_T1, R_ZERO, 0x0040), sw(R_T1, 0x18, R_T0),
            *li32(R_S0, 0xa1a03000), ori(R_S1, R_ZERO, 4), sw(R_S1, 0x04, R_S0),
            sw(R_S1, 0x10, R_S0), ori(R_A0, R_ZERO, 5), jal_("delay_ms"), NOP,
            sw(R_S1, 0x14, R_S0), ori(R_A0, R_ZERO, 15), jal_("delay_ms"), NOP,
            sw(R_S1, 0x10, R_S0), ori(R_A0, R_ZERO, 30), jal_("delay_ms"), NOP,

            ori(R_T0, R_ZERO, 0x60), sw(R_T0, 0x7c, R_S4),
            *li32(R_T0, 0x00030311), sw(R_T0, 0x80, R_S4),
            sw(R_ZERO, 0x84, R_S4),
            *li32(R_T0, 0x00040501), sw(R_T0, 0x90, R_S4),

            *la(R_S0, "init_data"),
            "init_lp",
            lbu(R_T0, 0, R_S0), lbu(R_A0, 1, R_S0), addiu(R_S0, R_S0, 2),
            ori(R_T1, R_ZERO, 0xff), beq(R_T0, R_T1, "init_done"),
            ori(R_T1, R_ZERO, 0), beq(R_T0, R_T1, "i_cmd"),
            ori(R_T1, R_ZERO, 1), beq(R_T0, R_T1, "i_dat"), NOP,
            jal_("delay_ms"), NOP, j_("init_lp"), NOP,
            "i_cmd", jal_("lcd_cmd"), NOP, j_("init_lp"), NOP,
            "i_dat", jal_("lcd_data"), NOP, j_("init_lp"), NOP,
            "init_done",

            sw(R_ZERO, 0x10, R_S5), ori(R_T0, R_ZERO, 1), sw(R_T0, 0x18, R_S5),
            *li32(R_T0, 0xffff0001), sw(R_T0, 0x0c, R_S5),
            sw(R_ZERO, 0x18, R_S7),
            lw(R_T0, 0x14, R_S6), NOP, ori(R_T0, R_T0, 0x1357), sw(R_T0, 0x1c, R_S7),

            # Title screen
            ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 0), ori(R_A2, R_ZERO, 127), ori(R_A3, R_ZERO, 159),
            *li32(R_T0, C_BG), jal_("fill_rect"), NOP,
            ori(R_A0, R_ZERO, 2), ori(R_A1, R_ZERO, 2), ori(R_A2, R_ZERO, 125), ori(R_A3, R_ZERO, 3),
            *li32(R_T0, C_CYAN), jal_("fill_rect"), NOP,
            ori(R_A0, R_ZERO, 2), ori(R_A1, R_ZERO, 156), ori(R_A2, R_ZERO, 125), ori(R_A3, R_ZERO, 157),
            *li32(R_T0, C_CYAN), jal_("fill_rect"), NOP,
            ori(R_A0, R_ZERO, 24), ori(R_A1, R_ZERO, 18), *la(R_A2, "s_moto"),
            *li32(R_T0, C_CYAN), *li32(R_T1, C_BG), jal_("draw_str"), NOP,
            ori(R_A0, R_ZERO, 34), ori(R_A1, R_ZERO, 38), *la(R_A2, "s_title"),
            *li32(R_T0, C_HEAD), *li32(R_T1, C_BG), jal_("draw_str"), NOP,
            ori(R_A0, R_ZERO, 16), ori(R_A1, R_ZERO, 76), *la(R_A2, "s_ctrl"),
            *li32(R_T0, C_WHITE), *li32(R_T1, C_BG), jal_("draw_str"), NOP,
            ori(R_A0, R_ZERO, 22), ori(R_A1, R_ZERO, 96), *la(R_A2, "s_play"),
            *li32(R_T0, C_YEL), *li32(R_T1, C_BG), jal_("draw_str"), NOP,
            ori(R_A0, R_ZERO, 22), ori(R_A1, R_ZERO, 116), *la(R_A2, "s_exit"),
            *li32(R_T0, C_MAG), *li32(R_T1, C_BG), jal_("draw_str"), NOP,
        ])
    if mode == 1:
        ops.extend([*li32(R_V0, 0xCAFE7777), j_("ret_boot"), NOP])
    elif mode == 3:
        ops.extend([
            lw(R_S0, 0x14, R_S6), # start tick
            *li32(R_S1, 16384 * 3), # 3 seconds
            "m3_lp",
            jal_("read_keys"), NOP,
            lw(R_T0, 0x14, R_S6), NOP, subu(R_T0, R_T0, R_S0),
            sltu(R_T1, R_T0, R_S1), bne(R_T1, R_ZERO, "m3_lp"), NOP,
            *li32(R_V0, 0xCAFE9999), j_("ret_boot"), NOP,
        ])
    elif mode == 0:
        ops.extend([
            ori(R_A0, R_ZERO, 200), jal_("delay_ms"), NOP,
            "t_wait",
            ori(R_T0, R_ZERO, 0x10), sw(R_T0, 0x08, R_S6), # keep WDT stopped while idling
            jal_("read_keys"), NOP,
            andi(R_T0, R_V0, 0x20), bne(R_T0, R_ZERO, "exit_usb"),
            andi(R_T0, R_V0, 0x1f), beq(R_T0, R_ZERO, "t_wait"), NOP,
        ])

    if mode in (0, 2):
        ops.extend([
            "start_game",
            ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 0), ori(R_A2, R_ZERO, 127), ori(R_A3, R_ZERO, 15),
            *li32(R_T0, C_HUD), jal_("fill_rect"), NOP,
            ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 15), ori(R_A2, R_ZERO, 127), ori(R_A3, R_ZERO, 15),
            *li32(R_T0, C_CYAN), jal_("fill_rect"), NOP,
            ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 16), ori(R_A2, R_ZERO, 127), ori(R_A3, R_ZERO, 159),
            *li32(R_T0, C_BG), jal_("fill_rect"), NOP,
            ori(R_A0, R_ZERO, 4), ori(R_A1, R_ZERO, 4), *la(R_A2, "s_scr"),
            *li32(R_T0, C_CYAN), *li32(R_T1, C_HUD), jal_("draw_str"), NOP,
            ori(R_A0, R_ZERO, 72), ori(R_A1, R_ZERO, 4), *la(R_A2, "s_hi"),
            *li32(R_T0, C_YEL), *li32(R_T1, C_HUD), jal_("draw_str"), NOP,

            ori(R_T0, R_ZERO, 3), sw(R_T0, 0x00, R_S7),
            ori(R_T0, R_ZERO, 1), sw(R_T0, 0x04, R_S7), sw(R_T0, 0x08, R_S7),
            sw(R_ZERO, 0x14, R_S7), sw(R_ZERO, 0x24, R_S7),
            ori(R_T0, R_ZERO, 2), sw(R_T0, 0x20, R_S7),
            ori(R_T0, R_ZERO, (5 << 8) | 9), sh(R_T0, 0x40, R_S7),
            ori(R_T0, R_ZERO, (6 << 8) | 9), sh(R_T0, 0x42, R_S7),
            ori(R_T0, R_ZERO, (7 << 8) | 9), sh(R_T0, 0x44, R_S7),
            ori(R_A0, R_ZERO, 5), ori(R_A1, R_ZERO, 9), *li32(R_T0, C_B1), jal_("draw_tile"), NOP,
            ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 9), *li32(R_T0, C_B1), jal_("draw_tile"), NOP,
            ori(R_A0, R_ZERO, 7), ori(R_A1, R_ZERO, 9), *li32(R_T0, C_HEAD), jal_("draw_tile"), NOP,
            jal_("update_hud"), NOP,
            jal_("spawn_food"), NOP,
        ])
    if mode == 2:
        ops.extend([*li32(R_V0, 0xCAFE8888), j_("ret_boot"), NOP])

    if mode == 0:
        ops.extend([
            "g_tick",
            ori(R_T0, R_ZERO, 0x10), sw(R_T0, 0x08, R_S6), # keep WDT stopped during gameplay
            lw(R_T0, 0x14, R_S7), NOP, ori(R_T1, R_ZERO, 35), multu(R_T0, R_T1), mflo(R_T2),
            ori(R_S1, R_ZERO, 900), sltiu(R_T0, R_T2, 1700), beq(R_T0, R_ZERO, "tok"), NOP,
            ori(R_T1, R_ZERO, 2600), subu(R_S1, R_T1, R_T2),
            "tok", lw(R_S0, 0x14, R_S6),

            "p_wait",
            jal_("read_keys"), NOP,
            andi(R_T0, R_V0, 0x20), bne(R_T0, R_ZERO, "exit_usb"), NOP,
            lw(R_T1, 0x04, R_S7), NOP,
            andi(R_T2, R_V0, 1), beq(R_T2, R_ZERO, "c_r"), ori(R_T3, R_ZERO, 2), beq(R_T1, R_T3, "c_r"), NOP, sw(R_ZERO, 0x08, R_S7),
            "c_r", andi(R_T2, R_V0, 2), beq(R_T2, R_ZERO, "c_d"), ori(R_T3, R_ZERO, 3), beq(R_T1, R_T3, "c_d"), NOP, ori(R_T4, R_ZERO, 1), sw(R_T4, 0x08, R_S7),
            "c_d", andi(R_T2, R_V0, 4), beq(R_T2, R_ZERO, "c_l"), ori(R_T3, R_ZERO, 0), beq(R_T1, R_T3, "c_l"), NOP, ori(R_T4, R_ZERO, 2), sw(R_T4, 0x08, R_S7),
            "c_l", andi(R_T2, R_V0, 8), beq(R_T2, R_ZERO, "c_tm"), ori(R_T3, R_ZERO, 1), beq(R_T1, R_T3, "c_tm"), NOP, ori(R_T4, R_ZERO, 3), sw(R_T4, 0x08, R_S7),
            "c_tm", lw(R_T0, 0x14, R_S6), NOP, subu(R_T0, R_T0, R_S0), sltu(R_T1, R_T0, R_S1), bne(R_T1, R_ZERO, "p_wait"), NOP,

            lw(R_T0, 0x08, R_S7), NOP, sw(R_T0, 0x04, R_S7),
            lw(R_T1, 0x20, R_S7), NOP, sll(R_T2, R_T1, 1), addu(R_T2, R_T2, R_S7),
            lhu(R_T3, 0x40, R_T2), NOP, srl(R_S0, R_T3, 8), andi(R_S1, R_T3, 0xff),
            addu(R_S2, R_S0, R_ZERO), addu(R_S3, R_S1, R_ZERO),
            ori(R_T4, R_ZERO, 0), beq(R_T0, R_T4, "mu"),
            ori(R_T4, R_ZERO, 1), beq(R_T0, R_T4, "mr"),
            ori(R_T4, R_ZERO, 2), beq(R_T0, R_T4, "md"), NOP,
            addiu(R_S2, R_S2, -1), j_("mchk"), NOP,
            "mu", addiu(R_S3, R_S3, -1), j_("mchk"), NOP,
            "mr", addiu(R_S2, R_S2, 1), j_("mchk"), NOP,
            "md", addiu(R_S3, R_S3, 1),

            "mchk",
            sltiu(R_T0, R_S2, 16), beq(R_T0, R_ZERO, "g_over"),
            sltiu(R_T0, R_S3, 18), beq(R_T0, R_ZERO, "g_over"), NOP,

            addu(R_A0, R_S0, R_ZERO), addu(R_A1, R_S1, R_ZERO),
            lw(R_T0, 0x14, R_S7), NOP, andi(R_T0, R_T0, 1),
            *li32(R_T1, C_B1), beq(R_T0, R_ZERO, "oc"), NOP, *li32(R_T1, C_B2),
            "oc", addu(R_T0, R_T1, R_ZERO), jal_("draw_tile"), NOP,

            lw(R_T0, 0x0c, R_S7), lw(R_T1, 0x10, R_S7), NOP,
            bne(R_S2, R_T0, "neat"), NOP, bne(R_S3, R_T1, "neat"), NOP,
            lw(R_T0, 0x14, R_S7), lw(R_T1, 0x18, R_S7), NOP,
            addiu(R_T0, R_T0, 1), sw(R_T0, 0x14, R_S7),
            sltu(R_T2, R_T1, R_T0), beq(R_T2, R_ZERO, "nhi"), NOP, sw(R_T0, 0x18, R_S7),
            "nhi", lw(R_T0, 0x00, R_S7), NOP, addiu(R_T0, R_T0, 1), sw(R_T0, 0x00, R_S7),
            ori(R_S0, R_ZERO, 1), j_("cself"), NOP,
            "neat",
            ori(R_S0, R_ZERO, 0),
            lw(R_T1, 0x24, R_S7), NOP, sll(R_T2, R_T1, 1), addu(R_T2, R_T2, R_S7),
            lhu(R_T3, 0x40, R_T2), addiu(R_T1, R_T1, 1), andi(R_T1, R_T1, 0xff), sw(R_T1, 0x24, R_S7),
            srl(R_A0, R_T3, 8), andi(R_A1, R_T3, 0xff), *li32(R_T0, C_BG), jal_("draw_tile"), NOP,

            "cself",
            sll(R_T0, R_S2, 8), or_(R_T0, R_T0, R_S3),
            lw(R_T1, 0x24, R_S7), lw(R_T2, 0x20, R_S7),
            "slp", sll(R_T3, R_T1, 1), addu(R_T3, R_T3, R_S7), lhu(R_T4, 0x40, R_T3), NOP,
            beq(R_T4, R_T0, "g_over"), NOP,
            beq(R_T1, R_T2, "sok"), addiu(R_T1, R_T1, 1),
            j_("slp"), andi(R_T1, R_T1, 0xff),
            "sok",
            lw(R_T1, 0x20, R_S7), NOP, addiu(R_T1, R_T1, 1), andi(R_T1, R_T1, 0xff), sw(R_T1, 0x20, R_S7),
            sll(R_T2, R_T1, 1), addu(R_T2, R_T2, R_S7), sll(R_T3, R_S2, 8), or_(R_T3, R_T3, R_S3), sh(R_T3, 0x40, R_T2),
            addu(R_A0, R_S2, R_ZERO), addu(R_A1, R_S3, R_ZERO), *li32(R_T0, C_HEAD), jal_("draw_tile"), NOP,
            beq(R_S0, R_ZERO, "g_tick"), NOP,
            jal_("update_hud"), NOP, jal_("spawn_food"), NOP, j_("g_tick"), NOP,

            "g_over",
            ori(R_A0, R_ZERO, 12), ori(R_A1, R_ZERO, 52), ori(R_A2, R_ZERO, 115), ori(R_A3, R_ZERO, 122),
            *li32(R_T0, C_HUD), jal_("fill_rect"), NOP,
            ori(R_A0, R_ZERO, 14), ori(R_A1, R_ZERO, 60), *la(R_A2, "s_over"),
            *li32(R_T0, C_RED), *li32(R_T1, C_HUD), jal_("draw_str"), NOP,
            ori(R_A0, R_ZERO, 20), ori(R_A1, R_ZERO, 80), *la(R_A2, "s_retry"),
            *li32(R_T0, C_YEL), *li32(R_T1, C_HUD), jal_("draw_str"), NOP,
            ori(R_A0, R_ZERO, 20), ori(R_A1, R_ZERO, 98), *la(R_A2, "s_exit"),
            *li32(R_T0, C_MAG), *li32(R_T1, C_HUD), jal_("draw_str"), NOP,
            ori(R_A0, R_ZERO, 400), jal_("delay_ms"), NOP,
            "ow",
            ori(R_T0, R_ZERO, 0x10), sw(R_T0, 0x08, R_S6), # keep WDT stopped on Game Over
            jal_("read_keys"), NOP,
            andi(R_T0, R_V0, 0x20), bne(R_T0, R_ZERO, "exit_usb"),
            andi(R_T0, R_V0, 0x10), bne(R_T0, R_ZERO, "start_game"), NOP, j_("ow"), NOP,

            "exit_usb",
            *li32(R_V0, 0x600DF00D),
        ])

    ops.extend([
        "ret_boot",
        # Restore SYS_IRQ mask & critical section state before returning to BootROM
        *li32(R_T0, 0xa1a01000),
        lw(R_T1, 0x28, R_S7), NOP, sw(R_T1, 0x08, R_T0),
        lw(R_T1, 0x2c, R_S7), NOP, sw(R_T1, 0x14, R_T0),
        lw(R_S0, 4, R_SP), lw(R_S1, 8, R_SP), lw(R_S2, 12, R_SP), lw(R_S3, 16, R_SP),
        lw(R_S4, 20, R_SP), lw(R_S5, 24, R_SP), lw(R_S6, 28, R_SP), lw(R_RA, 36, R_SP), lw(R_S7, 32, R_SP),
        jr_ra(), addiu(R_SP, R_SP, 40),

        # Subroutines (ZERO divu!)
        "spawn_food",
        addiu(R_SP, R_SP, -16),
        sw(R_RA, 12, R_SP), sw(R_S0, 8, R_SP), sw(R_S1, 4, R_SP),
        "sf_t",
        lw(R_T0, 0x1c, R_S7), *li32(R_T1, 1664525), multu(R_T0, R_T1), mflo(R_T0),
        *li32(R_T1, 1013904223), addu(R_T0, R_T0, R_T1),
        lw(R_T1, 0x14, R_S6), NOP, xor_(R_T0, R_T0, R_T1), sw(R_T0, 0x1c, R_S7),
        srl(R_S0, R_T0, 24), andi(R_S0, R_S0, 0x0f), # fx = 0..15
        srl(R_S1, R_T0, 16), andi(R_S1, R_S1, 0x1f), # 0..31 -> subtract 18 if >=18!
        "sf_mod", sltiu(R_T2, R_S1, 18), bne(R_T2, R_ZERO, "sf_m_ok"), NOP,
        j_("sf_mod"), addiu(R_S1, R_S1, -18),
        "sf_m_ok",
        sll(R_T4, R_S0, 8), or_(R_T4, R_T4, R_S1),
        lw(R_T1, 0x24, R_S7), lw(R_T2, 0x20, R_S7),
        "sf_c", sll(R_T3, R_T1, 1), addu(R_T3, R_T3, R_S7), lhu(R_T5, 0x40, R_T3), NOP,
        beq(R_T5, R_T4, "sf_t"), NOP,
        beq(R_T1, R_T2, "sf_ok"), addiu(R_T1, R_T1, 1),
        j_("sf_c"), andi(R_T1, R_T1, 0xff),
        "sf_ok",
        sw(R_S0, 0x0c, R_S7), sw(R_S1, 0x10, R_S7),
        addu(R_A0, R_S0, R_ZERO), addu(R_A1, R_S1, R_ZERO), *li32(R_T0, C_FOOD), jal_("draw_tile"), NOP,
        lw(R_S1, 4, R_SP), lw(R_RA, 12, R_SP), lw(R_S0, 8, R_SP), jr_ra(), addiu(R_SP, R_SP, 16),

        "update_hud",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        ori(R_A0, R_ZERO, 30), ori(R_A1, R_ZERO, 4), lw(R_A2, 0x14, R_S7), *li32(R_T0, C_WHITE), *li32(R_T1, C_HUD), jal_("draw_num3"), NOP,
        ori(R_A0, R_ZERO, 92), ori(R_A1, R_ZERO, 4), lw(R_A2, 0x18, R_S7), *li32(R_T0, C_YEL), *li32(R_T1, C_HUD), jal_("draw_num3"), NOP,
        lw(R_RA, 4, R_SP), NOP, jr_ra(), addiu(R_SP, R_SP, 8),

        "draw_num3",
        addiu(R_SP, R_SP, -24),
        sw(R_RA, 20, R_SP), sw(R_S0, 16, R_SP), sw(R_S1, 12, R_SP), sw(R_S2, 8, R_SP), sw(R_T0, 4, R_SP), sw(R_T1, 0, R_SP),
        addu(R_S0, R_A0, R_ZERO), addu(R_S1, R_A1, R_ZERO), addu(R_S2, R_A2, R_ZERO),
        ori(R_T3, R_ZERO, 0),
        "dn_100", sltiu(R_T2, R_S2, 100), bne(R_T2, R_ZERO, "dn_100d"), NOP,
        addiu(R_S2, R_S2, -100), j_("dn_100"), addiu(R_T3, R_T3, 1),
        "dn_100d",
        addu(R_A0, R_S0, R_ZERO), addu(R_A1, R_S1, R_ZERO), addiu(R_A2, R_T3, FONT_0),
        lw(R_T0, 4, R_SP), lw(R_T1, 0, R_SP), jal_("draw_glyph"), NOP,
        ori(R_T3, R_ZERO, 0),
        "dn_10", sltiu(R_T2, R_S2, 10), bne(R_T2, R_ZERO, "dn_10d"), NOP,
        addiu(R_S2, R_S2, -10), j_("dn_10"), addiu(R_T3, R_T3, 1),
        "dn_10d",
        addiu(R_A0, R_S0, 6), addu(R_A1, R_S1, R_ZERO), addiu(R_A2, R_T3, FONT_0),
        lw(R_T0, 4, R_SP), lw(R_T1, 0, R_SP), jal_("draw_glyph"), NOP,
        addiu(R_A0, R_S0, 12), addu(R_A1, R_S1, R_ZERO), addiu(R_A2, R_S2, FONT_0),
        lw(R_T0, 4, R_SP), lw(R_T1, 0, R_SP), jal_("draw_glyph"), NOP,
        lw(R_S2, 8, R_SP), lw(R_S1, 12, R_SP), lw(R_RA, 20, R_SP), lw(R_S0, 16, R_SP), jr_ra(), addiu(R_SP, R_SP, 24),

        "draw_tile",
        sll(R_A0, R_A0, 3), sll(R_A1, R_A1, 3), addiu(R_A1, R_A1, 16), addiu(R_A2, R_A0, 6), addiu(R_A3, R_A1, 6),

        "fill_rect",
        addiu(R_SP, R_SP, -24),
        sw(R_RA, 20, R_SP), sw(R_S0, 16, R_SP), sw(R_S1, 12, R_SP), sw(R_S2, 8, R_SP), sw(R_S3, 4, R_SP),
        addu(R_S0, R_A0, R_ZERO), addu(R_S1, R_A1, R_ZERO), addu(R_S2, R_A2, R_ZERO), addu(R_S3, R_A3, R_ZERO),
        subu(R_T1, R_S2, R_S0), addiu(R_T1, R_T1, 1), subu(R_T2, R_S3, R_S1), addiu(R_T2, R_T2, 1),
        multu(R_T1, R_T2), sw(R_T0, 0, R_SP),
        ori(R_A0, R_ZERO, 0x2a), jal_("lcd_cmd"), NOP,
        ori(R_A0, R_ZERO, 0), jal_("lcd_data"), NOP, addu(R_A0, R_S0, R_ZERO), jal_("lcd_data"), NOP,
        ori(R_A0, R_ZERO, 0), jal_("lcd_data"), NOP, addu(R_A0, R_S2, R_ZERO), jal_("lcd_data"), NOP,
        ori(R_A0, R_ZERO, 0x2b), jal_("lcd_cmd"), NOP,
        ori(R_A0, R_ZERO, 0), jal_("lcd_data"), NOP, addu(R_A0, R_S1, R_ZERO), jal_("lcd_data"), NOP,
        ori(R_A0, R_ZERO, 0), jal_("lcd_data"), NOP, addu(R_A0, R_S3, R_ZERO), jal_("lcd_data"), NOP,
        ori(R_A0, R_ZERO, 0x2c), jal_("lcd_cmd"), NOP,
        lw(R_T0, 0, R_SP), mflo(R_T1),
        *li32(R_T2, 0x00030000),
        srl(R_T3, R_T0, 8), andi(R_T3, R_T3, 0xff), or_(R_T3, R_T3, R_T2),
        andi(R_T4, R_T0, 0xff), or_(R_T4, R_T4, R_T2),
        "fr_lp", beq(R_T1, R_ZERO, "fr_done"), NOP,
        "fr_w1", lw(R_T5, 0x04, R_S4), NOP, andi(R_T5, R_T5, 0x10), bne(R_T5, R_ZERO, "fr_w1"), NOP, sw(R_T3, 0x8c, R_S4),
        "fr_w2", lw(R_T5, 0x04, R_S4), NOP, andi(R_T5, R_T5, 0x10), bne(R_T5, R_ZERO, "fr_w2"), NOP, sw(R_T4, 0x8c, R_S4),
        j_("fr_lp"), addiu(R_T1, R_T1, -1),
        "fr_done",
        lw(R_S3, 4, R_SP), lw(R_S2, 8, R_SP), lw(R_S1, 12, R_SP), lw(R_RA, 20, R_SP), lw(R_S0, 16, R_SP),
        jr_ra(), addiu(R_SP, R_SP, 24),

        "draw_str",
        addiu(R_SP, R_SP, -24),
        sw(R_RA, 20, R_SP), sw(R_S0, 16, R_SP), sw(R_S1, 12, R_SP), sw(R_S2, 8, R_SP), sw(R_T0, 4, R_SP), sw(R_T1, 0, R_SP),
        addu(R_S0, R_A0, R_ZERO), addu(R_S1, R_A1, R_ZERO), addu(R_S2, R_A2, R_ZERO),
        "ds_lp", lbu(R_A2, 0, R_S2), NOP, ori(R_T2, R_ZERO, 0xff), beq(R_A2, R_T2, "ds_done"), NOP,
        addu(R_A0, R_S0, R_ZERO), addu(R_A1, R_S1, R_ZERO), lw(R_T0, 4, R_SP), lw(R_T1, 0, R_SP),
        jal_("draw_glyph"), NOP, addiu(R_S0, R_S0, 6), j_("ds_lp"), addiu(R_S2, R_S2, 1),
        "ds_done",
        lw(R_S2, 8, R_SP), lw(R_S1, 12, R_SP), lw(R_RA, 20, R_SP), lw(R_S0, 16, R_SP), jr_ra(), addiu(R_SP, R_SP, 24),

        "draw_glyph",
        addiu(R_SP, R_SP, -24),
        sw(R_RA, 20, R_SP), sw(R_S0, 16, R_SP), sw(R_S1, 12, R_SP), sw(R_S2, 8, R_SP), sw(R_T0, 4, R_SP), sw(R_T1, 0, R_SP),
        addu(R_S0, R_A0, R_ZERO), addu(R_S1, R_A1, R_ZERO),
        sll(R_T2, R_A2, 2), addu(R_T2, R_T2, R_A2), *la(R_S2, "font_data"), addu(R_S2, R_S2, R_T2),
        ori(R_A0, R_ZERO, 0x2a), jal_("lcd_cmd"), NOP,
        ori(R_A0, R_ZERO, 0), jal_("lcd_data"), NOP, addu(R_A0, R_S0, R_ZERO), jal_("lcd_data"), NOP,
        ori(R_A0, R_ZERO, 0), jal_("lcd_data"), NOP, addiu(R_A0, R_S0, 4), jal_("lcd_data"), NOP,
        ori(R_A0, R_ZERO, 0x2b), jal_("lcd_cmd"), NOP,
        ori(R_A0, R_ZERO, 0), jal_("lcd_data"), NOP, addu(R_A0, R_S1, R_ZERO), jal_("lcd_data"), NOP,
        ori(R_A0, R_ZERO, 0), jal_("lcd_data"), NOP, addiu(R_A0, R_S1, 6), jal_("lcd_data"), NOP,
        ori(R_A0, R_ZERO, 0x2c), jal_("lcd_cmd"), NOP,
        ori(R_S0, R_ZERO, 0),
        "dg_r", ori(R_S1, R_ZERO, 0),
        "dg_c", addu(R_T2, R_S2, R_S1), lbu(R_T3, 0, R_T2), NOP,
        srlv(R_T3, R_T3, R_S0), andi(R_T3, R_T3, 1),
        lw(R_T4, 4, R_SP), bne(R_T3, R_ZERO, "dg_px"), NOP, lw(R_T4, 0, R_SP),
        "dg_px", *li32(R_T5, 0x00030000),
        srl(R_T6, R_T4, 8), andi(R_T6, R_T6, 0xff), or_(R_T6, R_T6, R_T5),
        andi(R_T7, R_T4, 0xff), or_(R_T7, R_T7, R_T5),
        "dg_w1", lw(R_T2, 0x04, R_S4), NOP, andi(R_T2, R_T2, 0x10), bne(R_T2, R_ZERO, "dg_w1"), NOP, sw(R_T6, 0x8c, R_S4),
        "dg_w2", lw(R_T2, 0x04, R_S4), NOP, andi(R_T2, R_T2, 0x10), bne(R_T2, R_ZERO, "dg_w2"), NOP, sw(R_T7, 0x8c, R_S4),
        addiu(R_S1, R_S1, 1), ori(R_T2, R_ZERO, 5), bne(R_S1, R_T2, "dg_c"), NOP,
        addiu(R_S0, R_S0, 1), ori(R_T2, R_ZERO, 7), bne(R_S0, R_T2, "dg_r"), NOP,
        lw(R_S2, 8, R_SP), lw(R_S1, 12, R_SP), lw(R_RA, 20, R_SP), lw(R_S0, 16, R_SP), jr_ra(), addiu(R_SP, R_SP, 24),

        "lcd_cmd", *li32(R_T9, 0x00020000), j_("lcd_s"), or_(R_T9, R_T9, R_A0),
        "lcd_data", *li32(R_T9, 0x00030000), or_(R_T9, R_T9, R_A0),
        "lcd_s", lw(R_T8, 0x04, R_S4), NOP, andi(R_T8, R_T8, 0x10), bne(R_T8, R_ZERO, "lcd_s"), NOP, jr_ra(), sw(R_T9, 0x8c, R_S4),

        "delay_ms", sll(R_T2, R_A0, 4), lw(R_T3, 0x14, R_S6),
        "dm", lw(R_T4, 0x14, R_S6), NOP, subu(R_T4, R_T4, R_T3), sltu(R_T5, R_T4, R_T2), bne(R_T5, R_ZERO, "dm"), NOP, jr_ra(), NOP,

        "read_keys",
        lw(R_T0, 0x00, R_S5), lw(R_T1, 0x04, R_S5), ori(R_V0, R_ZERO, 0),
        andi(R_T2, R_T1, 0x000a), beq(R_T2, R_ZERO, "kr"), NOP, ori(R_V0, R_V0, 1),
        "kr", *li32(R_T3, 0x04001008), and_(R_T2, R_T0, R_T3), beq(R_T2, R_ZERO, "kd"), NOP, ori(R_V0, R_V0, 2),
        "kd", *li32(R_T3, 0x000a0000), and_(R_T2, R_T0, R_T3), beq(R_T2, R_ZERO, "kl"), NOP, ori(R_V0, R_V0, 4),
        "kl", *li32(R_T3, 0x01000800), and_(R_T2, R_T0, R_T3), beq(R_T2, R_ZERO, "ko"), NOP, ori(R_V0, R_V0, 8),
        "ko", *li32(R_T3, 0x0a000001), and_(R_T2, R_T0, R_T3), beq(R_T2, R_ZERO, "kx"), NOP, ori(R_V0, R_V0, 16),
        "kx", andi(R_T2, R_T0, 0x0500), ori(R_T3, R_ZERO, 0x0500), bne(R_T2, R_T3, "kr_end"), NOP, ori(R_V0, R_V0, 32),
        "kr_end", jr_ra(), NOP,

        "init_data", *emit_bytes(bytes(init_blob)),
        "font_data", *emit_bytes(bytes(font_blob)),
        "s_moto",    *emit_bytes(encode_text_indices("MOTO A200 RAM")),
        "s_title",   *emit_bytes(encode_text_indices("NEON SNAKE")),
        "s_ctrl",    *emit_bytes(encode_text_indices("DPAD OR 2468")),
        "s_play",    *emit_bytes(encode_text_indices("5/OK: PLAY")),
        "s_exit",    *emit_bytes(encode_text_indices("*+#: EXIT USB")),
        "s_scr",     *emit_bytes(encode_text_indices("SCR:")),
        "s_hi",      *emit_bytes(encode_text_indices("HI:")),
        "s_over",    *emit_bytes(encode_text_indices("GAME OVER!")),
        "s_retry",   *emit_bytes(encode_text_indices("5/OK: RETRY")),
    ])
    return assemble(ops, base=base)

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--no-wait", action="store_true")
    args = ap.parse_args()

    for m in (1, 2, 3, 0):
        b = build_compact_snake(mode=m)
        print(f"[dry-run] mode={m}: {len(b)}B (ends at {0xa1c00800+len(b):#x})", flush=True)
    if args.dry_run:
        return

    import libusb_package
    t0 = time.time()
    saw_gone = args.no_wait
    print("Waiting up to 120s for Download mode (1E04:0900)...", flush=True)
    dev = None
    while time.time() - t0 < 120:
        d = libusb_package.find(idVendor=0x1E04, idProduct=0x0900)
        if d is None:
            if not saw_gone:
                print(f"[{time.time()-t0:.1f}s] Disconnected; waiting for 1E04:0900...", flush=True)
            saw_gone = True
        elif saw_gone:
            print(f"[{time.time()-t0:.1f}s] 1E04:0900 detected! Settling 0.6s...", flush=True)
            time.sleep(0.6)
            dev = libusb_package.find(idVendor=0x1E04, idProduct=0x0900)
            if dev is not None:
                break
        time.sleep(0.1)
    if dev is None:
        print("TIMEOUT waiting for reconnect.")
        raise SystemExit(1)

    dev.set_configuration()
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
                rx_buf.extend(bytes(dev.read(0x81, 2048, timeout=300)))
            except Exception as e:
                if "timed out" not in str(e).lower() and getattr(e, "errno", None) != 10060:
                    raise

    def send_pkt(body):
        crc = 0
        for b in body: crc ^= b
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

    def read32(addr):
        return struct.unpack("<I", read_block(addr, 4, 1))[0]

    def write_mem(addr, data):
        for off in range(0, len(data), 128):
            send_pkt(struct.pack("<BI", 0x83, addr + off) + data[off:off + 128])
        assert read_block(addr, len(data), 2) == data

    def call(pc, param=0, timeout_s=6.0, initial_wait_s=0.05):
        rx_buf.clear()
        sentinel = 0xBADC0FFE
        write_mem(0x81c000a0, struct.pack("<5I", 0xFF, pc, 0, param, sentinel))
        send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
        time.sleep(initial_wait_s)
        deadline = time.time() + timeout_s
        while time.time() < deadline:
            val = read32(0x81c000b0)
            if val != sentinel:
                return val
            time.sleep(0.05)
        raise TimeoutError(f"call({pc:#x}) timed out")

    # 1. PMU Backlight (placed at 0xa1c01b00/0xa1c01c00 well above code <=0xa1c016f0 & STATE 0xa1c01800..0xa1c01a40)
    write_mem(0xa1c01b00, build_test_pmu_rd(0xa1c01b00))
    write_mem(0xa1c01c00, build_test_pmu_wr(0xa1c01c00))
    p02, p03, p04, p1a = [call(0xa1c01b00, r) for r in (0x02, 0x03, 0x04, 0x1a)]
    for reg, val in [(0x03, p03 & ~(1<<7)), (0x04, p04 & ~1), (0x02, p02 | 16), (0x1a, (p1a & ~((1<<2)|(0xf<<8))) | (12<<8))]:
        call(0xa1c01c00, (reg << 16) | (val & 0xffff))

    # 2. Step A: Title screen
    b1 = build_compact_snake(mode=1)
    write_mem(0xa1c00800, b1)
    print(f"Step A (Title Screen) -> {call(0xa1c00800):#010x}", flush=True)

    # 3. Step B: Game board (HUD + Snake + Apple, no divu!)
    b2 = build_compact_snake(mode=2)
    write_mem(0xa1c00800, b2)
    print(f"Step B (Start Arena)  -> {call(0xa1c00800):#010x}", flush=True)

    # 4. Step C: 3-second keypad poll loop test
    b3 = build_compact_snake(mode=3)
    write_mem(0xa1c00800, b3)
    print(f"Step C (3s Loop Test) -> {call(0xa1c00800, timeout_s=7.0, initial_wait_s=3.2):#010x}", flush=True)

    # 5. Step D: Launch live interactive Neon Snake!
    b0 = build_compact_snake(mode=0)
    print(f"Step D: Launching compact Neon Snake ({len(b0)}B, ends {0xa1c00800+len(b0):#x})...", flush=True)
    write_mem(0xa1c00800, b0)
    write_mem(0x81c000a0, struct.pack("<5I", 0xFF, 0xa1c00800, 0, 0, 0))
    send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
    print("Neon Snake live! Controls: 5/OK to play, D-pad or 2/4/6/8 to steer, *+# to exit.", flush=True)
    time.sleep(2.0)
    still = libusb_package.find(idVendor=0x1E04, idProduct=0x0900) is not None
    print(f"USB 1E04:0900 still present after 2s: {still}", flush=True)

if __name__ == "__main__":
    main()
