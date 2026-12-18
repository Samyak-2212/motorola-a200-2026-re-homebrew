#!/usr/bin/env python3
"""
Export Neon Snake with persistent P1:/SAVES/SNAKE.SAV high scores!

Memory Layout (loaded by Universal PSRAM Boot Menu v5 to 0xA2520000 since > 4 KB):
  0xA2520000..0xA252003F  (  64 B)  Trampoline -> copies Neon Snake core to 0xA1C00800
  0xA2520040..0xA2520FFF  (~2.4 KB) Cold SDMMC CMD17/CMD24 + IFC TX (0x0E) save helper
  0xA2521000..0xA2521FFF  (~4.0 KB) Neon Snake core (copied to 0xA1C00800 on boot)
  0xA2560000..0xA25607FF  ( 2.0 KB) Save helper state + Snake state + 512 B sector/verify buffers

Usage:
  uv run python apps/games/neon_snake/snake_save_export.py --dry-run
  uv run python apps/games/neon_snake/snake_save_export.py --copy-to F:\\APPS
"""
from __future__ import annotations

import argparse
import os
import shutil
import sys
import zlib

_ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", "..", ".."))
for _p in (os.path.dirname(__file__), os.path.join(_ROOT, "debug")):
    if _p not in sys.path:
        sys.path.insert(0, _p)

from neon_snake_live import check_load_use_hazards
from ram_game import (
    NOP, R_A0, R_A1, R_A2, R_RA, R_S0, R_S1, R_S2, R_S3, R_S4, R_S5, R_S6, R_S7,
    R_SP, R_T0, R_T1, R_T2, R_T3, R_T4, R_T5, R_T6, R_V0, R_ZERO,
    addiu, addu, and_, andi, assemble, beq, bne, emit_bytes, j_, jal_, jr_ra, la,
    lbu, li32, lw, mflo, or_, ori, r_type, sb, sll, sltu, srl, subu, sw, xor_,
)
from test_gameplay_step import build_compact_snake

mult = lambda rs, rt: r_type(rs, rt, 0, 0, 0x18)

LOAD_ADDR      = 0xA2520000
SAVE_IO_OFF    = 0x00000040
SAVE_IO_BASE   = LOAD_ADDR + SAVE_IO_OFF
CODE_FILE_OFF  = 0x00001000
SRAM_CODE_BASE = LOAD_ADDR + CODE_FILE_OFF  # Run directly from PSRAM (2.8 MB free, no 6 KB cap!)
SRAM_CODE_MAX  = 0x00030000                 # 192 KB headroom before SAVE_ST at 0xA2560000
SNAKE_STATE    = 0xA2560100   # 0xA2560100..0xA256035B (clear of SAVE_ST/SAVE_BUF/SAVE_VRF)

SAVE_ST        = 0xA2560000
SAVE_BUF       = 0xA2560400
SAVE_VRF       = 0xA2560600

ST_LBA         = 0x00
ST_HC          = 0x04
ST_BEST        = 0x08
ST_GAMES       = 0x0C
ST_SPC         = 0x10
ST_DLBA        = 0x14
ST_SCORES      = 0x20   # 6 x u32 at SAVE_ST+0x20..0x37 (mirrors SNAKE_STATE+0x240..0x257)
HI_TABLE_ADDR  = SNAKE_STATE + 0x240  # 0xA2560340..0xA2560357 (clear of SAVE_BUF=0xA2560400)
GAMES_ADDR     = SNAKE_STATE + 0x258  # 0xA2560358 (u32 total games played)
MODE_ADDR      = SNAKE_STATE + 0x30
DIFF_ADDR      = SNAKE_STATE + 0x34

SNAKE_ASCII_TPL = (
    "NEON SNAKE BEST=000 LAST=000 GAMES=000\r\n"
    "BND E=000 M=000 H=000\r\n"
    "INF E=000 M=000 H=000\r\n"
).encode("ascii")
assert len(SNAKE_ASCII_TPL) == 86
# Verify exact digit offsets relative to SAVE_BUF (0x20 + index inside SNAKE_ASCII_TPL)
_OFF_BEST  = 0x20 + SNAKE_ASCII_TPL.index(b"BEST=") + 5
_OFF_LAST  = 0x20 + SNAKE_ASCII_TPL.index(b"LAST=") + 5
_OFF_GAMES = 0x20 + SNAKE_ASCII_TPL.index(b"GAMES=") + 6
_OFF_BE    = 0x20 + SNAKE_ASCII_TPL.index(b"BND E=") + 6
_OFF_BM    = 0x20 + SNAKE_ASCII_TPL.index(b"BND E=") + 12
_OFF_BH    = 0x20 + SNAKE_ASCII_TPL.index(b"BND E=") + 18
_OFF_IE    = 0x20 + SNAKE_ASCII_TPL.index(b"INF E=") + 6
_OFF_IM    = 0x20 + SNAKE_ASCII_TPL.index(b"INF E=") + 12
_OFF_IH    = 0x20 + SNAKE_ASCII_TPL.index(b"INF E=") + 18


