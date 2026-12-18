#!/usr/bin/env python3
"""
Safe 1-Sector SDMMC CMD24 + IFC DMA TX (req_id=0x0E) Write Probe
for Motorola Moto A200 2026 (SC6533G / RDA8809).

Safety guarantees:
  1. Walks MBR -> P1 (MOTO_SAVES) -> /SAVES -> RAY3D.SAV (read-only lookup).
  2. Verifies exact magic 'MOTO_SAV' at offset 0 BEFORE issuing CMD24!
     If magic does not match, ABORTS immediately without writing a single byte!
  3. Writes ONLY that single preallocated 512 B data sector (never touches MBR/BPB/FAT/DIR).
  4. Reads the sector right back via CMD17 and reports exact match + SDMMC regs over USB.
"""
from __future__ import annotations

import argparse
import os
import struct
import sys
import time

_ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), ".."))
for _p in (os.path.join(_ROOT, "debug"), os.path.join(_ROOT, "apps", "games", "neon_snake")):
    if _p not in sys.path:
        sys.path.insert(0, _p)

from bisect_hw import build_test_pmu_rd, build_test_pmu_wr
from neon_snake_live import check_load_use_hazards
from ram_game import (
    NOP, R_A0, R_A1, R_A2, R_RA, R_S0, R_S1, R_S2, R_S3, R_S4, R_S5, R_S6, R_S7,
    R_SP, R_T0, R_T1, R_T2, R_T3, R_T4, R_T5, R_T6, R_T7, R_V0, R_ZERO,
    addiu, addu, and_, andi, assemble, beq, bne, emit_bytes, j_, jal_, jr_ra, la,
    lbu, li32, lw, or_, ori, sb, sll, sltu, srl, subu, sw,
)

CODE_BASE = 0xA2500000
RES_ADDR  = 0xA2510000
BUF_ADDR  = 0xA2511000   # 512 B read/write sector buffer
VRF_ADDR  = 0xA2511200   # 512 B readback verify buffer


