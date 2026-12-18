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

def build_compact_snake(mode=0, base=0xa1c00800, state_addr=0xa1c01800, save_io_addr=None):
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
    C_BG, C_HUD, C_GRID, C_CYAN, C_HEAD, C_B1, C_B2, C_FOOD, C_HI, C_WHITE, C_YEL, C_RED, C_MAG = (
        0x0842, 0x10A4, 0x18E5, 0x07FF, 0x07E0, 0x066C, 0x04E8, 0xF800, 0xFFE0, 0xFFFF, 0xFFE0, 0xF800, 0xF81F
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
        lw(R_T1, 0x14, R_T0), lw(R_T2, 0x08, R_T0), sw(R_T1, 0x2c, R_S7), sw(R_T2, 0x28, R_S7), # save SYS_IRQ_SC & MASK
        *li32(R_T1, 0xffffffff), sw(R_T1, 0x0c, R_T0),   # SYS_IRQ_MASK_CLEAR = 0xFFFFFFFF
        ori(R_T0, R_ZERO, 0x10), sw(R_T0, 0x08, R_S6),   # Stop hardware WDT (WD_Ctrl = 0x10)
    ]

    if mode in (0, 1):
        ops.extend([
            *li32(R_T0, 0xa1a00000), *li32(R_T1, 0x00a50001), sw(R_T1, 0x00, R_T0),
            ori(R_T1, R_ZERO, 0x0040), sw(R_T1, 0x18, R_T0),
            *li32(R_S0, 0xa1a03000), ori(R_S1, R_ZERO, 4), sw(R_S1, 0x04, R_S0),
            sw(R_S1, 0x10, R_S0), jal_("delay_ms"), ori(R_A0, R_ZERO, 5),
            sw(R_S1, 0x14, R_S0), jal_("delay_ms"), ori(R_A0, R_ZERO, 15),
            sw(R_S1, 0x10, R_S0), jal_("delay_ms"), ori(R_A0, R_ZERO, 30),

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
            sw(R_ZERO, 0x30, R_S7), # 0=BOUNDED, 1=INFINITE (wrap)
            ori(R_T0, R_ZERO, 1), sw(R_T0, 0x34, R_S7), # 0=EASY, 1=MEDIUM, 2=HARD
            ori(R_T0, R_ZERO, 2), sw(R_T0, 0x38, R_S7), # menu_sel: 0=MODE,1=DIFF,2=PLAY,3=SCORES,4=SD MENU
            # Zero 6-slot hi-score table + total games (state+0x240..0x258) before save_io populates it
            addiu(R_T0, R_S7, 0x240),
            sw(R_ZERO, 0x00, R_T0), sw(R_ZERO, 0x04, R_T0), sw(R_ZERO, 0x08, R_T0),
            sw(R_ZERO, 0x0c, R_T0), sw(R_ZERO, 0x10, R_T0), sw(R_ZERO, 0x14, R_T0),
            sw(R_ZERO, 0x18, R_T0),
            *(
                [
                    ori(R_A0, R_ZERO, 0),
                    *li32(R_T9, save_io_addr),
                    0x00000009 | (R_T9 << 21) | (R_RA << 11), NOP,  # jalr $t9 -> load 6 HI slots + games
                ]
                if save_io_addr is not None
                else []
            ),
            jal_("sync_hi"), NOP,
            lw(R_T0, 0x14, R_S6), NOP, ori(R_T0, R_T0, 0x1357), sw(R_T0, 0x1c, R_S7),

            # Clean 4-button Title Screen: PLAY, MENU, HI SCORE, MORE
            "title_screen",
            ori(R_T0, R_ZERO, 0), sw(R_T0, 0x38, R_S7),
            jal_("clr_frame"), NOP,
            ori(R_A0, R_ZERO, 34), ori(R_A1, R_ZERO, 16), *la(R_A2, "s_title"),
            ori(R_T0, R_ZERO, C_HEAD), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 34), ori(R_A1, R_ZERO, 48), *la(R_A2, "s_go"),
            ori(R_T0, R_ZERO, C_HEAD), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 34), ori(R_A1, R_ZERO, 68), *la(R_A2, "s_mbtn"),
            ori(R_T0, R_ZERO, C_CYAN), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 34), ori(R_A1, R_ZERO, 88), *la(R_A2, "s_hisc"),
            ori(R_T0, R_ZERO, C_YEL), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 34), ori(R_A1, R_ZERO, 108), *la(R_A2, "s_more"),
            ori(R_T0, R_ZERO, C_MAG), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 48), jal_("cur_on"), ori(R_T0, R_ZERO, C_WHITE),
            jal_("draw_sbar"), ori(R_A0, R_ZERO, 0), # left: EXIT, right: empty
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
            # --- Title loop (4 items: 0=PLAY,1=MENU,2=HI SCORE,3=MORE; instant 5x7 cursor!) ---
            jal_("wait_rel"), NOP,
            "t_lp",
            ori(R_A0, R_ZERO, 4), ori(R_A1, R_ZERO, 48), ori(R_A2, R_ZERO, 20),
            jal_("cur_step"), NOP,
            andi(R_T0, R_V0, 0x20), bne(R_T0, R_ZERO, "exit_usb"), NOP,
            andi(R_T0, R_V0, 0x10), beq(R_T0, R_ZERO, "t_lp"), NOP,
            lw(R_T1, 0x38, R_S7), NOP,
            beq(R_T1, R_ZERO, "start_game"), NOP,
            ori(R_T2, R_ZERO, 1), beq(R_T1, R_T2, "scr_menu"), NOP,
            ori(R_T2, R_ZERO, 2), beq(R_T1, R_T2, "show_scores"), NOP,
            j_("scr_more"), NOP,

            # --- MENU screen: Mode & Difficulty (remembered in SNAKE.SAV!) ---
            "scr_menu",
            ori(R_T0, R_ZERO, 0), sw(R_T0, 0x38, R_S7),
            jal_("clr_frame"), NOP,
            ori(R_A0, R_ZERO, 52), ori(R_A1, R_ZERO, 16), *la(R_A2, "s_mbtn"),
            ori(R_T0, R_ZERO, C_CYAN), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 30), ori(R_A1, R_ZERO, 48), *la(R_A2, "s_mdlbl"),
            ori(R_T0, R_ZERO, C_WHITE), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 30), ori(R_A1, R_ZERO, 72), *la(R_A2, "s_dflbl"),
            ori(R_T0, R_ZERO, C_WHITE), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 30), ori(R_A1, R_ZERO, 96), *la(R_A2, "s_bkw"),
            ori(R_T0, R_ZERO, C_WHITE), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            jal_("draw_mvals"), NOP,
            ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 48), jal_("cur_on"), ori(R_T0, R_ZERO, C_WHITE),
            jal_("draw_sbar"), ori(R_A0, R_ZERO, 1), # left: BACK (LSK), right: empty
            jal_("wait_rel"), NOP,
            "m_lp",
            ori(R_A0, R_ZERO, 3), ori(R_A1, R_ZERO, 48), ori(R_A2, R_ZERO, 24),
            jal_("cur_step"), NOP,
            andi(R_T0, R_V0, 0x20), bne(R_T0, R_ZERO, "m_exit"), NOP, # LSK -> BACK (save prefs)
            # LEFT/RIGHT or OK on row 0/1 adjusts setting
            andi(R_T0, R_V0, 0x1a), beq(R_T0, R_ZERO, "m_lp"), NOP,
            lw(R_T1, 0x38, R_S7), NOP,
            beq(R_T1, R_ZERO, "m_tgm"), NOP,
            ori(R_T2, R_ZERO, 1), beq(R_T1, R_T2, "m_cyd"), NOP,
            "m_exit",
            jal_("sync_hi"), NOP,
            *(
                [
                    ori(R_A0, R_ZERO, 2), lw(R_A1, 0x30, R_S7), lw(R_A2, 0x34, R_S7),
                    *li32(R_T9, save_io_addr),
                    0x00000009 | (R_T9 << 21) | (R_RA << 11), NOP,
                ]
                if save_io_addr is not None
                else []
            ),
            j_("title_screen"), NOP,
            "m_tgm",
            lw(R_T1, 0x30, R_S7), ori(R_T2, R_ZERO, 1), xor_(R_T1, R_T1, R_T2), sw(R_T1, 0x30, R_S7),
            jal_("draw_mvals"), NOP, jal_("wait_rel"), NOP, j_("m_lp"), NOP,
            "m_cyd",
            addu(R_A0, R_V0, R_ZERO), jal_("cycle_diff"), NOP,
            jal_("draw_mvals"), NOP, jal_("wait_rel"), NOP, j_("m_lp"), NOP,

            # --- HI SCORE TABLE screen ---
            "show_scores",
            jal_("clr_frame"), NOP,
            ori(R_A0, R_ZERO, 37), ori(R_A1, R_ZERO, 12), *la(R_A2, "s_alls"),
            ori(R_T0, R_ZERO, C_YEL), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            # Table headers
            ori(R_A0, R_ZERO, 14), ori(R_A1, R_ZERO, 32), *la(R_A2, "s_dflbl"),
            ori(R_T0, R_ZERO, C_WHITE), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 56), ori(R_A1, R_ZERO, 32), *la(R_A2, "s_bnd"),
            ori(R_T0, R_ZERO, C_CYAN), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 92), ori(R_A1, R_ZERO, 32), *la(R_A2, "s_inf"),
            ori(R_T0, R_ZERO, C_MAG), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 10), ori(R_A1, R_ZERO, 44), ori(R_A2, R_ZERO, 117), ori(R_A3, R_ZERO, 44),
            jal_("fill_rect"), ori(R_T0, R_ZERO, C_CYAN),
            # Rows: EASY / MED / HARD
            ori(R_A0, R_ZERO, 14), ori(R_A1, R_ZERO, 52), *la(R_A2, "s_easy"),
            ori(R_T0, R_ZERO, C_HEAD), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 56), ori(R_A1, R_ZERO, 52), lw(R_A2, 0x240, R_S7),
            ori(R_T0, R_ZERO, C_WHITE), jal_("draw_num3"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 92), ori(R_A1, R_ZERO, 52), lw(R_A2, 0x24c, R_S7),
            ori(R_T0, R_ZERO, C_WHITE), jal_("draw_num3"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 10), ori(R_A1, R_ZERO, 64), ori(R_A2, R_ZERO, 117), ori(R_A3, R_ZERO, 64),
            jal_("fill_rect"), ori(R_T0, R_ZERO, C_GRID),
            ori(R_A0, R_ZERO, 14), ori(R_A1, R_ZERO, 70), *la(R_A2, "s_med"),
            ori(R_T0, R_ZERO, C_YEL), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 56), ori(R_A1, R_ZERO, 70), lw(R_A2, 0x244, R_S7),
            ori(R_T0, R_ZERO, C_WHITE), jal_("draw_num3"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 92), ori(R_A1, R_ZERO, 70), lw(R_A2, 0x250, R_S7),
            ori(R_T0, R_ZERO, C_WHITE), jal_("draw_num3"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 10), ori(R_A1, R_ZERO, 82), ori(R_A2, R_ZERO, 117), ori(R_A3, R_ZERO, 82),
            jal_("fill_rect"), ori(R_T0, R_ZERO, C_GRID),
            ori(R_A0, R_ZERO, 14), ori(R_A1, R_ZERO, 88), *la(R_A2, "s_hard"),
            ori(R_T0, R_ZERO, C_RED), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 56), ori(R_A1, R_ZERO, 88), lw(R_A2, 0x248, R_S7),
            ori(R_T0, R_ZERO, C_WHITE), jal_("draw_num3"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 92), ori(R_A1, R_ZERO, 88), lw(R_A2, 0x254, R_S7),
            ori(R_T0, R_ZERO, C_WHITE), jal_("draw_num3"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 10), ori(R_A1, R_ZERO, 100), ori(R_A2, R_ZERO, 117), ori(R_A3, R_ZERO, 100),
            jal_("fill_rect"), ori(R_T0, R_ZERO, C_CYAN),
            # Summary: G:xxx  BEST:xxx
            ori(R_A0, R_ZERO, 14), ori(R_A1, R_ZERO, 114), *la(R_A2, "s_gms"),
            ori(R_T0, R_ZERO, C_WHITE), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 26), ori(R_A1, R_ZERO, 114), lw(R_A2, 0x258, R_S7),
            ori(R_T0, R_ZERO, C_WHITE), jal_("draw_num3"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 60), ori(R_A1, R_ZERO, 114), *la(R_A2, "s_best"),
            ori(R_T0, R_ZERO, C_YEL), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A2, R_ZERO, 0), ori(R_T0, R_ZERO, 0),
            "sc_mx",
            addu(R_T1, R_S7, R_T0), lw(R_T2, 0x240, R_T1), NOP,
            sltu(R_T3, R_A2, R_T2), beq(R_T3, R_ZERO, "sc_mn"), NOP, addu(R_A2, R_T2, R_ZERO),
            "sc_mn", addiu(R_T0, R_T0, 4), ori(R_T3, R_ZERO, 24), bne(R_T0, R_T3, "sc_mx"), NOP,
            ori(R_A0, R_ZERO, 90), ori(R_A1, R_ZERO, 114),
            ori(R_T0, R_ZERO, C_YEL), jal_("draw_num3"), ori(R_T1, R_ZERO, C_BG),
            jal_("draw_sbar"), ori(R_A0, R_ZERO, 1), # left: BACK (LSK), right: empty
            jal_("wait_rel"), NOP,
            "sc_wt",
            ori(R_T0, R_ZERO, 0x10), jal_("read_keys"), sw(R_T0, 0x08, R_S6),
            andi(R_T0, R_V0, 0x38), beq(R_T0, R_ZERO, "sc_wt"), NOP,  # LSK / 4 / OK -> back!
            j_("title_screen"), NOP,

            # --- MORE screen: Reset Saves, SD Menu, Back ---
            "scr_more",
            ori(R_T0, R_ZERO, 0), sw(R_T0, 0x38, R_S7),
            jal_("clr_frame"), NOP,
            ori(R_A0, R_ZERO, 52), ori(R_A1, R_ZERO, 16), *la(R_A2, "s_more"),
            ori(R_T0, R_ZERO, C_MAG), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 30), ori(R_A1, R_ZERO, 48), *la(R_A2, "s_rst"),
            ori(R_T0, R_ZERO, C_RED), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 30), ori(R_A1, R_ZERO, 72), *la(R_A2, "s_menu"),
            ori(R_T0, R_ZERO, C_CYAN), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 30), ori(R_A1, R_ZERO, 96), *la(R_A2, "s_bkw"),
            ori(R_T0, R_ZERO, C_WHITE), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 48), jal_("cur_on"), ori(R_T0, R_ZERO, C_WHITE),
            jal_("draw_sbar"), ori(R_A0, R_ZERO, 1), # left: BACK (LSK), right: empty
            jal_("wait_rel"), NOP,
            "mr_lp",
            ori(R_A0, R_ZERO, 3), ori(R_A1, R_ZERO, 48), ori(R_A2, R_ZERO, 24),
            jal_("cur_step"), NOP,
            andi(R_T0, R_V0, 0x20), bne(R_T0, R_ZERO, "title_screen"), NOP, # LSK -> BACK
            andi(R_T0, R_V0, 0x10), beq(R_T0, R_ZERO, "mr_lp"), NOP,
            lw(R_T1, 0x38, R_S7), NOP,
            beq(R_T1, R_ZERO, "scr_cfm"), NOP,
            ori(R_T2, R_ZERO, 1), beq(R_T1, R_T2, "exit_usb"), NOP,
            j_("title_screen"), NOP,

            # --- CONFIRM RESET screen ---
            "scr_cfm",
            ori(R_T0, R_ZERO, 0), sw(R_T0, 0x38, R_S7),
            jal_("clr_frame"), NOP,
            ori(R_A0, R_ZERO, 34), ori(R_A1, R_ZERO, 28), *la(R_A2, "s_rsta"),
            ori(R_T0, R_ZERO, C_RED), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 34), ori(R_A1, R_ZERO, 72), *la(R_A2, "s_no"),
            ori(R_T0, R_ZERO, C_HEAD), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 34), ori(R_A1, R_ZERO, 96), *la(R_A2, "s_yes"),
            ori(R_T0, R_ZERO, C_RED), jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
            ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 72), jal_("cur_on"), ori(R_T0, R_ZERO, C_WHITE),
            jal_("draw_sbar"), ori(R_A0, R_ZERO, 1), # left: BACK (LSK), right: empty
            jal_("wait_rel"), NOP,
            "cf_lp",
            ori(R_A0, R_ZERO, 2), ori(R_A1, R_ZERO, 72), ori(R_A2, R_ZERO, 24),
            jal_("cur_step"), NOP,
            andi(R_T0, R_V0, 0x28), bne(R_T0, R_ZERO, "scr_more"), NOP, # LSK/4 -> BACK
            andi(R_T0, R_V0, 0x10), beq(R_T0, R_ZERO, "cf_lp"), NOP,
            lw(R_T1, 0x38, R_S7), NOP,
            beq(R_T1, R_ZERO, "scr_more"), NOP,
            *(
                [
                    ori(R_A0, R_ZERO, 3), ori(R_A1, R_ZERO, 0), ori(R_A2, R_ZERO, 0),
                    *li32(R_T9, save_io_addr),
                    0x00000009 | (R_T9 << 21) | (R_RA << 11), NOP,
                ]
                if save_io_addr is not None
                else []
            ),
            jal_("sync_hi"), NOP,
            j_("title_screen"), NOP,
        ])

    if mode in (0, 2):
        ops.extend([
            "start_game",
            ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 0), ori(R_A2, R_ZERO, 127), ori(R_A3, R_ZERO, 15),
            jal_("fill_rect"), ori(R_T0, R_ZERO, C_HUD),
            lw(R_T1, 0x30, R_S7), ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 15),
            ori(R_A2, R_ZERO, 127), ori(R_A3, R_ZERO, 15),
            beq(R_T1, R_ZERO, "sg_div"), ori(R_T0, R_ZERO, C_CYAN), ori(R_T0, R_ZERO, C_MAG),
            "sg_div", jal_("fill_rect"), NOP,
            ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 16), ori(R_A2, R_ZERO, 127), ori(R_A3, R_ZERO, 159),
            jal_("fill_rect"), ori(R_T0, R_ZERO, C_BG),
            # Faint column marks (x = 7, 15, ..., 127)
            ori(R_S0, R_ZERO, 7),
            "gc_lp",
            addu(R_A0, R_S0, R_ZERO), ori(R_A1, R_ZERO, 16), addu(R_A2, R_S0, R_ZERO), ori(R_A3, R_ZERO, 159),
            jal_("fill_rect"), ori(R_T0, R_ZERO, C_GRID),
            addiu(R_S0, R_S0, 8), sltiu(R_T1, R_S0, 128), bne(R_T1, R_ZERO, "gc_lp"), NOP,
            # Faint row marks (y = 23, 31, ..., 159)
            ori(R_S0, R_ZERO, 23),
            "gr_lp",
            ori(R_A0, R_ZERO, 0), addu(R_A1, R_S0, R_ZERO), ori(R_A2, R_ZERO, 127), addu(R_A3, R_S0, R_ZERO),
            jal_("fill_rect"), ori(R_T0, R_ZERO, C_GRID),
            addiu(R_S0, R_S0, 8), sltiu(R_T1, R_S0, 160), bne(R_T1, R_ZERO, "gr_lp"), NOP,

            ori(R_A0, R_ZERO, 2), ori(R_A1, R_ZERO, 4), *la(R_A2, "s_scr"),
            ori(R_T0, R_ZERO, C_CYAN), jal_("draw_str"), ori(R_T1, R_ZERO, C_HUD),
            ori(R_A0, R_ZERO, 48), ori(R_A1, R_ZERO, 4), *la(R_A2, "s_hi"),
            ori(R_T0, R_ZERO, C_YEL), jal_("draw_str"), ori(R_T1, R_ZERO, C_HUD),
            jal_("draw_hmode"), NOP,

            ori(R_T0, R_ZERO, 3), sw(R_T0, 0x00, R_S7),
            ori(R_T0, R_ZERO, 1), sw(R_T0, 0x04, R_S7), sw(R_T0, 0x08, R_S7),
            sw(R_ZERO, 0x14, R_S7), sw(R_ZERO, 0x24, R_S7),
            ori(R_T0, R_ZERO, 2), sw(R_T0, 0x20, R_S7),
            ori(R_T0, R_ZERO, (5 << 8) | 9), sh(R_T0, 0x40, R_S7),
            ori(R_T0, R_ZERO, (6 << 8) | 9), sh(R_T0, 0x42, R_S7),
            ori(R_T0, R_ZERO, (7 << 8) | 9), sh(R_T0, 0x44, R_S7),
            ori(R_A0, R_ZERO, 5), ori(R_A1, R_ZERO, 9), jal_("draw_tile"), ori(R_T0, R_ZERO, C_B1),
            ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 9), jal_("draw_tile"), ori(R_T0, R_ZERO, C_B1),
            ori(R_A0, R_ZERO, 7), ori(R_A1, R_ZERO, 9), jal_("draw_tile"), ori(R_T0, R_ZERO, C_HEAD),
            jal_("update_hud"), NOP,
            jal_("spawn_food"), NOP,
        ])
    if mode == 2:
        ops.extend([*li32(R_V0, 0xCAFE8888), j_("ret_boot"), NOP])

    if mode == 0:
        ops.extend([
            "g_tick",
            ori(R_T0, R_ZERO, 0x10), sw(R_T0, 0x08, R_S6), # keep WDT stopped during gameplay
            # Difficulty curve (16,384 Hz OSTIMER):
            #   EASY (0):   start=3400 (~208ms), step=40, floor=1400 (~85ms)
            #   MEDIUM (1): start=2600 (~159ms), step=45, floor=950  (~58ms)
            #   HARD (2):   start=1750 (~107ms), step=50, floor=650  (~40ms)
            lw(R_T3, 0x34, R_S7), lw(R_T0, 0x14, R_S7), NOP,
            ori(R_T4, R_ZERO, 0), beq(R_T3, R_T4, "dt_e"),
            ori(R_T4, R_ZERO, 1), beq(R_T3, R_T4, "dt_m"), NOP,
            ori(R_T1, R_ZERO, 50), ori(R_S1, R_ZERO, 650), ori(R_T5, R_ZERO, 1100), j_("dt_go"), ori(R_T6, R_ZERO, 1750),
            "dt_e",
            ori(R_T1, R_ZERO, 40), ori(R_S1, R_ZERO, 1400), ori(R_T5, R_ZERO, 2000), j_("dt_go"), ori(R_T6, R_ZERO, 3400),
            "dt_m",
            ori(R_T1, R_ZERO, 45), ori(R_S1, R_ZERO, 950), ori(R_T5, R_ZERO, 1650), ori(R_T6, R_ZERO, 2600),
            "dt_go",
            multu(R_T0, R_T1), mflo(R_T2),
            sltu(R_T0, R_T2, R_T5), beq(R_T0, R_ZERO, "tok"), NOP,
            subu(R_S1, R_T6, R_T2),
            "tok", lw(R_S0, 0x14, R_S6),

            "p_wait",
            jal_("read_keys"), NOP,
            andi(R_T0, R_V0, 0x20), bne(R_T0, R_ZERO, "title_screen"), NOP, # LSK -> BACK to Title
            andi(R_T0, R_V0, 0x40), bne(R_T0, R_ZERO, "g_pause"), NOP,      # RSK -> PAUSE (in-game only!)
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
            j_("mchk"), addiu(R_S2, R_S2, -1),
            "mu", j_("mchk"), addiu(R_S3, R_S3, -1),
            "mr", j_("mchk"), addiu(R_S2, R_S2, 1),
            "md", addiu(R_S3, R_S3, 1),

            "mchk",
            lw(R_T1, 0x30, R_S7),
            sltiu(R_T0, R_S2, 16),
            bne(R_T1, R_ZERO, "mwrap"), NOP,
            beq(R_T0, R_ZERO, "g_over"),
            sltiu(R_T0, R_S3, 18), beq(R_T0, R_ZERO, "g_over"), NOP,
            j_("m_ok"), NOP,
            "mwrap",
            andi(R_S2, R_S2, 15),
            addiu(R_T0, R_ZERO, -1), bne(R_S3, R_T0, "mw_hi"), ori(R_T0, R_ZERO, 18),
            ori(R_S3, R_ZERO, 17),
            "mw_hi",
            bne(R_S3, R_T0, "m_ok"), NOP, ori(R_S3, R_ZERO, 0),
            "m_ok",

            addu(R_A0, R_S0, R_ZERO), addu(R_A1, R_S1, R_ZERO),
            lw(R_T0, 0x14, R_S7), NOP, andi(R_T0, R_T0, 1),
            beq(R_T0, R_ZERO, "oc"), ori(R_T0, R_ZERO, C_B1), ori(R_T0, R_ZERO, C_B2),
            "oc", jal_("draw_tile"), NOP,

            lw(R_T0, 0x0c, R_S7), lw(R_T1, 0x10, R_S7),
            bne(R_S2, R_T0, "neat"), NOP, bne(R_S3, R_T1, "neat"), NOP,
            lw(R_T0, 0x14, R_S7), lw(R_T1, 0x18, R_S7),
            addiu(R_T0, R_T0, 1), sw(R_T0, 0x14, R_S7),
            sltu(R_T2, R_T1, R_T0), beq(R_T2, R_ZERO, "nhi"), NOP, sw(R_T0, 0x18, R_S7),
            "nhi", lw(R_T0, 0x00, R_S7), NOP, addiu(R_T0, R_T0, 1), sw(R_T0, 0x00, R_S7),
            j_("cself"), ori(R_S0, R_ZERO, 1),
            "neat",
            ori(R_S0, R_ZERO, 0),
            lw(R_T1, 0x24, R_S7), NOP, sll(R_T2, R_T1, 1), addu(R_T2, R_T2, R_S7),
            lhu(R_T3, 0x40, R_T2), addiu(R_T1, R_T1, 1), andi(R_T1, R_T1, 0xff), sw(R_T1, 0x24, R_S7),
            srl(R_A0, R_T3, 8), andi(R_A1, R_T3, 0xff), jal_("draw_tile"), ori(R_T0, R_ZERO, C_BG),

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
            addu(R_A0, R_S2, R_ZERO), addu(R_A1, R_S3, R_ZERO), jal_("draw_tile"), ori(R_T0, R_ZERO, C_HEAD),
            beq(R_S0, R_ZERO, "g_tick"), NOP,
            jal_("update_hud"), NOP, jal_("spawn_food"), NOP, j_("g_tick"), NOP,

            "g_over",
            # Keep active slot's in-RAM hi-score updated even without save_io
            jal_("sync_hi"), NOP,
            lw(R_T0, 0x14, R_S7), lw(R_T1, 0x18, R_S7), NOP,
            sltu(R_T2, R_T1, R_T0), beq(R_T2, R_ZERO, "go_sv"), NOP,
            lw(R_T3, 0x30, R_S7), lw(R_T4, 0x34, R_S7), NOP,
            sll(R_T5, R_T3, 1), addu(R_T5, R_T5, R_T3), addu(R_T5, R_T5, R_T4),
            sll(R_T5, R_T5, 2), addu(R_T5, R_T5, R_S7), sw(R_T0, 0x240, R_T5),
            sw(R_T0, 0x18, R_S7),
            "go_sv",
            *(
                [
                    lw(R_T3, 0x30, R_S7), lw(R_T4, 0x34, R_S7), NOP,
                    sll(R_A2, R_T3, 1), addu(R_A2, R_A2, R_T3), addu(R_A2, R_A2, R_T4), # slot = mode*3 + diff
                    lw(R_A1, 0x14, R_S7),  # current score
                    ori(R_A0, R_ZERO, 1),
                    *li32(R_T9, save_io_addr),
                    0x00000009 | (R_T9 << 21) | (R_RA << 11), NOP,  # jalr $t9 -> save slot & return status 0..2
                    addu(R_S3, R_V0, R_ZERO),
                ]
                if save_io_addr is not None
                else []
            ),
            ori(R_A0, R_ZERO, 12), ori(R_A1, R_ZERO, 52), ori(R_A2, R_ZERO, 115), ori(R_A3, R_ZERO, 122),
            jal_("fill_rect"), ori(R_T0, R_ZERO, C_HUD),
            ori(R_A0, R_ZERO, 14), ori(R_A1, R_ZERO, 60), *la(R_A2, "s_over"),
            ori(R_T0, R_ZERO, C_RED), jal_("draw_str"), ori(R_T1, R_ZERO, C_HUD),
            *(
                [
                    ori(R_T0, R_ZERO, 2), beq(R_S3, R_T0, "sv_hi"),
                    ori(R_T0, R_ZERO, 1), beq(R_S3, R_T0, "sv_ok"), NOP,
                    *la(R_A2, "s_nosv"), j_("sv_dr"), ori(R_T0, R_ZERO, C_WHITE),
                    "sv_ok", *la(R_A2, "s_svok"), j_("sv_dr"), ori(R_T0, R_ZERO, C_HEAD),
                    "sv_hi", *la(R_A2, "s_svhi"), ori(R_T0, R_ZERO, C_YEL),
                    "sv_dr",
                    ori(R_A0, R_ZERO, 20), ori(R_A1, R_ZERO, 112),
                    jal_("draw_str"), ori(R_T1, R_ZERO, C_HUD),
                ]
                if save_io_addr is not None
                else []
            ),
            ori(R_A0, R_ZERO, 20), ori(R_A1, R_ZERO, 80), *la(R_A2, "s_retry"),
            ori(R_T0, R_ZERO, C_YEL), jal_("draw_str"), ori(R_T1, R_ZERO, C_HUD),
            ori(R_A0, R_ZERO, 20), ori(R_A1, R_ZERO, 98), *la(R_A2, "s_exit"),
            ori(R_T0, R_ZERO, C_MAG), jal_("draw_str"), ori(R_T1, R_ZERO, C_HUD),
            jal_("delay_ms"), ori(R_A0, R_ZERO, 400),
            "ow",
            ori(R_T0, R_ZERO, 0x10), jal_("read_keys"), sw(R_T0, 0x08, R_S6), # keep WDT stopped on Game Over
            andi(R_T0, R_V0, 0x20), bne(R_T0, R_ZERO, "title_screen"), NOP, # LSK -> BACK to Title
            andi(R_T0, R_V0, 0x0a), beq(R_T0, R_ZERO, "ow_ud"), NOP,
            lw(R_T1, 0x30, R_S7), ori(R_T2, R_ZERO, 1), xor_(R_T1, R_T1, R_T2),
            jal_("sync_hi"), sw(R_T1, 0x30, R_S7),
            jal_("draw_hmode"), NOP, jal_("update_hud"), NOP,
            jal_("delay_ms"), ori(R_A0, R_ZERO, 200), j_("ow"), NOP,
            "ow_ud",
            andi(R_T0, R_V0, 0x05), beq(R_T0, R_ZERO, "ow_ok"), NOP,
            addu(R_A0, R_V0, R_ZERO), jal_("cycle_diff"), NOP,
            jal_("sync_hi"), NOP,
            jal_("draw_hmode"), NOP, jal_("update_hud"), NOP,
            jal_("delay_ms"), ori(R_A0, R_ZERO, 200), j_("ow"), NOP,
            "ow_ok",
            andi(R_T0, R_V0, 0x10), bne(R_T0, R_ZERO, "start_game"), NOP, j_("ow"), NOP,

            # --- In-game PAUSE overlay (RSK toggles, OK resumes, LSK returns to Title) ---
            "g_pause",
            ori(R_A0, R_ZERO, 22), ori(R_A1, R_ZERO, 66), ori(R_A2, R_ZERO, 105), ori(R_A3, R_ZERO, 96),
            jal_("fill_rect"), ori(R_T0, R_ZERO, C_HUD),
            ori(R_A0, R_ZERO, 46), ori(R_A1, R_ZERO, 72), *la(R_A2, "s_paus"),
            ori(R_T0, R_ZERO, C_YEL), jal_("draw_str"), ori(R_T1, R_ZERO, C_HUD),
            ori(R_A0, R_ZERO, 30), ori(R_A1, R_ZERO, 84), *la(R_A2, "s_res"),
            ori(R_T0, R_ZERO, C_CYAN), jal_("draw_str"), ori(R_T1, R_ZERO, C_HUD),
            jal_("wait_rel"), NOP,
            "gp_wt",
            ori(R_T0, R_ZERO, 0x10), jal_("read_keys"), sw(R_T0, 0x08, R_S6),
            andi(R_T0, R_V0, 0x20), bne(R_T0, R_ZERO, "title_screen"), NOP, # LSK -> BACK to Title
            andi(R_T0, R_V0, 0x50), beq(R_T0, R_ZERO, "gp_wt"), NOP,        # RSK or OK -> resume!
            # Cleanly redraw arena (grid + snake ring + food) so pause box leaves zero artifacts
            ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 16), ori(R_A2, R_ZERO, 127), ori(R_A3, R_ZERO, 159),
            jal_("fill_rect"), ori(R_T0, R_ZERO, C_BG),
            ori(R_S0, R_ZERO, 7),
            "pg_c", addu(R_A0, R_S0, R_ZERO), ori(R_A1, R_ZERO, 16), addu(R_A2, R_S0, R_ZERO), ori(R_A3, R_ZERO, 159),
            jal_("fill_rect"), ori(R_T0, R_ZERO, C_GRID),
            addiu(R_S0, R_S0, 8), sltiu(R_T1, R_S0, 128), bne(R_T1, R_ZERO, "pg_c"), NOP,
            ori(R_S0, R_ZERO, 23),
            "pg_r", ori(R_A0, R_ZERO, 0), addu(R_A1, R_S0, R_ZERO), ori(R_A2, R_ZERO, 127), addu(R_A3, R_S0, R_ZERO),
            jal_("fill_rect"), ori(R_T0, R_ZERO, C_GRID),
            addiu(R_S0, R_S0, 8), sltiu(R_T1, R_S0, 160), bne(R_T1, R_ZERO, "pg_r"), NOP,
            # Redraw food
            lw(R_A0, 0x0c, R_S7), lw(R_A1, 0x10, R_S7), jal_("draw_tile"), ori(R_T0, R_ZERO, C_FOOD),
            # Redraw snake ring (tail -> head)
            lw(R_S2, 0x24, R_S7), lw(R_S3, 0x20, R_S7), NOP,
            "ps_lp",
            sll(R_T0, R_S2, 1), addu(R_T0, R_T0, R_S7), lhu(R_T1, 0x40, R_T0), NOP,
            srl(R_A0, R_T1, 8), andi(R_A1, R_T1, 0xff),
            ori(R_T0, R_ZERO, C_HEAD), beq(R_S2, R_S3, "ps_dr"), NOP, ori(R_T0, R_ZERO, C_B1),
            "ps_dr", jal_("draw_tile"), NOP,
            beq(R_S2, R_S3, "ps_dn"), addiu(R_S2, R_S2, 1),
            j_("ps_lp"), andi(R_S2, R_S2, 0xff),
            "ps_dn", jal_("wait_rel"), NOP, j_("g_tick"), NOP,

            "exit_usb",
            *li32(R_V0, 0x600DF00D),
        ])

    ops.extend([
        "ret_boot",
        # Restore SYS_IRQ mask & critical section state before returning to BootROM
        *li32(R_T0, 0xa1a01000),
        lw(R_T1, 0x28, R_S7), lw(R_T2, 0x2c, R_S7), sw(R_T1, 0x08, R_T0), sw(R_T2, 0x14, R_T0),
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
        addu(R_A0, R_S0, R_ZERO), addu(R_A1, R_S1, R_ZERO), jal_("draw_tile"), ori(R_T0, R_ZERO, C_FOOD),
        lw(R_S1, 4, R_SP), lw(R_RA, 12, R_SP), lw(R_S0, 8, R_SP), jr_ra(), addiu(R_SP, R_SP, 16),

        "sync_hi",
        lw(R_T0, 0x30, R_S7), lw(R_T1, 0x34, R_S7), NOP,
        sll(R_T2, R_T0, 1), addu(R_T2, R_T2, R_T0), addu(R_T2, R_T2, R_T1),
        sll(R_T2, R_T2, 2), addu(R_T2, R_T2, R_S7),
        lw(R_T3, 0x240, R_T2), NOP, jr_ra(), sw(R_T3, 0x18, R_S7),

        "clr_frame",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 0), ori(R_A2, R_ZERO, 127), ori(R_A3, R_ZERO, 159),
        jal_("fill_rect"), ori(R_T0, R_ZERO, C_BG),
        ori(R_A0, R_ZERO, 2), ori(R_A1, R_ZERO, 2), ori(R_A2, R_ZERO, 125), ori(R_A3, R_ZERO, 3),
        jal_("fill_rect"), ori(R_T0, R_ZERO, C_CYAN),
        lw(R_RA, 4, R_SP), addiu(R_SP, R_SP, 8), jr_ra(), NOP,

        # draw_sbar(a0=0 for EXIT on Title, a0=1 for BACK on sub-screens): left side only
        "draw_sbar",
        addiu(R_SP, R_SP, -12), sw(R_RA, 8, R_SP), sw(R_S0, 4, R_SP),
        addu(R_S0, R_A0, R_ZERO),
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 144), ori(R_A2, R_ZERO, 127), ori(R_A3, R_ZERO, 144),
        jal_("fill_rect"), ori(R_T0, R_ZERO, C_CYAN),
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 145), ori(R_A2, R_ZERO, 127), ori(R_A3, R_ZERO, 159),
        jal_("fill_rect"), ori(R_T0, R_ZERO, C_HUD),
        *la(R_A2, "s_ext"), beq(R_S0, R_ZERO, "dsb_go"), ori(R_T0, R_ZERO, C_WHITE),
        *la(R_A2, "s_bkw"), ori(R_T0, R_ZERO, C_CYAN),
        "dsb_go",
        ori(R_A0, R_ZERO, 4), ori(R_A1, R_ZERO, 149),
        jal_("draw_str"), ori(R_T1, R_ZERO, C_HUD),
        lw(R_S0, 4, R_SP), lw(R_RA, 8, R_SP), addiu(R_SP, R_SP, 12), jr_ra(), NOP,

        "wait_rel",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        "wr_lp",
        ori(R_T0, R_ZERO, 0x10), jal_("read_keys"), sw(R_T0, 0x08, R_S6),
        bne(R_V0, R_ZERO, "wr_lp"), NOP,
        jal_("delay_ms"), ori(R_A0, R_ZERO, 40),
        lw(R_RA, 4, R_SP), addiu(R_SP, R_SP, 8), jr_ra(), NOP,

        # cur_on(a1=y, t0=color): draw instant 5x7 selection bar at x=18
        "cur_on",
        ori(R_A0, R_ZERO, 18), ori(R_A2, R_ZERO, 22), addiu(R_A3, R_A1, 6),
        j_("fill_rect"), NOP,

        # cur_step(a0=count, a1=y0, a2=ystep) -> polls keypad, moves cursor on UP/DOWN, returns keys in $v0
        "cur_step",
        addiu(R_SP, R_SP, -20), sw(R_RA, 16, R_SP), sw(R_S0, 12, R_SP), sw(R_S1, 8, R_SP), sw(R_S2, 4, R_SP),
        addu(R_S0, R_A0, R_ZERO), addu(R_S1, R_A1, R_ZERO), addu(R_S2, R_A2, R_ZERO),
        "cs_pl",
        ori(R_T0, R_ZERO, 0x10), jal_("read_keys"), sw(R_T0, 0x08, R_S6),
        beq(R_V0, R_ZERO, "cs_pl"), NOP,
        sw(R_V0, 0, R_SP),
        # Check UP (1) or DOWN (4)
        andi(R_T0, R_V0, 0x05), beq(R_T0, R_ZERO, "cs_ex"), NOP,
        lw(R_T1, 0x38, R_S7), NOP,
        # Erase old cursor
        multu(R_T1, R_S2), mflo(R_T2), addu(R_A1, R_S1, R_T2),
        jal_("cur_on"), ori(R_T0, R_ZERO, C_BG),
        lw(R_V0, 0, R_SP), lw(R_T1, 0x38, R_S7), NOP,
        andi(R_T0, R_V0, 0x01), beq(R_T0, R_ZERO, "cs_dn"), NOP,
        addiu(R_T1, R_T1, -1), addiu(R_T2, R_ZERO, -1),
        bne(R_T1, R_T2, "cs_sv"), NOP, addiu(R_T1, R_S0, -1), j_("cs_sv"), NOP,
        "cs_dn",
        addiu(R_T1, R_T1, 1), bne(R_T1, R_S0, "cs_sv"), NOP, ori(R_T1, R_ZERO, 0),
        "cs_sv",
        sw(R_T1, 0x38, R_S7),
        multu(R_T1, R_S2), mflo(R_T2), addu(R_A1, R_S1, R_T2),
        jal_("cur_on"), ori(R_T0, R_ZERO, C_WHITE),
        jal_("wait_rel"), NOP,
        j_("cs_pl"), NOP,
        "cs_ex",
        lw(R_V0, 0, R_SP), lw(R_S2, 4, R_SP), lw(R_S1, 8, R_SP), lw(R_S0, 12, R_SP), lw(R_RA, 16, R_SP),
        addiu(R_SP, R_SP, 20), jr_ra(), NOP,

        "draw_mvals",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        ori(R_A0, R_ZERO, 76), ori(R_A1, R_ZERO, 48), ori(R_A2, R_ZERO, 120), ori(R_A3, R_ZERO, 56),
        jal_("fill_rect"), ori(R_T0, R_ZERO, C_BG),
        lw(R_T2, 0x30, R_S7), ori(R_A0, R_ZERO, 76), ori(R_A1, R_ZERO, 48),
        *la(R_A2, "s_bnd"), beq(R_T2, R_ZERO, "dmv_m"), ori(R_T0, R_ZERO, C_CYAN),
        *la(R_A2, "s_inf"), ori(R_T0, R_ZERO, C_MAG),
        "dmv_m", jal_("draw_str"), ori(R_T1, R_ZERO, C_BG),
        ori(R_A0, R_ZERO, 76), ori(R_A1, R_ZERO, 72), ori(R_A2, R_ZERO, 120), ori(R_A3, R_ZERO, 80),
        jal_("fill_rect"), ori(R_T0, R_ZERO, C_BG),
        lw(R_T2, 0x34, R_S7), ori(R_A0, R_ZERO, 76), ori(R_A1, R_ZERO, 72), ori(R_T1, R_ZERO, C_BG),
        ori(R_T3, R_ZERO, 0), beq(R_T2, R_T3, "dmv_e"),
        ori(R_T3, R_ZERO, 1), beq(R_T2, R_T3, "dmv_md"), NOP,
        *la(R_A2, "s_hard"), j_("dmv_d"), ori(R_T0, R_ZERO, C_RED),
        "dmv_e", *la(R_A2, "s_easy"), j_("dmv_d"), ori(R_T0, R_ZERO, C_HEAD),
        "dmv_md", *la(R_A2, "s_med"), ori(R_T0, R_ZERO, C_YEL),
        "dmv_d", jal_("draw_str"), NOP,
        lw(R_RA, 4, R_SP), addiu(R_SP, R_SP, 8), jr_ra(), NOP,

        "cycle_diff",
        lw(R_T1, 0x34, R_S7), andi(R_T0, R_A0, 1),
        beq(R_T0, R_ZERO, "cd_dn"), NOP,
        addiu(R_T1, R_T1, -1), bne(R_T1, R_ZERO, "cd_u1"), NOP, j_("cd_st"), ori(R_T1, R_ZERO, 0),
        "cd_u1",
        addiu(R_T2, R_ZERO, -1), bne(R_T1, R_T2, "cd_st"), NOP, j_("cd_st"), ori(R_T1, R_ZERO, 2),
        "cd_dn",
        addiu(R_T1, R_T1, 1), ori(R_T2, R_ZERO, 3), bne(R_T1, R_T2, "cd_st"), NOP, ori(R_T1, R_ZERO, 0),
        "cd_st",
        jr_ra(), sw(R_T1, 0x34, R_S7),

        "draw_hmode",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        lw(R_T2, 0x34, R_S7), ori(R_A0, R_ZERO, 96), ori(R_A1, R_ZERO, 4), ori(R_T1, R_ZERO, C_HUD),
        ori(R_T3, R_ZERO, 0), beq(R_T2, R_T3, "dhd_e"),
        ori(R_T3, R_ZERO, 1), beq(R_T2, R_T3, "dhd_m"), NOP,
        *la(R_A2, "s_dh"), j_("dhd_dr"), ori(R_T0, R_ZERO, C_RED),
        "dhd_e", *la(R_A2, "s_de"), j_("dhd_dr"), ori(R_T0, R_ZERO, C_HEAD),
        "dhd_m", *la(R_A2, "s_dm"), ori(R_T0, R_ZERO, C_YEL),
        "dhd_dr", jal_("draw_str"), NOP,
        lw(R_T2, 0x30, R_S7), ori(R_A0, R_ZERO, 106), ori(R_A1, R_ZERO, 4),
        *la(R_A2, "s_bnd"), beq(R_T2, R_ZERO, "dhm_dr"), ori(R_T0, R_ZERO, C_CYAN),
        *la(R_A2, "s_inf"), ori(R_T0, R_ZERO, C_MAG),
        "dhm_dr",
        jal_("draw_str"), ori(R_T1, R_ZERO, C_HUD),
        lw(R_RA, 4, R_SP), NOP, jr_ra(), addiu(R_SP, R_SP, 8),

        "update_hud",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        ori(R_A0, R_ZERO, 26), ori(R_A1, R_ZERO, 4), lw(R_A2, 0x14, R_S7), ori(R_T0, R_ZERO, C_WHITE), jal_("draw_num3"), ori(R_T1, R_ZERO, C_HUD),
        ori(R_A0, R_ZERO, 66), ori(R_A1, R_ZERO, 4), lw(R_A2, 0x18, R_S7), ori(R_T0, R_ZERO, C_YEL), jal_("draw_num3"), ori(R_T1, R_ZERO, C_HUD),
        lw(R_RA, 4, R_SP), NOP, jr_ra(), addiu(R_SP, R_SP, 8),

        "draw_num3",
        addiu(R_SP, R_SP, -24),
        sw(R_RA, 20, R_SP), sw(R_S0, 16, R_SP), sw(R_S1, 12, R_SP), sw(R_S2, 8, R_SP), sw(R_T0, 4, R_SP), sw(R_T1, 0, R_SP),
        addu(R_S0, R_A0, R_ZERO), addu(R_S1, R_A1, R_ZERO), addu(R_S2, R_A2, R_ZERO),
        jal_("dn_div"), ori(R_A0, R_ZERO, 100),
        jal_("dn_dg"), addu(R_A0, R_S0, R_ZERO),
        jal_("dn_div"), ori(R_A0, R_ZERO, 10),
        jal_("dn_dg"), addiu(R_A0, R_S0, 6),
        addu(R_V0, R_S2, R_ZERO), jal_("dn_dg"), addiu(R_A0, R_S0, 12),
        lw(R_S2, 8, R_SP), lw(R_S1, 12, R_SP), lw(R_RA, 20, R_SP), lw(R_S0, 16, R_SP), jr_ra(), addiu(R_SP, R_SP, 24),
        "dn_div",
        ori(R_V0, R_ZERO, 0),
        "dnd_l", sltu(R_T2, R_S2, R_A0), bne(R_T2, R_ZERO, "dnd_x"), NOP,
        subu(R_S2, R_S2, R_A0), j_("dnd_l"), addiu(R_V0, R_V0, 1),
        "dnd_x", jr_ra(), NOP,
        "dn_dg",
        addu(R_A1, R_S1, R_ZERO), addiu(R_A2, R_V0, FONT_0),
        lw(R_T0, 4, R_SP), j_("draw_glyph"), lw(R_T1, 0, R_SP),

        "draw_tile",
        sll(R_A0, R_A0, 3), sll(R_A1, R_A1, 3), addiu(R_A1, R_A1, 16), addiu(R_A2, R_A0, 6), addiu(R_A3, R_A1, 6),

        "fill_rect",
        addiu(R_SP, R_SP, -24),
        sw(R_RA, 20, R_SP), sw(R_S0, 16, R_SP), sw(R_S1, 12, R_SP), sw(R_S2, 8, R_SP), sw(R_S3, 4, R_SP),
        addu(R_S0, R_A0, R_ZERO), addu(R_S1, R_A1, R_ZERO), addu(R_S2, R_A2, R_ZERO), addu(R_S3, R_A3, R_ZERO),
        subu(R_T1, R_S2, R_S0), addiu(R_T1, R_T1, 1), subu(R_T2, R_S3, R_S1), addiu(R_T2, R_T2, 1),
        multu(R_T1, R_T2), sw(R_T0, 0, R_SP),
        jal_("lcd_cmd"), ori(R_A0, R_ZERO, 0x2a),
        jal_("lcd_data"), ori(R_A0, R_ZERO, 0), jal_("lcd_data"), addu(R_A0, R_S0, R_ZERO),
        jal_("lcd_data"), ori(R_A0, R_ZERO, 0), jal_("lcd_data"), addu(R_A0, R_S2, R_ZERO),
        jal_("lcd_cmd"), ori(R_A0, R_ZERO, 0x2b),
        jal_("lcd_data"), ori(R_A0, R_ZERO, 0), jal_("lcd_data"), addu(R_A0, R_S1, R_ZERO),
        jal_("lcd_data"), ori(R_A0, R_ZERO, 0), jal_("lcd_data"), addu(R_A0, R_S3, R_ZERO),
        jal_("lcd_cmd"), ori(R_A0, R_ZERO, 0x2c),
        lw(R_T0, 0, R_SP), mflo(R_T1),
        *li32(R_T2, 0x00030000),
        srl(R_T3, R_T0, 8), andi(R_T3, R_T3, 0xff), or_(R_T3, R_T3, R_T2),
        andi(R_T4, R_T0, 0xff), or_(R_T4, R_T4, R_T2),
        "fr_lp", beq(R_T1, R_ZERO, "fr_done"), NOP,
        jal_("lcd_s"), addu(R_T9, R_T3, R_ZERO),
        jal_("lcd_s"), addu(R_T9, R_T4, R_ZERO),
        j_("fr_lp"), addiu(R_T1, R_T1, -1),
        "fr_done",
        lw(R_S3, 4, R_SP), lw(R_S2, 8, R_SP), lw(R_S1, 12, R_SP), lw(R_RA, 20, R_SP), lw(R_S0, 16, R_SP),
        jr_ra(), addiu(R_SP, R_SP, 24),

        "draw_str",
        addiu(R_SP, R_SP, -24),
        sw(R_RA, 20, R_SP), sw(R_S0, 16, R_SP), sw(R_S1, 12, R_SP), sw(R_S2, 8, R_SP), sw(R_T0, 4, R_SP), sw(R_T1, 0, R_SP),
        addu(R_S0, R_A0, R_ZERO), addu(R_S1, R_A1, R_ZERO), addu(R_S2, R_A2, R_ZERO),
        "ds_lp", lbu(R_A2, 0, R_S2), ori(R_T2, R_ZERO, 0xff), beq(R_A2, R_T2, "ds_done"), NOP,
        addu(R_A0, R_S0, R_ZERO), addu(R_A1, R_S1, R_ZERO), lw(R_T0, 4, R_SP), lw(R_T1, 0, R_SP),
        jal_("draw_glyph"), NOP, addiu(R_S0, R_S0, 6), j_("ds_lp"), addiu(R_S2, R_S2, 1),
        "ds_done",
        lw(R_S2, 8, R_SP), lw(R_S1, 12, R_SP), lw(R_RA, 20, R_SP), lw(R_S0, 16, R_SP), jr_ra(), addiu(R_SP, R_SP, 24),

        "draw_glyph",
        addiu(R_SP, R_SP, -24),
        sw(R_RA, 20, R_SP), sw(R_S0, 16, R_SP), sw(R_S1, 12, R_SP), sw(R_S2, 8, R_SP), sw(R_T0, 4, R_SP), sw(R_T1, 0, R_SP),
        addu(R_S0, R_A0, R_ZERO), addu(R_S1, R_A1, R_ZERO),
        sll(R_T2, R_A2, 2), addu(R_T2, R_T2, R_A2), *la(R_S2, "font_data"), addu(R_S2, R_S2, R_T2),
        jal_("lcd_cmd"), ori(R_A0, R_ZERO, 0x2a),
        jal_("lcd_data"), ori(R_A0, R_ZERO, 0), jal_("lcd_data"), addu(R_A0, R_S0, R_ZERO),
        jal_("lcd_data"), ori(R_A0, R_ZERO, 0), jal_("lcd_data"), addiu(R_A0, R_S0, 4),
        jal_("lcd_cmd"), ori(R_A0, R_ZERO, 0x2b),
        jal_("lcd_data"), ori(R_A0, R_ZERO, 0), jal_("lcd_data"), addu(R_A0, R_S1, R_ZERO),
        jal_("lcd_data"), ori(R_A0, R_ZERO, 0), jal_("lcd_data"), addiu(R_A0, R_S1, 6),
        jal_("lcd_cmd"), ori(R_A0, R_ZERO, 0x2c),
        ori(R_S0, R_ZERO, 0),
        "dg_r", ori(R_S1, R_ZERO, 0),
        "dg_c", addu(R_T2, R_S2, R_S1), lbu(R_T3, 0, R_T2), NOP,
        srlv(R_T3, R_T3, R_S0), andi(R_T3, R_T3, 1),
        lw(R_T4, 4, R_SP), bne(R_T3, R_ZERO, "dg_px"), NOP, lw(R_T4, 0, R_SP),
        "dg_px", *li32(R_T5, 0x00030000),
        srl(R_T6, R_T4, 8), andi(R_T6, R_T6, 0xff),
        jal_("lcd_s"), or_(R_T9, R_T6, R_T5),
        andi(R_T7, R_T4, 0xff),
        jal_("lcd_s"), or_(R_T9, R_T7, R_T5),
        addiu(R_S1, R_S1, 1), ori(R_T2, R_ZERO, 5), bne(R_S1, R_T2, "dg_c"), NOP,
        addiu(R_S0, R_S0, 1), ori(R_T2, R_ZERO, 7), bne(R_S0, R_T2, "dg_r"), NOP,
        lw(R_S2, 8, R_SP), lw(R_S1, 12, R_SP), lw(R_RA, 20, R_SP), lw(R_S0, 16, R_SP), jr_ra(), addiu(R_SP, R_SP, 24),

        "lcd_cmd", *li32(R_T9, 0x00020000), j_("lcd_s"), or_(R_T9, R_T9, R_A0),
        "lcd_data", *li32(R_T9, 0x00030000), or_(R_T9, R_T9, R_A0),
        "lcd_s", lw(R_T8, 0x04, R_S4), NOP, andi(R_T8, R_T8, 0x10), bne(R_T8, R_ZERO, "lcd_s"), NOP, jr_ra(), sw(R_T9, 0x8c, R_S4),

        "delay_ms", sll(R_T2, R_A0, 4), lw(R_T3, 0x14, R_S6),
        "dm", lw(R_T4, 0x14, R_S6), NOP, subu(R_T4, R_T4, R_T3), sltu(R_T5, R_T4, R_T2), bne(R_T5, R_ZERO, "dm"), NOP, jr_ra(), NOP,

        "read_keys",
        lw(R_T0, 0x00, R_S5), lw(R_T1, 0x04, R_S5),
        *li32(R_T3, 0x04001008), andi(R_V0, R_T1, 0x000a), sltu(R_V0, R_ZERO, R_V0),
        and_(R_T2, R_T0, R_T3), sltu(R_T2, R_ZERO, R_T2), sll(R_T2, R_T2, 1), or_(R_V0, R_V0, R_T2),
        *li32(R_T3, 0x000a0000), and_(R_T2, R_T0, R_T3), sltu(R_T2, R_ZERO, R_T2), sll(R_T2, R_T2, 2), or_(R_V0, R_V0, R_T2),
        *li32(R_T3, 0x01000800), and_(R_T2, R_T0, R_T3), sltu(R_T2, R_ZERO, R_T2), sll(R_T2, R_T2, 3), or_(R_V0, R_V0, R_T2),
        *li32(R_T3, 0x0a000000), and_(R_T2, R_T0, R_T3), sltu(R_T2, R_ZERO, R_T2), sll(R_T2, R_T2, 4), or_(R_V0, R_V0, R_T2),
        # Bit 5 (0x20): Left Soft Key (LSK = KP_L & 0x00000001) OR *+# ((KP_L & 0x0500) == 0x0500)
        andi(R_T2, R_T0, 0x0001), bne(R_T2, R_ZERO, "kr_ex"), NOP,
        andi(R_T2, R_T0, 0x0500), ori(R_T3, R_ZERO, 0x0500), bne(R_T2, R_T3, "kr_rsk"), NOP,
        "kr_ex", ori(R_V0, R_V0, 32),
        # Bit 6 (0x40): Right Soft Key (RSK = KP_L & 0x00000004)
        "kr_rsk", andi(R_T2, R_T0, 0x0004), beq(R_T2, R_ZERO, "kr_end"), NOP, ori(R_V0, R_V0, 64),
        "kr_end", jr_ra(), NOP,

        "init_data", *emit_bytes(bytes(init_blob)),
        "font_data", *emit_bytes(bytes(font_blob)),
        "s_title",   *emit_bytes(encode_text_indices("NEON SNAKE")),
        "s_mbnd",    *emit_bytes(encode_text_indices("BOUNDED")),
        "s_minf",    *emit_bytes(encode_text_indices("INFINITE")),
        "s_easy",    *emit_bytes(encode_text_indices("EASY")),
        "s_med",     *emit_bytes(encode_text_indices("MEDIUM")),
        "s_hard",    *emit_bytes(encode_text_indices("HARD")),
        "s_de",      *emit_bytes(encode_text_indices("E")),
        "s_dm",      *emit_bytes(encode_text_indices("M")),
        "s_dh",      *emit_bytes(encode_text_indices("H")),
        "s_bnd",     *emit_bytes(encode_text_indices("BND")),
        "s_inf",     *emit_bytes(encode_text_indices("INF")),
        "s_go",      *emit_bytes(encode_text_indices("PLAY")),
        "s_mbtn",    *emit_bytes(encode_text_indices("MENU")),
        "s_hisc",    *emit_bytes(encode_text_indices("HI SCORE")),
        "s_more",    *emit_bytes(encode_text_indices("MORE")),
        "s_mdlbl",   *emit_bytes(encode_text_indices("MODE")),
        "s_dflbl",   *emit_bytes(encode_text_indices("DIFF")),
        "s_bkw",     *emit_bytes(encode_text_indices("BACK")),
        "s_ext",     *emit_bytes(encode_text_indices("EXIT")),
        "s_paus",    *emit_bytes(encode_text_indices("PAUSED")),
        "s_res",     *emit_bytes(encode_text_indices("RSK: RESUME")),
        "s_exit",    *emit_bytes(encode_text_indices("LSK: BACK")),
        "s_rst",     *emit_bytes(encode_text_indices("RESET SAVES")),
        "s_rsta",    *emit_bytes(encode_text_indices("RESET ALL?")),
        "s_no",      *emit_bytes(encode_text_indices("NO")),
        "s_yes",     *emit_bytes(encode_text_indices("YES RESET")),
        "s_menu",    *emit_bytes(encode_text_indices("SD MENU")),
        "s_alls",    *emit_bytes(encode_text_indices("HI SCORES")),
        "s_gms",     *emit_bytes(encode_text_indices("G:")),
        "s_best",    *emit_bytes(encode_text_indices("BEST:")),
        "s_back",    *emit_bytes(encode_text_indices("4/OK: BACK")),
        "s_scr",     *emit_bytes(encode_text_indices("SCR:")),
        "s_hi",      *emit_bytes(encode_text_indices("HI:")),
        "s_over",    *emit_bytes(encode_text_indices("GAME OVER!")),
        "s_retry",   *emit_bytes(encode_text_indices("5/OK: RETRY")),
        *(
            [
                "s_svok", *emit_bytes(encode_text_indices("SAVED!")),
                "s_svhi", *emit_bytes(encode_text_indices("NEW HI!")),
                "s_nosv", *emit_bytes(encode_text_indices("NO SAVE")),
            ]
            if save_io_addr is not None
            else []
        ),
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