def build_snake_save_io(base: int = SAVE_IO_BASE) -> bytes:
    """$a0=0: load 6 HI slots + games + remembered mode/diff from P1:/SAVES/SNAKE.SAV.
       $a0=1: commit score ($a1=score, $a2=slot 0..5) -> 0=NO SAVE, 1=SAVED!, 2=NEW HI!.
       $a0=2: save prefs only ($a1=mode, $a2=diff) -> 0/1.
       $a0=3: reset ALL saves & prefs to defaults -> 0/1."""
    ops = [
        addiu(R_SP, R_SP, -40),
        sw(R_RA, 36, R_SP), sw(R_S7, 32, R_SP), sw(R_S6, 28, R_SP), sw(R_S5, 24, R_SP),
        sw(R_S4, 20, R_SP), sw(R_S3, 16, R_SP), sw(R_S2, 12, R_SP), sw(R_S1, 8, R_SP), sw(R_S0, 4, R_SP),
        *li32(R_S7, SAVE_ST),
        *li32(R_S1, 0xa1a17000),
        ori(R_T0, R_ZERO, 1), beq(R_A0, R_T0, "do_commit"), NOP,
        ori(R_T0, R_ZERO, 2), beq(R_A0, R_T0, "do_prefs"), NOP,
        ori(R_T0, R_ZERO, 3), beq(R_A0, R_T0, "do_reset"), NOP,

        # --- LOAD 6 HI SLOTS ---
        sw(R_ZERO, ST_LBA, R_S7),
        sw(R_ZERO, ST_BEST, R_S7),
        sw(R_ZERO, ST_GAMES, R_S7),
        *li32(R_T0, HI_TABLE_ADDR),
        sw(R_ZERO, 0x00, R_T0), sw(R_ZERO, 0x04, R_T0), sw(R_ZERO, 0x08, R_T0),
        sw(R_ZERO, 0x0c, R_T0), sw(R_ZERO, 0x10, R_T0), sw(R_ZERO, 0x14, R_T0),
        sw(R_ZERO, ST_SCORES + 0x00, R_S7), sw(R_ZERO, ST_SCORES + 0x04, R_S7), sw(R_ZERO, ST_SCORES + 0x08, R_S7),
        sw(R_ZERO, ST_SCORES + 0x0c, R_S7), sw(R_ZERO, ST_SCORES + 0x10, R_S7), sw(R_ZERO, ST_SCORES + 0x14, R_S7),

        # Ensure SDMMC clock & card are ready
        *li32(R_S0, 0xa1a00000),
        *li32(R_T0, 0x00A50001), sw(R_T0, 0x00, R_S0),
        *li32(R_T0, 0x02000000), sw(R_T0, 0x08, R_S0),
        ori(R_T0, R_ZERO, 0x20), sw(R_T0, 0x24, R_S0),
        lw(R_T1, 0x20, R_S0), NOP, *li32(R_T2, 0xFFFFFFDF), and_(R_T1, R_T1, R_T2), sw(R_T1, 0x20, R_S0),
        *li32(R_T0, 0x00A50000), sw(R_T0, 0x00, R_S0),

        ori(R_T0, R_ZERO, 0x01), sw(R_T0, 0x00, R_S1),
        sw(R_ZERO, 0x834, R_S1),
        ori(R_T0, R_ZERO, 0x7F), sw(R_T0, 0x83c, R_S1),
        ori(R_T0, R_ZERO, 0x10), sw(R_T0, 0x840, R_S1),
        ori(R_T0, R_ZERO, 0x01), sw(R_T0, 0x824, R_S1),
        ori(R_T0, R_ZERO, 0xFF), sw(R_T0, 0x838, R_S1),
        ori(R_A0, R_ZERO, 10), jal_("delay_ms"), NOP,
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
        *li32(R_T1, 0x40000000), and_(R_S6, R_S6, R_T1), sw(R_S6, ST_HC, R_S7),
        ori(R_A0, R_ZERO, 2), addu(R_A1, R_ZERO, R_ZERO), ori(R_A2, R_ZERO, 0x51), jal_("cmd"), NOP,
        ori(R_A0, R_ZERO, 3), addu(R_A1, R_ZERO, R_ZERO), ori(R_A2, R_ZERO, 0x11), jal_("cmd"), NOP,
        lw(R_S3, 0x814, R_S1), NOP, *li32(R_T0, 0xFFFF0000), and_(R_S3, R_S3, R_T0),
        ori(R_A0, R_ZERO, 7), addu(R_A1, R_S3, R_ZERO), ori(R_A2, R_ZERO, 0x11), jal_("cmd"), NOP,
        ori(R_A0, R_ZERO, 16), ori(R_A1, R_ZERO, 512), ori(R_A2, R_ZERO, 0x11), jal_("cmd"), NOP,
        ori(R_T0, R_ZERO, 0x08), sw(R_T0, 0x83c, R_S1),

        # Walk MBR -> P1 -> /SAVES -> SNAKE.SAV
        addu(R_A0, R_ZERO, R_ZERO), *li32(R_A1, SAVE_BUF), jal_("rsec"), NOP,
        *li32(R_S0, SAVE_BUF), addiu(R_A0, R_S0, 0x1FE), jal_("u16"), NOP,
        *li32(R_T0, 0xAA55), bne(R_V0, R_T0, "ld_zero"), NOP,
        addiu(R_A0, R_S0, 0x1C6), jal_("u32"), NOP, addu(R_S2, R_V0, R_ZERO),
        beq(R_S2, R_ZERO, "ld_zero"), NOP,

        addu(R_A0, R_S2, R_ZERO), *li32(R_A1, SAVE_BUF), jal_("rsec"), NOP,
        *li32(R_S0, SAVE_BUF), lbu(R_S4, 0x0D, R_S0), NOP, sw(R_S4, ST_SPC, R_S7),
        addiu(R_A0, R_S0, 0x0E), jal_("u16"), NOP, addu(R_S5, R_S2, R_V0),
        lbu(R_S3, 0x10, R_S0), NOP,
        addiu(R_A0, R_S0, 0x24), jal_("u32"), NOP,
        "nf", beq(R_S3, R_ZERO, "nfd"), NOP, addu(R_S5, R_S5, R_V0), addiu(R_S3, R_S3, -1), j_("nf"), NOP,
        "nfd", sw(R_S5, ST_DLBA, R_S7),
        addiu(R_A0, R_S0, 0x2C), jal_("u32"), NOP,

        addu(R_A0, R_V0, R_ZERO), jal_("cl2l"), NOP,
        addu(R_A0, R_V0, R_ZERO), *li32(R_A1, SAVE_BUF), jal_("rsec"), NOP,
        *li32(R_A0, SAVE_BUF), *la(R_A1, "nm_saves"), jal_("find_ent"), NOP,
        beq(R_V0, R_ZERO, "ld_zero"), NOP,

        addu(R_A0, R_V0, R_ZERO), jal_("cl2l"), NOP,
        addu(R_A0, R_V0, R_ZERO), *li32(R_A1, SAVE_BUF), jal_("rsec"), NOP,
        *li32(R_A0, SAVE_BUF), *la(R_A1, "nm_snake"), jal_("find_ent"), NOP,
        beq(R_V0, R_ZERO, "ld_zero"), NOP,

        addu(R_A0, R_V0, R_ZERO), jal_("cl2l"), NOP,
        addu(R_S2, R_V0, R_ZERO),
        addu(R_A0, R_S2, R_ZERO), *li32(R_A1, SAVE_BUF), jal_("rsec"), NOP,
        *li32(R_S0, SAVE_BUF),
        lw(R_T0, 0, R_S0), lw(R_T1, 4, R_S0), NOP,
        *li32(R_T2, 0x4F544F4D), bne(R_T0, R_T2, "ld_zero"), NOP,
        *li32(R_T2, 0x5641535F), bne(R_T1, R_T2, "ld_zero"), NOP,
        sw(R_S2, ST_LBA, R_S7),
        lw(R_T2, 0x08, R_S0), lw(R_T1, 0x14, R_S0), NOP,
        sw(R_T1, ST_GAMES, R_S7),
        *li32(R_T0, GAMES_ADDR), sw(R_T1, 0x00, R_T0),
        ori(R_T3, R_ZERO, 2), bne(R_T2, R_T3, "ld_v1"), NOP,
        # v2 save: copy 6 x u32 scores from SAVE_BUF+0x80 -> SAVE_ST+0x20 & HI_TABLE_ADDR
        ori(R_T4, R_ZERO, 0), *li32(R_T5, HI_TABLE_ADDR),
        "ld_c6",
        addu(R_T6, R_S0, R_T4), lw(R_T0, 0x80, R_T6),
        addu(R_T6, R_S7, R_T4), sw(R_T0, ST_SCORES, R_T6),
        addu(R_T6, R_T5, R_T4), sw(R_T0, 0x00, R_T6),
        addiu(R_T4, R_T4, 4), ori(R_T3, R_ZERO, 24), bne(R_T4, R_T3, "ld_c6"), NOP,
        # Restore remembered mode (0x98: 0..1) and diff (0x9C: stored as diff+1, 0=unset -> default MEDIUM)
        lw(R_T0, 0x98, R_S0), lw(R_T1, 0x9C, R_S0), NOP,
        andi(R_T0, R_T0, 1), *li32(R_T2, MODE_ADDR), sw(R_T0, 0, R_T2),
        beq(R_T1, R_ZERO, "ld_v1"), NOP,
        addiu(R_T1, R_T1, -1), ori(R_T3, R_ZERO, 3), sltu(R_T4, R_T1, R_T3), beq(R_T4, R_ZERO, "ld_v1"), NOP,
        *li32(R_T2, DIFF_ADDR), sw(R_T1, 0, R_T2),
        "ld_v1",
        lw(R_V0, ST_SCORES + 4, R_S7), j_("io_ret"), NOP,
        "ld_zero", ori(R_V0, R_ZERO, 0), j_("io_ret"), NOP,

        # --- SAVE PREFS ONLY ($a1=mode, $a2=diff) ---
        "do_prefs",
        lw(R_S2, ST_LBA, R_S7), NOP, beq(R_S2, R_ZERO, "cm_none"), NOP,
        addu(R_S3, R_A1, R_ZERO), addu(R_S4, R_A2, R_ZERO),
        *li32(R_S0, SAVE_BUF),
        addu(R_A0, R_S2, R_ZERO), addu(R_A1, R_S0, R_ZERO), jal_("rsec"), NOP,
        lw(R_T0, 0, R_S0), lw(R_T1, 4, R_S0), NOP,
        *li32(R_T2, 0x4F544F4D), bne(R_T0, R_T2, "cm_none"), NOP,
        *li32(R_T2, 0x5641535F), bne(R_T1, R_T2, "cm_none"), NOP,
        ori(R_S6, R_ZERO, 1),
        sw(R_S3, 0x98, R_S0), addiu(R_T0, R_S4, 1), sw(R_T0, 0x9C, R_S0),
        lw(R_S5, ST_GAMES, R_S7), lw(R_S3, 0x10, R_S0), NOP,
        j_("cm_write"), NOP,

        # --- RESET ALL SAVES ($a0=3) ---
        "do_reset",
        lw(R_S2, ST_LBA, R_S7), NOP, beq(R_S2, R_ZERO, "cm_none"), NOP,
        *li32(R_S0, SAVE_BUF),
        addu(R_A0, R_S2, R_ZERO), addu(R_A1, R_S0, R_ZERO), jal_("rsec"), NOP,
        lw(R_T0, 0, R_S0), lw(R_T1, 4, R_S0), NOP,
        *li32(R_T2, 0x4F544F4D), bne(R_T0, R_T2, "cm_none"), NOP,
        *li32(R_T2, 0x5641535F), bne(R_T1, R_T2, "cm_none"), NOP,
        ori(R_T4, R_ZERO, 0), *li32(R_T5, HI_TABLE_ADDR),
        "rs_c6",
        addu(R_T6, R_S7, R_T4), sw(R_ZERO, ST_SCORES, R_T6),
        addu(R_T6, R_T5, R_T4), sw(R_ZERO, 0x00, R_T6),
        addu(R_T6, R_S0, R_T4), sw(R_ZERO, 0x80, R_T6),
        addiu(R_T4, R_T4, 4), ori(R_T3, R_ZERO, 24), bne(R_T4, R_T3, "rs_c6"), NOP,
        sw(R_ZERO, ST_GAMES, R_S7), sw(R_ZERO, ST_BEST, R_S7),
        *li32(R_T0, GAMES_ADDR), sw(R_ZERO, 0, R_T0),
        *li32(R_T0, MODE_ADDR), sw(R_ZERO, 0, R_T0),
        *li32(R_T0, DIFF_ADDR), ori(R_T1, R_ZERO, 1), sw(R_T1, 0, R_T0),
        sw(R_ZERO, 0x98, R_S0), ori(R_T0, R_ZERO, 2), sw(R_T0, 0x9C, R_S0),
        ori(R_S3, R_ZERO, 0), ori(R_S5, R_ZERO, 0), ori(R_S6, R_ZERO, 1),
        j_("cm_write"), NOP,

        # --- COMMIT ($a1 = score, $a2 = slot 0..5) ---
        "do_commit",
        addu(R_S3, R_A1, R_ZERO),  # last score
        addu(R_S4, R_A2, R_ZERO),  # slot 0..5
        ori(R_T1, R_ZERO, 6), sltu(R_T0, R_S4, R_T1), bne(R_T0, R_ZERO, "cm_slok"), NOP, ori(R_S4, R_ZERO, 0),
        "cm_slok",
        lw(R_S2, ST_LBA, R_S7), NOP,
        beq(R_S2, R_ZERO, "cm_none"), NOP,
        *li32(R_S0, SAVE_BUF),
        addu(R_A0, R_S2, R_ZERO), addu(R_A1, R_S0, R_ZERO), jal_("rsec"), NOP,
        lw(R_T0, 0, R_S0), lw(R_T1, 4, R_S0), NOP,
        *li32(R_T2, 0x4F544F4D), bne(R_T0, R_T2, "cm_none"), NOP,
        *li32(R_T2, 0x5641535F), bne(R_T1, R_T2, "cm_none"), NOP,

        # Increment games count; read prior score for slot (0 if migrating from v1)
        lw(R_S5, ST_GAMES, R_S7), NOP, addiu(R_S5, R_S5, 1), sw(R_S5, ST_GAMES, R_S7),
        *li32(R_T0, GAMES_ADDR), sw(R_S5, 0x00, R_T0),
        sll(R_T1, R_S4, 2), addu(R_T2, R_S7, R_T1),
        lw(R_T0, ST_SCORES, R_T2), NOP,
        ori(R_S6, R_ZERO, 1),  # SAVED!
        sltu(R_T3, R_T0, R_S3), beq(R_T3, R_ZERO, "cm_nb"), NOP,
        sw(R_S3, ST_SCORES, R_T2),
        *li32(R_T2, HI_TABLE_ADDR), addu(R_T2, R_T2, R_T1), sw(R_S3, 0x00, R_T2),
        ori(R_S6, R_ZERO, 2),  # NEW HI!
        "cm_nb",
        # Persist current mode & diff into 0x98 / 0x9C (diff+1)
        *li32(R_T0, MODE_ADDR), lw(R_T1, 0, R_T0), NOP, sw(R_T1, 0x98, R_S0),
        *li32(R_T0, DIFF_ADDR), lw(R_T1, 0, R_T0), NOP, addiu(R_T1, R_T1, 1), sw(R_T1, 0x9C, R_S0),
        "cm_write",
        # Compute overall best = max(scores[0..5]) and copy 6 x u32 -> SAVE_BUF+0x80
        ori(R_T0, R_ZERO, 0), ori(R_T4, R_ZERO, 0),
        "cm_mx",
        addu(R_T1, R_S7, R_T4), lw(R_T2, ST_SCORES, R_T1), NOP,
        addu(R_T1, R_S0, R_T4), sw(R_T2, 0x80, R_T1),
        sltu(R_T3, R_T0, R_T2), beq(R_T3, R_ZERO, "cm_mxn"), NOP, addu(R_T0, R_T2, R_ZERO),
        "cm_mxn",
        addiu(R_T4, R_T4, 4), ori(R_T3, R_ZERO, 24), bne(R_T4, R_T3, "cm_mx"), NOP,
        sw(R_T0, ST_BEST, R_S7),

        # Write v2 header + FNV-1a checksum over [0..23] -> [0x18]
        ori(R_T1, R_ZERO, 2), sw(R_T1, 0x08, R_S0),
        sw(R_T0, 0x0C, R_S0), sw(R_S3, 0x10, R_S0), sw(R_S5, 0x14, R_S0),
        *li32(R_T0, 0x811C9DC5), addu(R_T1, R_S0, R_ZERO), ori(R_T2, R_ZERO, 24),
        "fnv_lp", beq(R_T2, R_ZERO, "fnv_dn"), NOP,
        lbu(R_T3, 0, R_T1), NOP, xor_(R_T0, R_T0, R_T3),
        *li32(R_T3, 0x01000193), mult(R_T0, R_T3), mflo(R_T0),
        addiu(R_T1, R_T1, 1), addiu(R_T2, R_T2, -1), j_("fnv_lp"), NOP,
        "fnv_dn", sw(R_T0, 0x18, R_S0),

        # Copy 86-byte ASCII template -> SAVE_BUF+0x20 (NUL-terminated)
        *la(R_T1, "asc_tpl"), addiu(R_T2, R_S0, 0x20), ori(R_T3, R_ZERO, len(SNAKE_ASCII_TPL)),
        "tp_lp", beq(R_T3, R_ZERO, "tp_dn"), NOP,
        lbu(R_T4, 0, R_T1), NOP, sb(R_T4, 0, R_T2),
        addiu(R_T1, R_T1, 1), addiu(R_T2, R_T2, 1), j_("tp_lp"), addiu(R_T3, R_T3, -1),
        "tp_dn", sb(R_ZERO, 0, R_T2),

        # Fill all 9 three-digit ASCII fields
        lw(R_A0, ST_BEST, R_S7),  addiu(R_A1, R_S0, _OFF_BEST),  jal_("fmt3"), NOP,
        addu(R_A0, R_S3, R_ZERO), addiu(R_A1, R_S0, _OFF_LAST),  jal_("fmt3"), NOP,
        addu(R_A0, R_S5, R_ZERO), addiu(R_A1, R_S0, _OFF_GAMES), jal_("fmt3"), NOP,
        lw(R_A0, ST_SCORES + 0x00, R_S7), addiu(R_A1, R_S0, _OFF_BE), jal_("fmt3"), NOP,
        lw(R_A0, ST_SCORES + 0x04, R_S7), addiu(R_A1, R_S0, _OFF_BM), jal_("fmt3"), NOP,
        lw(R_A0, ST_SCORES + 0x08, R_S7), addiu(R_A1, R_S0, _OFF_BH), jal_("fmt3"), NOP,
        lw(R_A0, ST_SCORES + 0x0C, R_S7), addiu(R_A1, R_S0, _OFF_IE), jal_("fmt3"), NOP,
        lw(R_A0, ST_SCORES + 0x10, R_S7), addiu(R_A1, R_S0, _OFF_IM), jal_("fmt3"), NOP,
        lw(R_A0, ST_SCORES + 0x14, R_S7), addiu(R_A1, R_S0, _OFF_IH), jal_("fmt3"), NOP,

        addu(R_A0, R_S2, R_ZERO), addu(R_A1, R_S0, R_ZERO), jal_("wsec"), NOP,
        ori(R_A0, R_ZERO, 30), jal_("delay_ms"), NOP,
        addu(R_A0, R_S2, R_ZERO), *li32(R_A1, SAVE_VRF), jal_("rsec"), NOP,
        *li32(R_T0, SAVE_VRF), lw(R_T1, 0x08, R_T0), lw(R_T2, 0x18, R_T0), NOP,
        lw(R_T3, 0x08, R_S0), lw(R_T4, 0x18, R_S0), NOP,
        bne(R_T1, R_T3, "cm_none"), NOP,
        bne(R_T2, R_T4, "cm_none"), NOP,
        addu(R_V0, R_S6, R_ZERO), j_("io_ret"), NOP,
        "cm_none", ori(R_V0, R_ZERO, 0),

        "io_ret",
        lw(R_S0, 4, R_SP), lw(R_S1, 8, R_SP), lw(R_S2, 12, R_SP), lw(R_S3, 16, R_SP),
        lw(R_S4, 20, R_SP), lw(R_S5, 24, R_SP), lw(R_S6, 28, R_SP), lw(R_S7, 32, R_SP),
        lw(R_RA, 36, R_SP), addiu(R_SP, R_SP, 40), jr_ra(), NOP,

        "fmt3",
        ori(R_T0, R_ZERO, 999), sltu(R_T1, R_T0, R_A0), beq(R_T1, R_ZERO, "f3_ok"), NOP, addu(R_A0, R_T0, R_ZERO),
        "f3_ok", ori(R_T0, R_ZERO, 0), ori(R_T1, R_ZERO, 100),
        "f3_h", sltu(R_T2, R_A0, R_T1), bne(R_T2, R_ZERO, "f3_hd"), NOP, subu(R_A0, R_A0, R_T1), addiu(R_T0, R_T0, 1), j_("f3_h"), NOP,
        "f3_hd", addiu(R_T0, R_T0, ord('0')), sb(R_T0, 0, R_A1),
        ori(R_T0, R_ZERO, 0), ori(R_T1, R_ZERO, 10),
        "f3_t", sltu(R_T2, R_A0, R_T1), bne(R_T2, R_ZERO, "f3_td"), NOP, subu(R_A0, R_A0, R_T1), addiu(R_T0, R_T0, 1), j_("f3_t"), NOP,
        "f3_td", addiu(R_T0, R_T0, ord('0')), sb(R_T0, 1, R_A1),
        addiu(R_A0, R_A0, ord('0')), sb(R_A0, 2, R_A1), jr_ra(), NOP,

        "find_ent",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP), ori(R_T5, R_ZERO, 16),
        "fe_lp", beq(R_T5, R_ZERO, "fe_no"), NOP,
        lbu(R_T0, 0, R_A0), NOP, beq(R_T0, R_ZERO, "fe_no"), NOP,
        ori(R_T1, R_ZERO, 0xE5), beq(R_T0, R_T1, "fe_nx"), NOP,
        ori(R_T6, R_ZERO, 0),
        "fe_cm", ori(R_T1, R_ZERO, 11), beq(R_T6, R_T1, "fe_hit"), NOP,
        addu(R_T2, R_A0, R_T6), addu(R_T3, R_A1, R_T6),
        lbu(R_T0, 0, R_T2), lbu(R_T1, 0, R_T3), NOP,
        bne(R_T0, R_T1, "fe_nx"), NOP, addiu(R_T6, R_T6, 1), j_("fe_cm"), NOP,
        "fe_nx", addiu(R_A0, R_A0, 32), addiu(R_T5, R_T5, -1), j_("fe_lp"), NOP,
        "fe_hit",
        addiu(R_T0, R_A0, 20), lbu(R_T1, 0, R_T0), lbu(R_T2, 1, R_T0), NOP,
        sll(R_T2, R_T2, 8), or_(R_T1, R_T1, R_T2), sll(R_T6, R_T1, 16),
        addiu(R_T0, R_A0, 26), lbu(R_T1, 0, R_T0), lbu(R_T2, 1, R_T0), NOP,
        sll(R_T2, R_T2, 8), or_(R_T1, R_T1, R_T2), or_(R_V0, R_T6, R_T1),
        lw(R_RA, 4, R_SP), addiu(R_SP, R_SP, 8), jr_ra(), NOP,
        "fe_no", ori(R_V0, R_ZERO, 0), lw(R_RA, 4, R_SP), addiu(R_SP, R_SP, 8), jr_ra(), NOP,

        "cl2l",
        lw(R_T1, ST_SPC, R_S7), lw(R_V0, ST_DLBA, R_S7), NOP, addiu(R_T0, R_A0, -2),
        "cm", beq(R_T1, R_ZERO, "cd2"), NOP, addu(R_V0, R_V0, R_T0), addiu(R_T1, R_T1, -1), j_("cm"), NOP,
        "cd2", jr_ra(), NOP,

        "u16", lbu(R_V0, 0, R_A0), lbu(R_T2, 1, R_A0), NOP, sll(R_T2, R_T2, 8), or_(R_V0, R_V0, R_T2), jr_ra(), NOP,
        "u32",
        lbu(R_V0, 0, R_A0), lbu(R_T2, 1, R_A0), lbu(R_T3, 2, R_A0), lbu(R_T4, 3, R_A0), NOP,
        sll(R_T2, R_T2, 8), sll(R_T3, R_T3, 16), sll(R_T4, R_T4, 24),
        or_(R_V0, R_V0, R_T2), or_(R_V0, R_V0, R_T3), or_(R_V0, R_V0, R_T4), jr_ra(), NOP,

        "rsec",
        addiu(R_SP, R_SP, -12), sw(R_RA, 8, R_SP), sw(R_S0, 4, R_SP),
        lw(R_T0, ST_HC, R_S7), NOP, bne(R_T0, R_ZERO, "rsh"), NOP, sll(R_A0, R_A0, 9),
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
        "rsd", ori(R_T0, R_ZERO, 0x02), sw(R_T0, 0x00, R_S0),
        ori(R_T0, R_ZERO, 1), sw(R_T0, 0x000, R_S1),
        lw(R_S0, 4, R_SP), lw(R_RA, 8, R_SP), addiu(R_SP, R_SP, 12), jr_ra(), NOP,

        "wsec",
        addiu(R_SP, R_SP, -12), sw(R_RA, 8, R_SP), sw(R_S0, 4, R_SP),
        lw(R_T0, ST_HC, R_S7), NOP, bne(R_T0, R_ZERO, "wsh"), NOP, sll(R_A0, R_A0, 9),
        "wsh",
        ori(R_T0, R_ZERO, 0xFF), sw(R_T0, 0x838, R_S1),
        ori(R_T0, R_ZERO, 1),    sw(R_T0, 0x82c, R_S1),
        ori(R_T0, R_ZERO, 9),    sw(R_T0, 0x828, R_S1),
        ori(R_T0, R_ZERO, 9),    sw(R_T0, 0x000, R_S1),
        *li32(R_T0, 0xa1a09000), lw(R_T1, 0, R_T0), NOP, andi(R_T1, R_T1, 0x0F),
        addiu(R_T2, R_T1, 1), sll(R_T2, R_T2, 4), addu(R_S0, R_T0, R_T2),
        sw(R_ZERO, 0x0c, R_S0),
        *li32(R_T2, 0x00000E25), sw(R_T2, 0x00, R_S0),
        *li32(R_T2, 0x01FFFFFF), and_(R_T2, R_A1, R_T2), sw(R_T2, 0x08, R_S0),
        ori(R_T2, R_ZERO, 512), sw(R_T2, 0x0c, R_S0),
        addu(R_A1, R_A0, R_ZERO), ori(R_A0, R_ZERO, 24), *li32(R_A2, 0x0311), jal_("cmd"), NOP,
        *li32(R_T3, 0x00080000),
        "wsw", lw(R_T2, 0x0c, R_S0), NOP, beq(R_T2, R_ZERO, "wsd"), NOP,
        addiu(R_T3, R_T3, -1), bne(R_T3, R_ZERO, "wsw"), NOP,
        "wsd", *li32(R_T3, 0x00080000),
        "wbz", lw(R_T2, 0x804, R_S1), NOP, andi(R_T2, R_T2, 0x03),
        beq(R_T2, R_ZERO, "wbd"), NOP, addiu(R_T3, R_T3, -1), bne(R_T3, R_ZERO, "wbz"), NOP,
        "wbd", ori(R_T0, R_ZERO, 0x02), sw(R_T0, 0x00, R_S0),
        ori(R_T0, R_ZERO, 1), sw(R_T0, 0x000, R_S1),
        lw(R_S0, 4, R_SP), lw(R_RA, 8, R_SP), addiu(R_SP, R_SP, 12), jr_ra(), NOP,

        "cmd",
        sw(R_A0, 0x808, R_S1), sw(R_A1, 0x80c, R_S1), sw(R_A2, 0x800, R_S1),
        *li32(R_T3, 0x00020000),
        "cw", lw(R_T2, 0x804, R_S1), NOP, andi(R_T2, R_T2, 0x01),
        beq(R_T2, R_ZERO, "cd"), NOP, addiu(R_T3, R_T3, -1), bne(R_T3, R_ZERO, "cw"), NOP,
        "cd", jr_ra(), NOP,

        "delay_ms",
        *li32(R_T2, 0xa1a02014), lw(R_T3, 0, R_T2), NOP, sll(R_T4, R_A0, 4),
        "dl_lp", lw(R_T0, 0, R_T2), NOP, subu(R_T0, R_T0, R_T3), sltu(R_T0, R_T0, R_T4),
        bne(R_T0, R_ZERO, "dl_lp"), NOP, jr_ra(), NOP,

        "nm_saves", *emit_bytes(b"SAVES      "),
        "nm_snake", *emit_bytes(b"SNAKE   SAV"),
        "asc_tpl",  *emit_bytes(SNAKE_ASCII_TPL),
    ]
    return assemble(ops, base=base)