def build_probe() -> bytes:
    ops = [
        # Save $ra, $s0..$s7 (BootROM O32 callee-saved!) and mask IRQs
        addiu(R_SP, R_SP, -40),
        sw(R_RA, 36, R_SP), sw(R_S7, 32, R_SP), sw(R_S6, 28, R_SP), sw(R_S5, 24, R_SP),
        sw(R_S4, 20, R_SP), sw(R_S3, 16, R_SP), sw(R_S2, 12, R_SP), sw(R_S1, 8, R_SP), sw(R_S0, 4, R_SP),
        *li32(R_S7, RES_ADDR),
        *li32(R_T0, 0xa1a01000),
        lw(R_T1, 0x14, R_T0), NOP, sw(R_T1, 0x04, R_S7),
        lw(R_T1, 0x08, R_T0), NOP, sw(R_T1, 0x08, R_S7),
        *li32(R_T1, 0xFFFFFFFF), sw(R_T1, 0x0c, R_T0),
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),

        # Zero result slots
        sw(R_ZERO, 0x10, R_S7),  # status code
        sw(R_ZERO, 0x14, R_S7),  # save_lba
        sw(R_ZERO, 0x18, R_S7),  # cmd24_resp
        sw(R_ZERO, 0x1c, R_S7),  # int_status after write
        sw(R_ZERO, 0x20, R_S7),  # ifc_tc after write
        sw(R_ZERO, 0x24, R_S7),  # match flag (1 = verified!)
        sw(R_ZERO, 0x28, R_S7),  # status reg after write
        sw(R_ZERO, 0x2c, R_S7),  # p1_lba
        sw(R_ZERO, 0x30, R_S7),  # data_lba
        sw(R_ZERO, 0x34, R_S7),  # spc
        sw(R_ZERO, 0x38, R_S7),  # sd_hc

        # Init SDMMC (SYS_CTRL + card init)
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
        *li32(R_T1, 0x40000000), and_(R_S6, R_S6, R_T1), sw(R_S6, 0x38, R_S7),
        ori(R_A0, R_ZERO, 2), addu(R_A1, R_ZERO, R_ZERO), ori(R_A2, R_ZERO, 0x51), jal_("cmd"), NOP,
        ori(R_A0, R_ZERO, 3), addu(R_A1, R_ZERO, R_ZERO), ori(R_A2, R_ZERO, 0x11), jal_("cmd"), NOP,
        lw(R_S3, 0x814, R_S1), NOP, *li32(R_T0, 0xFFFF0000), and_(R_S3, R_S3, R_T0),
        ori(R_A0, R_ZERO, 7), addu(R_A1, R_S3, R_ZERO), ori(R_A2, R_ZERO, 0x11), jal_("cmd"), NOP,
        ori(R_A0, R_ZERO, 16), ori(R_A1, R_ZERO, 512), ori(R_A2, R_ZERO, 0x11), jal_("cmd"), NOP,
        ori(R_T0, R_ZERO, 0x08), sw(R_T0, 0x83c, R_S1),

        # Read MBR -> P1 LBA
        addu(R_A0, R_ZERO, R_ZERO), *li32(R_A1, BUF_ADDR), jal_("rsec"), NOP,
        *li32(R_S0, BUF_ADDR), addiu(R_A0, R_S0, 0x1FE), jal_("u16"), NOP,
        *li32(R_T0, 0xAA55), bne(R_V0, R_T0, "err_mbr"), NOP,
        addiu(R_A0, R_S0, 0x1C6), jal_("u32"), NOP, addu(R_S2, R_V0, R_ZERO), sw(R_S2, 0x2c, R_S7),

        # Read P1 BPB -> spc, data_lba, root_cl
        addu(R_A0, R_S2, R_ZERO), *li32(R_A1, BUF_ADDR), jal_("rsec"), NOP,
        *li32(R_S0, BUF_ADDR), lbu(R_S4, 0x0D, R_S0), NOP, sw(R_S4, 0x34, R_S7),
        addiu(R_A0, R_S0, 0x0E), jal_("u16"), NOP, addu(R_S5, R_S2, R_V0),
        lbu(R_S3, 0x10, R_S0), NOP,
        addiu(R_A0, R_S0, 0x24), jal_("u32"), NOP,
        "nf", beq(R_S3, R_ZERO, "nfd"), NOP, addu(R_S5, R_S5, R_V0), addiu(R_S3, R_S3, -1), j_("nf"), NOP,
        "nfd", sw(R_S5, 0x30, R_S7),
        addiu(R_A0, R_S0, 0x2C), jal_("u32"), NOP,

        # Find /SAVES directory in root
        addu(R_A0, R_V0, R_ZERO), jal_("cl2l"), NOP,
        addu(R_A0, R_V0, R_ZERO), *li32(R_A1, BUF_ADDR), jal_("rsec"), NOP,
        *li32(R_A0, BUF_ADDR), *la(R_A1, "nm_saves"), jal_("find_ent"), NOP,
        beq(R_V0, R_ZERO, "err_dir"), NOP,

        # Find RAY3D.SAV inside /SAVES
        addu(R_A0, R_V0, R_ZERO), jal_("cl2l"), NOP,
        addu(R_A0, R_V0, R_ZERO), *li32(R_A1, BUF_ADDR), jal_("rsec"), NOP,
        *li32(R_A0, BUF_ADDR), *la(R_A1, "nm_ray"), jal_("find_ent"), NOP,
        beq(R_V0, R_ZERO, "err_file"), NOP,

        # Compute save_lba and read existing RAY3D.SAV!
        addu(R_A0, R_V0, R_ZERO), jal_("cl2l"), NOP,
        addu(R_S2, R_V0, R_ZERO), sw(R_S2, 0x14, R_S7),  # S2 = save_lba
        addu(R_A0, R_S2, R_ZERO), *li32(R_A1, BUF_ADDR), jal_("rsec"), NOP,

        # SAFETY CHECK: Verify exact 'MOTO_SAV' magic BEFORE writing a single byte!
        *li32(R_S0, BUF_ADDR),
        lw(R_T0, 0, R_S0), lw(R_T1, 4, R_S0), NOP,
        *li32(R_T2, 0x4F544F4D), bne(R_T0, R_T2, "err_magic"), NOP,  # "MOTO"
        *li32(R_T2, 0x5641535F), bne(R_T1, R_T2, "err_magic"), NOP,  # "_SAV"

        # Increment wins (+0x14) and write "WRITE_OK!" marker at +0x40
        lw(R_T0, 0x14, R_S0), NOP, addiu(R_T0, R_T0, 1), sw(R_T0, 0x14, R_S0),
        *li32(R_T0, 0x54495257), sw(R_T0, 0x40, R_S0),  # "WRIT"
        *li32(R_T0, 0x4B4F5F45), sw(R_T0, 0x44, R_S0),  # "E_OK"

        # Readback via CMD17; wait extra 30ms for microSD internal flash commit
        addu(R_A0, R_S2, R_ZERO), *li32(R_A1, BUF_ADDR), jal_("wsec"), NOP,
        ori(R_A0, R_ZERO, 30), jal_("delay_ms"), NOP,

        # Read back into VRF_ADDR and compare all 512 bytes!
        addu(R_A0, R_S2, R_ZERO), *li32(R_A1, VRF_ADDR), jal_("rsec"), NOP,
        *li32(R_T0, BUF_ADDR), *li32(R_T1, VRF_ADDR), ori(R_T2, R_ZERO, 128),
        "cmp_lp",
        beq(R_T2, R_ZERO, "cmp_ok"), NOP,
        lw(R_T3, 0, R_T0), lw(R_T4, 0, R_T1), NOP,
        bne(R_T3, R_T4, "err_vrf"), NOP,
        addiu(R_T0, R_T0, 4), addiu(R_T1, R_T1, 4), addiu(R_T2, R_T2, -1), j_("cmp_lp"), NOP,

        "cmp_ok",
        ori(R_T0, R_ZERO, 1), sw(R_T0, 0x24, R_S7),
        *li32(R_T0, 0x5A000000), j_("done"), NOP,

        "err_mbr",   *li32(R_T0, 0x5A00E001), j_("done"), NOP,
        "err_dir",   *li32(R_T0, 0x5A00E002), j_("done"), NOP,
        "err_file",  *li32(R_T0, 0x5A00E003), j_("done"), NOP,
        "err_magic", *li32(R_T0, 0x5A00E004), j_("done"), NOP,
        "err_vrf",   *li32(R_T0, 0x5A00E005), j_("done"), NOP,

        "done",
        sw(R_T0, 0x10, R_S7),
        addu(R_V0, R_T0, R_ZERO),
        *li32(R_T0, 0xa1a01000),
        lw(R_T1, 0x08, R_S7), NOP, sw(R_T1, 0x08, R_T0),
        lw(R_T1, 0x04, R_S7), NOP, sw(R_T1, 0x14, R_T0),
        lw(R_S0, 4, R_SP), lw(R_S1, 8, R_SP), lw(R_S2, 12, R_SP), lw(R_S3, 16, R_SP),
        lw(R_S4, 20, R_SP), lw(R_S5, 24, R_SP), lw(R_S6, 28, R_SP), lw(R_S7, 32, R_SP),
        lw(R_RA, 36, R_SP), addiu(R_SP, R_SP, 40), jr_ra(), NOP,

        # find_ent(a0=dir_buf, a1=11B_name) -> v0 = first_cluster or 0
        "find_ent",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        ori(R_T5, R_ZERO, 16),
        "fe_lp",
        beq(R_T5, R_ZERO, "fe_no"), NOP,
        lbu(R_T0, 0, R_A0), NOP, beq(R_T0, R_ZERO, "fe_no"), NOP,
        ori(R_T1, R_ZERO, 0xE5), beq(R_T0, R_T1, "fe_nx"), NOP,
        ori(R_T6, R_ZERO, 0),
        "fe_cm",
        ori(R_T1, R_ZERO, 11), beq(R_T6, R_T1, "fe_hit"), NOP,
        addu(R_T2, R_A0, R_T6), addu(R_T3, R_A1, R_T6),
        lbu(R_T0, 0, R_T2), lbu(R_T1, 0, R_T3), NOP,
        bne(R_T0, R_T1, "fe_nx"), NOP,
        addiu(R_T6, R_T6, 1), j_("fe_cm"), NOP,
        "fe_nx", addiu(R_A0, R_A0, 32), addiu(R_T5, R_T5, -1), j_("fe_lp"), NOP,
        "fe_hit",
        addiu(R_T0, R_A0, 20), lbu(R_T1, 0, R_T0), lbu(R_T2, 1, R_T0), NOP,
        sll(R_T2, R_T2, 8), or_(R_T1, R_T1, R_T2), sll(R_T6, R_T1, 16),
        addiu(R_T0, R_A0, 26), lbu(R_T1, 0, R_T0), lbu(R_T2, 1, R_T0), NOP,
        sll(R_T2, R_T2, 8), or_(R_T1, R_T1, R_T2), or_(R_V0, R_T6, R_T1),
        lw(R_RA, 4, R_SP), addiu(R_SP, R_SP, 8), jr_ra(), NOP,
        "fe_no", ori(R_V0, R_ZERO, 0), lw(R_RA, 4, R_SP), addiu(R_SP, R_SP, 8), jr_ra(), NOP,

        "cl2l",
        lw(R_T1, 0x34, R_S7), lw(R_V0, 0x30, R_S7), NOP, addiu(R_T0, R_A0, -2),
        "cm", beq(R_T1, R_ZERO, "cd2"), NOP, addu(R_V0, R_V0, R_T0), addiu(R_T1, R_T1, -1), j_("cm"), NOP,
        "cd2", jr_ra(), NOP,

        "u16", lbu(R_V0, 0, R_A0), lbu(R_T2, 1, R_A0), NOP, sll(R_T2, R_T2, 8), or_(R_V0, R_V0, R_T2), jr_ra(), NOP,
        "u32",
        lbu(R_V0, 0, R_A0), lbu(R_T2, 1, R_A0), lbu(R_T3, 2, R_A0), lbu(R_T4, 3, R_A0), NOP,
        sll(R_T2, R_T2, 8), sll(R_T3, R_T3, 16), sll(R_T4, R_T4, 24),
        or_(R_V0, R_V0, R_T2), or_(R_V0, R_V0, R_T3), or_(R_V0, R_V0, R_T4), jr_ra(), NOP,

        "rsec",
        addiu(R_SP, R_SP, -12), sw(R_RA, 8, R_SP), sw(R_S0, 4, R_SP),
        lw(R_T0, 0x38, R_S7), NOP, bne(R_T0, R_ZERO, "rsh"), NOP, sll(R_A0, R_A0, 9),
        "rsh",
        ori(R_T0, R_ZERO, 0xFF), sw(R_T0, 0x838, R_S1),
        ori(R_T0, R_ZERO, 1),    sw(R_T0, 0x82c, R_S1),
        ori(R_T0, R_ZERO, 9),    sw(R_T0, 0x828, R_S1),
        ori(R_T0, R_ZERO, 9),    sw(R_T0, 0x000, R_S1),
        *li32(R_T0, 0xa1a09000), lw(R_T1, 0, R_T0), NOP, andi(R_T1, R_T1, 0x0F),
        addiu(R_T2, R_T1, 1), sll(R_T2, R_T2, 4), addu(R_S0, R_T0, R_T2),
        sw(R_ZERO, 0x0c, R_S0),
        *li32(R_T2, 0x00000F25), sw(R_T2, 0x00, R_S0),  # SDMMC_RX = 0x0F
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

        # wsec(a0=lba, a1=src_buf): CMD24 + IFC DMA TX (req_id=0x0E, CONFIG=0x0311)
        "wsec",
        addiu(R_SP, R_SP, -12), sw(R_RA, 8, R_SP), sw(R_S0, 4, R_SP),
        lw(R_T0, 0x38, R_S7), NOP, bne(R_T0, R_ZERO, "wsh"), NOP, sll(R_A0, R_A0, 9),
        "wsh",
        ori(R_T0, R_ZERO, 0xFF), sw(R_T0, 0x838, R_S1),
        ori(R_T0, R_ZERO, 1),    sw(R_T0, 0x82c, R_S1),
        ori(R_T0, R_ZERO, 9),    sw(R_T0, 0x828, R_S1),
        ori(R_T0, R_ZERO, 9),    sw(R_T0, 0x000, R_S1),
        *li32(R_T0, 0xa1a09000), lw(R_T1, 0, R_T0), NOP, andi(R_T1, R_T1, 0x0F),
        addiu(R_T2, R_T1, 1), sll(R_T2, R_T2, 4), addu(R_S0, R_T0, R_T2),
        sw(R_ZERO, 0x0c, R_S0),
        *li32(R_T2, 0x00000E25), sw(R_T2, 0x00, R_S0),  # SDMMC_TX = 0x0E!
        *li32(R_T2, 0x01FFFFFF), and_(R_T2, R_A1, R_T2), sw(R_T2, 0x08, R_S0),
        ori(R_T2, R_ZERO, 512), sw(R_T2, 0x0c, R_S0),
        addu(R_A1, R_A0, R_ZERO), ori(R_A0, R_ZERO, 24), *li32(R_A2, 0x0311), jal_("cmd"), NOP,
        lw(R_T0, 0x814, R_S1), NOP, sw(R_T0, 0x18, R_S7),
        *li32(R_T3, 0x00080000),
        "wsw", lw(R_T2, 0x0c, R_S0), NOP, beq(R_T2, R_ZERO, "wsd"), NOP,
        addiu(R_T3, R_T3, -1), bne(R_T3, R_ZERO, "wsw"), NOP,
        "wsd",
        lw(R_T2, 0x0c, R_S0), NOP, sw(R_T2, 0x20, R_S7),
        lw(R_T2, 0x830, R_S1), NOP, sw(R_T2, 0x1c, R_S7),
        lw(R_T2, 0x804, R_S1), NOP, sw(R_T2, 0x28, R_S7),
        # Wait for SDMMC not busy (bounded)
        *li32(R_T3, 0x00080000),
        "wbz", lw(R_T2, 0x804, R_S1), NOP, andi(R_T2, R_T2, 0x03),
        beq(R_T2, R_ZERO, "wbd"), NOP, addiu(R_T3, R_T3, -1), bne(R_T3, R_ZERO, "wbz"), NOP,
        "wbd",
        ori(R_T0, R_ZERO, 0x02), sw(R_T0, 0x00, R_S0),  # SYS_IFC_DISABLE!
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
        "nm_ray",   *emit_bytes(b"RAY3D   SAV"),
    ]
    return assemble(ops, base=CODE_BASE)