def build_snake_with_saves() -> tuple[bytes, int, int, int]:
    save_io = build_snake_save_io(SAVE_IO_BASE)
    assert SAVE_IO_OFF + len(save_io) <= CODE_FILE_OFF, f"save_io overflowed: {len(save_io)}B"
    assert check_load_use_hazards(save_io) == 0, "Hazard in save_io!"

    snake = build_compact_snake(mode=0, base=SRAM_CODE_BASE, state_addr=SNAKE_STATE, save_io_addr=SAVE_IO_BASE)
    assert len(snake) <= SRAM_CODE_MAX, f"Snake overflowed SRAM: {len(snake)}B > {SRAM_CODE_MAX}B"
    assert check_load_use_hazards(snake) == 0, "Hazard in snake!"

    tramp = assemble([
        *li32(R_T0, SRAM_CODE_BASE), 0x00000008 | (R_T0 << 21), NOP,
    ], base=LOAD_ADDR)
    assert len(tramp) <= SAVE_IO_OFF
    assert check_load_use_hazards(tramp) == 0

    img = bytearray(CODE_FILE_OFF + len(snake))
    img[0:len(tramp)] = tramp
    img[SAVE_IO_OFF:SAVE_IO_OFF + len(save_io)] = save_io
    img[CODE_FILE_OFF:CODE_FILE_OFF + len(snake)] = snake
    assert len(img) > 4096, "Must be > 4 KB so Boot Menu v5 loads into PSRAM 0xA2520000!"
    return bytes(img), len(save_io), len(snake), zlib.crc32(img) & 0xFFFFFFFF