def main() -> int:
    ap = argparse.ArgumentParser(description="Safe 1-sector SDMMC CMD24 write probe for /SAVES/RAY3D.SAV")
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--no-wait", action="store_true")
    ap.add_argument("--wait-timeout", type=int, default=180)
    args = ap.parse_args()

    blob = build_probe()
    hazards = check_load_use_hazards(blob)
    print(f"[dry-run] probe_sd_write: {len(blob)}B ({CODE_BASE:#x}..{CODE_BASE+len(blob):#x}), hazards={hazards}", flush=True)
    assert hazards == 0, f"Found {hazards} hazards!"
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

    def recv_pkt(timeout_s=5.0):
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

    def call(pc, param=0, timeout_s=10.0):
        rx_buf.clear()
        write_mem(0x81c000a0, struct.pack("<5I", 0xFF, pc, 0, param, 0xBADC0FFE))
        send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
        recv_pkt(2.0)
        recv_pkt(timeout_s)
        return struct.unpack("<I", read_block(0x81c000b0, 4, 1))[0]

    # Power V_MMC via PMU[0x03] clear bit 6
    write_mem(0xa1c01b00, build_test_pmu_rd(0xa1c01b00))
    write_mem(0xa1c01c00, build_test_pmu_wr(0xa1c01c00))
    p03 = call(0xa1c01b00, 0x03)
    call(0xa1c01c00, (0x03 << 16) | ((p03 & ~(1 << 6)) & 0xFFFF))

    write_mem(CODE_BASE, blob)
    ret = call(CODE_BASE, 0, timeout_s=15.0)
    res = struct.unpack("<15I", read_block(RES_ADDR, 60))
    print(f"\nProbe returned 0x{ret:08X}")
    print(f"  status       : 0x{res[4]:08X}")
    print(f"  save_lba     : {res[5]}")
    print(f"  cmd24_resp   : 0x{res[6]:08X}")
    print(f"  int_status   : 0x{res[7]:08X}")
    print(f"  ifc_tc_after : {res[8]}")
    print(f"  verify_match : {res[9]}")
    print(f"  sd_status    : 0x{res[10]:08X}")
    print(f"  p1_lba       : {res[11]}")
    print(f"  data_lba     : {res[12]}")
    print(f"  spc          : {res[13]}")
    print(f"  sd_hc        : 0x{res[14]:08X}")

    buf = read_block(VRF_ADDR, 96)
    print(f"  readback[0:24] : {buf[0:24]!r}")
    print(f"  readback[64:72]: {buf[64:72]!r}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