def main() -> int:
    ap = argparse.ArgumentParser(description="Build Neon Snake with persistent P1:/SAVES/SNAKE.SAV")
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--out-dir", default="apps/sd_card/exports")
    ap.add_argument("--copy-to", default=None)
    args = ap.parse_args()

    blob, sio_len, snk_len, crc = build_snake_with_saves()
    secs = (len(blob) + 511) // 512
    print(f"[ok] SNAKE.BIN: {len(blob)} B ({secs} sectors, {(secs+7)//8} clusters), "
          f"save_io={sio_len} B, sram_snake={snk_len}/{SRAM_CODE_MAX} B, "
          f"crc32=0x{crc:08X}, hazards=0")
    if args.dry_run:
        return 0

    os.makedirs(args.out_dir, exist_ok=True)
    bin_path = os.path.join(args.out_dir, "SNAKE.BIN")
    cfg_path = os.path.join(args.out_dir, "SNAKE.CFG")
    with open(bin_path, "wb") as f:
        f.write(blob)
    manifest = "\n".join([
        "name=NEON SNAKE",
        "bin=SNAKE.BIN",
        f"load=0x{LOAD_ADDR:08X}",
        f"entry=0x{LOAD_ADDR:08X}",
        f"sram=0x{SRAM_CODE_BASE:08X}",
        "save=/SAVES/SNAKE.SAV",
        "storage=SD",
        f"size={len(blob)}",
        f"crc32=0x{crc:08X}",
        "arch=MIPS32-LE",
        "lcd=GC9109-128x160-RGB565",
        "",
    ])
    with open(cfg_path, "w", encoding="ascii", newline="\n") as f:
        f.write(manifest)
    print(f"  BIN: {bin_path}\n  CFG: {cfg_path}")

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
