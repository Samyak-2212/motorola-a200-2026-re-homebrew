#!/usr/bin/env python3
"""
RAM-Only Neon Snake Game & Hardware Bring-Up for Motorola Moto A200 2026 (SC6533G / RDA8809).
Runs 100% from volatile internal SRAM (0xa1c04000..0xa1c09fff) via HOST_USB (1E04:0900).
Strictly read-only with respect to SPI NOR flash and NV storage.
"""
import argparse
import struct
import time

# =============================================================================
# 1. Tiny Verified MIPS32 Little-Endian Assembler
# =============================================================================
NOP = 0x00000000

def r_type(rs, rt, rd, sa, funct):
    return ((rs & 31) << 21) | ((rt & 31) << 16) | ((rd & 31) << 11) | ((sa & 31) << 6) | (funct & 63)

def i_type(op, rs, rt, imm):
    return ((op & 63) << 26) | ((rs & 31) << 21) | ((rt & 31) << 16) | (imm & 0xFFFF)

lui   = lambda rt, imm: i_type(0x0F, 0, rt, imm)
ori   = lambda rt, rs, imm: i_type(0x0D, rs, rt, imm)
xori  = lambda rt, rs, imm: i_type(0x0E, rs, rt, imm)
andi  = lambda rt, rs, imm: i_type(0x0C, rs, rt, imm)
addiu = lambda rt, rs, imm: i_type(0x09, rs, rt, imm)
sltiu = lambda rt, rs, imm: i_type(0x0B, rs, rt, imm)
lw    = lambda rt, off, rs: i_type(0x23, rs, rt, off)
sw    = lambda rt, off, rs: i_type(0x2B, rs, rt, off)
lhu   = lambda rt, off, rs: i_type(0x25, rs, rt, off)
sh    = lambda rt, off, rs: i_type(0x29, rs, rt, off)
lbu   = lambda rt, off, rs: i_type(0x24, rs, rt, off)
sb    = lambda rt, off, rs: i_type(0x28, rs, rt, off)

sll   = lambda rd, rt, sa: r_type(0, rt, rd, sa, 0x00)
srl   = lambda rd, rt, sa: r_type(0, rt, rd, sa, 0x02)
sllv  = lambda rd, rt, rs: r_type(rs, rt, rd, 0, 0x04)
srlv  = lambda rd, rt, rs: r_type(rs, rt, rd, 0, 0x06)
addu  = lambda rd, rs, rt: r_type(rs, rt, rd, 0, 0x21)
subu  = lambda rd, rs, rt: r_type(rs, rt, rd, 0, 0x23)
and_  = lambda rd, rs, rt: r_type(rs, rt, rd, 0, 0x24)
or_   = lambda rd, rs, rt: r_type(rs, rt, rd, 0, 0x25)
xor_  = lambda rd, rs, rt: r_type(rs, rt, rd, 0, 0x26)
slt   = lambda rd, rs, rt: r_type(rs, rt, rd, 0, 0x2A)
sltu  = lambda rd, rs, rt: r_type(rs, rt, rd, 0, 0x2B)
multu = lambda rs, rt: r_type(rs, rt, 0, 0, 0x19)
divu  = lambda rs, rt: r_type(rs, rt, 0, 0, 0x1B)
mflo  = lambda rd: r_type(0, 0, rd, 0, 0x12)
mfhi  = lambda rd: r_type(0, 0, rd, 0, 0x10)
jr_ra = lambda: 0x03E00008
jr    = lambda rs: r_type(rs, 0, 0, 0, 0x08)

def li32(rt, val):
    hi = (val >> 16) & 0xFFFF
    lo = val & 0xFFFF
    if hi == 0:
        return [ori(rt, 0, lo)]
    if lo == 0:
        return [lui(rt, hi)]
    return [lui(rt, hi), ori(rt, rt, lo)]

def beq(rs, rt, lbl):
    def fn(labels, pc, base):
        off = labels[lbl] - (pc + 1)
        assert -32768 <= off <= 32767, f"beq {lbl} out of range: {off}"
        return i_type(0x04, rs, rt, off)
    return fn

def bne(rs, rt, lbl):
    def fn(labels, pc, base):
        off = labels[lbl] - (pc + 1)
        assert -32768 <= off <= 32767, f"bne {lbl} out of range: {off}"
        return i_type(0x05, rs, rt, off)
    return fn

def j_(lbl):
    def fn(labels, pc, base):
        target = base + labels[lbl] * 4
        return (0x02 << 26) | ((target >> 2) & 0x03FFFFFF)
    return fn

def jal_(lbl):
    def fn(labels, pc, base):
        target = base + labels[lbl] * 4
        return (0x03 << 26) | ((target >> 2) & 0x03FFFFFF)
    return fn

def la(rt, lbl):
    return [
        lambda labels, pc, base: i_type(0x0F, 0, rt, ((base + labels[lbl] * 4) >> 16) & 0xFFFF),
        lambda labels, pc, base: i_type(0x0D, rt, rt, (base + labels[lbl] * 4) & 0xFFFF),
    ]

def emit_bytes(blob: bytes):
    pad = (-len(blob)) & 3
    blob = blob + b"\x00" * pad
    return list(struct.unpack(f"<{len(blob)//4}I", blob))

def assemble(ops, base=0xa1c04000):
    labels = {}
    pc = 0
    for item in ops:
        if isinstance(item, str):
            assert item not in labels, f"Duplicate label: {item}"
            labels[item] = pc
        else:
            pc += 1
    out = []
    pc = 0
    for item in ops:
        if isinstance(item, str):
            continue
        out.append(item(labels, pc, base) if callable(item) else item)
        pc += 1
    return struct.pack(f"<{len(out)}I", *out)

# Registers
R_ZERO, R_AT, R_V0, R_V1 = 0, 1, 2, 3
R_A0, R_A1, R_A2, R_A3 = 4, 5, 6, 7
R_T0, R_T1, R_T2, R_T3, R_T4, R_T5, R_T6, R_T7 = 8, 9, 10, 11, 12, 13, 14, 15
R_S0, R_S1, R_S2, R_S3, R_S4, R_S5, R_S6, R_S7 = 16, 17, 18, 19, 20, 21, 22, 23
R_T8, R_T9, R_SP, R_RA = 24, 25, 29, 31

# =============================================================================
# 2. LCD Init Tables (Verified from Moto A200 2026 Flash)
# =============================================================================
LCD_INIT_TABLES = {
    # (cmd_or_data: 0=CMD, 1=DATA, 2=DELAY_MS, value)
    "gc9106": {
        "spicfg": 0x00000301,  # 4-line SPI, clk_div=6 (fast & clean)
        "seq": [
            (0, 0xfe), (0, 0xfe), (0, 0xef),
            (0, 0xb3), (1, 0x03),
            (0, 0xb6), (1, 0x11),
            (0, 0xa3), (1, 0x0a),
            (0, 0xac), (1, 0x0b),
            (0, 0x21),
            (0, 0x36), (1, 0xd0),
            (0, 0x3a), (1, 0x05),
            (0, 0xb4), (1, 0x21),
            (0, 0xaf), (1, 0x80),
            (0, 0xb0), (1, 0x40),
            (0, 0xc6), (1, 0x19),
            (0, 0xf3), (1, 0x01), (1, 0x55),
            (0, 0xf0), (1, 0x10), (1, 0x46), (1, 0x24), (1, 0x56), (1, 0x57), (1, 0x28),
                       (1, 0x2f), (1, 0x00), (1, 0x0b), (1, 0x0a),
            (0, 0xf1), (1, 0x10), (1, 0x46), (1, 0x24), (1, 0x56), (1, 0x57), (1, 0x2f),
                       (1, 0x00), (1, 0x00), (1, 0x0b), (1, 0x0b), (1, 0x05), (1, 0x03), (1, 0x0f),
            (0, 0xfe), (0, 0xff),
            (0, 0x35), (1, 0x00),
            (0, 0x44), (1, 0x00),
            (0, 0x11), (2, 120),
            (0, 0x29),
        ],
    },
    "gc9109": {
        "spicfg": 0x00040501,  # 3-line SPI (verified live on A200 2026!)
        "seq": [
            (0, 0xfe), (0, 0xef),
            (0, 0x96), (1, 0x80),
            (0, 0x97), (1, 0x01),
            (0, 0x99), (1, 0x40),
            (0, 0x9d), (1, 0x10),
            (0, 0xa7), (1, 0x50),
            (0, 0xa8), (1, 0x50),
            (0, 0xbe), (1, 0x62),
            (0, 0xa9), (1, 0x21), (1, 0x08),
            (0, 0xec), (1, 0x47),
            (0, 0xf0), (1, 0x0e), (1, 0x31), (1, 0x24), (1, 0x3f), (1, 0x9a), (1, 0x0d), (1, 0x10),
                       (1, 0x00), (1, 0x08), (1, 0x0f), (1, 0x0e), (1, 0x17), (1, 0x14), (1, 0x0f),
            (0, 0xf1), (1, 0x1a), (1, 0x41), (1, 0x24), (1, 0x53), (1, 0xba), (1, 0x29), (1, 0x2b),
                       (1, 0x00), (1, 0x10), (1, 0x0e), (1, 0x0f), (1, 0x14), (1, 0x14), (1, 0x0f),
            (0, 0x35),
            (0, 0x44), (1, 0x0a),
            (0, 0x21),
            (0, 0x3a), (1, 0x05),
            (0, 0x36), (1, 0xd0),
            (0, 0xfe), (0, 0xff),
            (0, 0x11), (2, 120),
            (0, 0x29),
        ],
    },
    "st7735": {
        "spicfg": 0x00000401,  # 4-line SPI
        "seq": [
            (0, 0x11), (2, 120),
            (0, 0xb1), (1, 0x0a), (1, 0x3c), (1, 0x3c),
            (0, 0xb2), (1, 0x05), (1, 0x3c), (1, 0x3c),
            (0, 0xb3), (1, 0x05), (1, 0x3c), (1, 0x3c), (1, 0x05), (1, 0x3c), (1, 0x3c),
            (0, 0xb4), (1, 0x03), (1, 0x02),
            (0, 0xc0), (1, 0xb0), (1, 0x0a), (1, 0x84),
            (0, 0xc1), (1, 0xc1),
            (0, 0xc2), (1, 0x0d), (1, 0x00),
            (0, 0xc3), (1, 0x8d), (1, 0x2a),
            (0, 0xc4), (1, 0x8d), (1, 0xee),
            (0, 0xc5), (1, 0x17),
            (0, 0xe0), (1, 0x0c), (1, 0x1f), (1, 0x10), (1, 0x16), (1, 0x2a), (1, 0x22), (1, 0x1c), (1, 0x1f),
                       (1, 0x20), (1, 0x21), (1, 0x2b), (1, 0x36), (1, 0x00), (1, 0x06), (1, 0x02), (1, 0x10),
            (0, 0xe1), (1, 0x0f), (1, 0x1d), (1, 0x0c), (1, 0x14), (1, 0x2d), (1, 0x28), (1, 0x23), (1, 0x2a),
                       (1, 0x28), (1, 0x26), (1, 0x2e), (1, 0x3f), (1, 0x00), (1, 0x08), (1, 0x04), (1, 0x10),
            (0, 0x3a), (1, 0x05),
            (0, 0x36), (1, 0xd0),
            (0, 0x21),
            (0, 0x29),
        ],
    },
}

# =============================================================================
# 3. Phase 0 & Phase 1 Tiny Diagnostics / Hardware Bring-Up Stubs
# =============================================================================
def build_selftest_stub():
    # Returns 0xCAFE0000 + $a0 cleanly to verify boot_HostUsb + D-cache coherence
    return assemble([
        *li32(R_T0, 0xCAFE0000),
        addu(R_V0, R_A0, R_T0),
        jr_ra(),
        NOP,
    ], base=0xa1c04000)

def build_probe_stub():
    # Compact MIPS32 command-stream runner at 0xa1c04000
    # Commands at 0xa1c05000, results at 0xa1c05800 (word0 = count):
    #   1: read32(addr) -> out
    #   2: write32(addr, val)
    #   3: pmu_rd(reg) -> out
    #   4: pmu_wr(reg, val) -> out
    #   5: lcd_rd(rxbytes, spicfg, cmd) -> out rd, st
    #   6: delay_ms(ms)
    #   0xFFFFFFFF: end
    return assemble([
        addiu(R_SP, R_SP, -32),
        sw(R_RA, 28, R_SP),
        sw(R_S0, 24, R_SP),
        sw(R_S1, 20, R_SP),
        sw(R_S2, 16, R_SP),
        sw(R_S3, 12, R_SP),
        sw(R_S4, 8, R_SP),

        # Unlock SYS_CTRL & enable GOUDA + SPI3 clocks
        *li32(R_T0, 0xa1a00000),
        *li32(R_T1, 0x00a50001),
        sw(R_T1, 0x00, R_T0),
        ori(R_T1, R_ZERO, 0x0040),
        sw(R_T1, 0x18, R_T0),
        ori(R_T1, R_ZERO, 0x0400),
        sw(R_T1, 0x24, R_T0),

        # Init ISPI
        *li32(R_S3, 0xa1a13000),
        *li32(R_T1, 0x10040007),
        sw(R_T1, 0x0c, R_S3),
        *li32(R_T1, 0x2019d821),
        sw(R_T1, 0x00, R_S3),
        sw(R_ZERO, 0x1c, R_S3),

        # Drain ISPI RX
        ori(R_T2, R_ZERO, 32),
        "drain",
        lw(R_T1, 0x04, R_S3),
        NOP,
        srl(R_T3, R_T1, 24),
        andi(R_T3, R_T3, 0x1f),
        beq(R_T3, R_ZERO, "drain_ok"),
        NOP,
        lw(R_T4, 0x08, R_S3),
        addiu(R_T2, R_T2, -1),
        bne(R_T2, R_ZERO, "drain"),
        NOP,
        "drain_ok",

        *li32(R_S4, 0xa1a21000),
        *li32(R_S0, 0xa1c05000),
        *li32(R_S1, 0xa1c05804),
        ori(R_S2, R_ZERO, 0),

        "loop",
        lw(R_T0, 0x00, R_S0),
        addiu(R_S0, R_S0, 4),
        *li32(R_T1, 0xFFFFFFFF),
        beq(R_T0, R_T1, "done"),
        NOP,

        ori(R_T2, R_ZERO, 1),
        beq(R_T0, R_T2, "c_rd32"),
        ori(R_T2, R_ZERO, 2),
        beq(R_T0, R_T2, "c_wr32"),
        ori(R_T2, R_ZERO, 3),
        beq(R_T0, R_T2, "c_pmurd"),
        ori(R_T2, R_ZERO, 4),
        beq(R_T0, R_T2, "c_pmuwr"),
        ori(R_T2, R_ZERO, 5),
        beq(R_T0, R_T2, "c_lcdrd"),
        ori(R_T2, R_ZERO, 6),
        beq(R_T0, R_T2, "c_delay"),
        NOP,
        j_("done"),
        NOP,

        "c_rd32",
        lw(R_T1, 0x00, R_S0),
        addiu(R_S0, R_S0, 4),
        lw(R_T2, 0x00, R_T1),
        NOP,
        sw(R_T2, 0x00, R_S1),
        addiu(R_S1, R_S1, 4),
        j_("loop"),
        addiu(R_S2, R_S2, 1),

        "c_wr32",
        lw(R_T1, 0x00, R_S0),
        lw(R_T2, 0x04, R_S0),
        addiu(R_S0, R_S0, 8),
        sw(R_T2, 0x00, R_T1),
        j_("loop"),
        NOP,

        "c_pmurd",
        lw(R_T1, 0x00, R_S0),
        addiu(R_S0, R_S0, 4),
        andi(R_T1, R_T1, 0x1ff),
        sll(R_T1, R_T1, 16),
        *li32(R_T2, 0x82000000),
        or_(R_T1, R_T1, R_T2),
        sw(R_T1, 0x08, R_S3),
        *li32(R_T3, 50000),
        "pr_w",
        lw(R_T1, 0x04, R_S3),
        NOP,
        andi(R_T2, R_T1, 1),
        bne(R_T2, R_ZERO, "pr_n"),
        NOP,
        srl(R_T2, R_T1, 24),
        andi(R_T2, R_T2, 0x1f),
        bne(R_T2, R_ZERO, "pr_ok"),
        NOP,
        "pr_n",
        addiu(R_T3, R_T3, -1),
        bne(R_T3, R_ZERO, "pr_w"),
        NOP,
        *li32(R_T2, 0xDEAD0000),
        andi(R_T1, R_T1, 0xffff),
        j_("pr_log"),
        or_(R_T2, R_T2, R_T1),
        "pr_ok",
        lw(R_T2, 0x08, R_S3),
        NOP,
        andi(R_T2, R_T2, 0xffff),
        "pr_log",
        sw(R_T2, 0x00, R_S1),
        addiu(R_S1, R_S1, 4),
        j_("loop"),
        addiu(R_S2, R_S2, 1),

        "c_pmuwr",
        lw(R_T1, 0x00, R_S0),
        lw(R_T2, 0x04, R_S0),
        addiu(R_S0, R_S0, 8),
        andi(R_T1, R_T1, 0x1ff),
        sll(R_T1, R_T1, 16),
        andi(R_T2, R_T2, 0xffff),
        or_(R_T1, R_T1, R_T2),
        sw(R_T1, 0x08, R_S3),
        *li32(R_T3, 50000),
        "pw_w",
        lw(R_T1, 0x04, R_S3),
        NOP,
        andi(R_T2, R_T1, 1),
        bne(R_T2, R_ZERO, "pw_n"),
        NOP,
        srl(R_T2, R_T1, 16),
        andi(R_T2, R_T2, 0x1f),
        addiu(R_T4, R_T2, -16),
        beq(R_T4, R_ZERO, "pw_ok"),
        NOP,
        "pw_n",
        addiu(R_T3, R_T3, -1),
        bne(R_T3, R_ZERO, "pw_w"),
        NOP,
        *li32(R_T2, 0xDEAD0000),
        andi(R_T1, R_T1, 0xffff),
        j_("pw_log"),
        or_(R_T2, R_T2, R_T1),
        "pw_ok",
        ori(R_T2, R_ZERO, 1),
        "pw_log",
        sw(R_T2, 0x00, R_S1),
        addiu(R_S1, R_S1, 4),
        j_("loop"),
        addiu(R_S2, R_S2, 1),

        "c_lcdrd",
        lw(R_T1, 0x00, R_S0), # rxbytes
        lw(R_T2, 0x04, R_S0), # spicfg
        lw(R_T3, 0x08, R_S0), # cmd
        addiu(R_S0, R_S0, 12),
        andi(R_T1, R_T1, 7),
        sll(R_T1, R_T1, 20),
        *li32(R_T4, 0x00800000),
        or_(R_T1, R_T1, R_T4),
        or_(R_T1, R_T1, R_T2),
        sw(R_T1, 0x90, R_S4),
        *li32(R_T4, 0x00020000),
        andi(R_T3, R_T3, 0xffff),
        or_(R_T3, R_T3, R_T4),
        sw(R_T3, 0x8c, R_S4),
        *li32(R_T4, 50000),
        "lr_w",
        lw(R_T5, 0x04, R_S4),
        NOP,
        andi(R_T6, R_T5, 0x10),
        beq(R_T6, R_ZERO, "lr_ok"),
        NOP,
        addiu(R_T4, R_T4, -1),
        bne(R_T4, R_ZERO, "lr_w"),
        NOP,
        "lr_ok",
        lw(R_T6, 0x94, R_S4),
        sw(R_T2, 0x90, R_S4),
        sw(R_T6, 0x00, R_S1),
        sw(R_T5, 0x04, R_S1),
        addiu(R_S1, R_S1, 8),
        j_("loop"),
        addiu(R_S2, R_S2, 2),

        "c_delay",
        lw(R_T1, 0x00, R_S0), # ms
        addiu(R_S0, R_S0, 4),
        sll(R_T1, R_T1, 4),   # ~16.384 ticks/ms
        *li32(R_T2, 0xa1a02000),
        lw(R_T3, 0x14, R_T2),
        "dl_w",
        lw(R_T4, 0x14, R_T2),
        NOP,
        subu(R_T4, R_T4, R_T3),
        sltu(R_T5, R_T4, R_T1),
        bne(R_T5, R_ZERO, "dl_w"),
        NOP,
        j_("loop"),
        NOP,

        "done",
        *li32(R_T0, 0xa1c05800),
        sw(R_S2, 0x00, R_T0),
        *li32(R_V0, 0xCAFE1111),
        lw(R_S4, 8, R_SP),
        lw(R_S3, 12, R_SP),
        lw(R_S2, 16, R_SP),
        lw(R_S1, 20, R_SP),
        lw(R_RA, 28, R_SP),
        lw(R_S0, 24, R_SP),
        jr_ra(),
        addiu(R_SP, R_SP, 32),
    ], base=0xa1c04000)

# =============================================================================
# 4. Standalone MIPS32 Neon Snake Game (128x160 RGB565, Keypad, OSTimer)
# =============================================================================
# Minimal crisp 5x7 ASCII font packed as 5 bytes per char (column-major LSB-top)
FONT_CHARS = {
    ' ': [0x00,0x00,0x00,0x00,0x00],
    '0': [0x3E,0x51,0x49,0x45,0x3E],
    '1': [0x00,0x42,0x7F,0x40,0x00],
    '2': [0x42,0x61,0x51,0x49,0x46],
    '3': [0x21,0x41,0x45,0x4B,0x31],
    '4': [0x18,0x14,0x12,0x7F,0x10],
    '5': [0x27,0x45,0x45,0x45,0x39],
    '6': [0x3C,0x4A,0x49,0x49,0x30],
    '7': [0x01,0x71,0x09,0x05,0x03],
    '8': [0x36,0x49,0x49,0x49,0x36],
    '9': [0x06,0x49,0x49,0x29,0x1E],
    'A': [0x7E,0x11,0x11,0x11,0x7E],
    'B': [0x7F,0x49,0x49,0x49,0x36],
    'C': [0x3E,0x41,0x41,0x41,0x22],
    'D': [0x7F,0x41,0x41,0x22,0x1C],
    'E': [0x7F,0x49,0x49,0x49,0x41],
    'F': [0x7F,0x09,0x09,0x09,0x01],
    'G': [0x3E,0x41,0x49,0x49,0x7A],
    'H': [0x7F,0x08,0x08,0x08,0x7F],
    'I': [0x00,0x41,0x7F,0x41,0x00],
    'K': [0x7F,0x08,0x14,0x22,0x41],
    'L': [0x7F,0x40,0x40,0x40,0x40],
    'M': [0x7F,0x02,0x0C,0x02,0x7F],
    'N': [0x7F,0x04,0x08,0x10,0x7F],
    'O': [0x3E,0x41,0x41,0x41,0x3E],
    'P': [0x7F,0x09,0x09,0x09,0x06],
    'R': [0x7F,0x09,0x19,0x29,0x46],
    'S': [0x46,0x49,0x49,0x49,0x31],
    'T': [0x01,0x01,0x7F,0x01,0x01],
    'U': [0x3F,0x40,0x40,0x40,0x3F],
    'V': [0x1F,0x20,0x40,0x20,0x1F],
    'W': [0x3F,0x40,0x38,0x40,0x3F],
    'X': [0x63,0x14,0x08,0x14,0x63],
    'Y': [0x07,0x08,0x70,0x08,0x07],
    ':': [0x00,0x36,0x36,0x00,0x00],
    '/': [0x20,0x10,0x08,0x04,0x02],
    '-': [0x08,0x08,0x08,0x08,0x08],
    '+': [0x08,0x08,0x3E,0x08,0x08],
    '*': [0x14,0x08,0x3E,0x08,0x14],
    '#': [0x14,0x7F,0x14,0x7F,0x14],
    '!': [0x00,0x00,0x5F,0x00,0x00],
}
FONT_ORDER = list(FONT_CHARS.keys())
FONT_INDEX = {c: i for i, c in enumerate(FONT_ORDER)}

def encode_text_indices(s: str) -> bytes:
    return bytes([FONT_INDEX.get(ch, 0) for ch in s]) + b"\xff"

# Game State in uncached SRAM: 0xa1c01a00..0xa1c01cff (within proven 0x81c00000..0x81c01fff!)
# Layout at 0xa1c01a00 ($s7 base):
#   +0x00: snake_len (word)
#   +0x04: dir (0=UP, 1=RIGHT, 2=DOWN, 3=LEFT)
#   +0x08: next_dir (word)
#   +0x0C: food_x (word, 0..15)
#   +0x10: food_y (word, 0..17, maps to screen y = 16 + fy*8)
#   +0x14: score (word)
#   +0x18: high_score (word)
#   +0x1C: rng_state (word)
#   +0x20: head_idx (word, ring buffer head in 0..255)
#   +0x24: tail_idx (word, ring buffer tail in 0..255)
#   +0x40..+0x23F: snake_xy ring buffer (256 entries of halfwords: (x << 8) | y)

def build_snake_game(lcd_driver="gc9106"):
    lcd_cfg = LCD_INIT_TABLES[lcd_driver]
    # Pack LCD init stream: (op, val) as bytes (op: 0=cmd, 1=data, 2=delay_ms, 0xff=end)
    init_blob = bytearray()
    for op, val in lcd_cfg["seq"]:
        init_blob.extend((op, val & 0xff))
    init_blob.extend((0xff, 0x00))

    font_blob = bytearray()
    for ch in FONT_ORDER:
        font_blob.extend(FONT_CHARS[ch])

    # Colors (RGB565)
    C_BG       = 0x0842  # deep midnight navy
    C_HUD_BG   = 0x10A4  # dark slate header
    C_BORDER   = 0x07FF  # neon cyan
    C_HEAD     = 0x07E0  # bright neon green
    C_BODY1    = 0x066C  # cyan-green
    C_BODY2    = 0x04E8  # darker teal-green
    C_FOOD     = 0xF800  # bright red
    C_FOOD_HI  = 0xFFE0  # gold center
    C_WHITE    = 0xFFFF
    C_YELLOW   = 0xFFE0
    C_CYAN     = 0x07FF
    C_RED      = 0xF800
    C_MAGENTA  = 0xF81F
    C_GRAY     = 0x8410

    ops = [
        # Prologue: preserve BootROM callee-saved regs & $ra
        addiu(R_SP, R_SP, -40),
        sw(R_RA, 36, R_SP),
        sw(R_S7, 32, R_SP),
        sw(R_S6, 28, R_SP),
        sw(R_S5, 24, R_SP),
        sw(R_S4, 20, R_SP),
        sw(R_S3, 16, R_SP),
        sw(R_S2, 12, R_SP),
        sw(R_S1, 8, R_SP),
        sw(R_S0, 4, R_SP),

        # $s4 = GOUDA (0xa1a21000)
        # $s5 = KEYPAD (0xa1a05000)
        # $s6 = OSTimer (0xa1a02000)
        # $s7 = STATE (0xa1c01a00)
        *li32(R_S4, 0xa1a21000),
        *li32(R_S5, 0xa1a05000),
        *li32(R_S6, 0xa1a02000),
        *li32(R_S7, 0xa1c01a00),

        # Enable SYS_GOUDA clock & configure GOUDA serial + reset pin
        *li32(R_T0, 0xa1a00000),
        *li32(R_T1, 0x00a50001),
        sw(R_T1, 0x00, R_T0),
        ori(R_T1, R_ZERO, 0x0040),
        sw(R_T1, 0x18, R_T0),

        # GPIO_2 LCD Reset pulse (safe even if already reset in Phase 1)
        *li32(R_T0, 0xa1a03000),
        ori(R_T1, R_ZERO, 4),
        sw(R_T1, 0x04, R_T0),
        sw(R_T1, 0x10, R_T0),
        ori(R_A0, R_ZERO, 5),
        jal_("delay_ms"),
        NOP,
        sw(R_T1, 0x14, R_T0),
        ori(R_A0, R_ZERO, 15),
        jal_("delay_ms"),
        NOP,
        sw(R_T1, 0x10, R_T0),
        ori(R_A0, R_ZERO, 30),
        jal_("delay_ms"),
        NOP,

        # Configure GOUDA
        ori(R_T0, R_ZERO, 0x0060),
        sw(R_T0, 0x7c, R_S4),
        *li32(R_T0, 0x00030311),
        sw(R_T0, 0x80, R_S4),
        sw(R_ZERO, 0x84, R_S4),
        *li32(R_T0, lcd_cfg["spicfg"]),
        sw(R_T0, 0x90, R_S4),

        # Replay LCD Init table
        *la(R_S0, "lcd_init_data"),
        "init_loop",
        lbu(R_T0, 0, R_S0),
        lbu(R_A0, 1, R_S0),
        addiu(R_S0, R_S0, 2),
        ori(R_T1, R_ZERO, 0xff),
        beq(R_T0, R_T1, "init_done"),
        ori(R_T1, R_ZERO, 0),
        beq(R_T0, R_T1, "init_cmd"),
        ori(R_T1, R_ZERO, 1),
        beq(R_T0, R_T1, "init_dat"),
        NOP,
        jal_("delay_ms"),
        NOP,
        j_("init_loop"),
        NOP,
        "init_cmd",
        jal_("lcd_cmd"),
        NOP,
        j_("init_loop"),
        NOP,
        "init_dat",
        jal_("lcd_data"),
        NOP,
        j_("init_loop"),
        NOP,
        "init_done",

        # Enable KEYPAD scanning
        sw(R_ZERO, 0x10, R_S5),
        ori(R_T0, R_ZERO, 1),
        sw(R_T0, 0x18, R_S5),
        *li32(R_T0, 0xffff0001),
        sw(R_T0, 0x0c, R_S5),

        # Initialize high score = 0 and PRNG seed from OSTimer
        sw(R_ZERO, 0x18, R_S7),
        lw(R_T0, 0x14, R_S6),
        NOP,
        ori(R_T0, R_T0, 0x1357),
        sw(R_T0, 0x1c, R_S7),

        # Quick visual test splash (1.2s CYAN + RED center box) before Title Screen
        ori(R_A0, R_ZERO, 0),  ori(R_A1, R_ZERO, 0),  ori(R_A2, R_ZERO, 127), ori(R_A3, R_ZERO, 159),
        *li32(R_T0, 0x07FF), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 32), ori(R_A1, R_ZERO, 48), ori(R_A2, R_ZERO, 95),  ori(R_A3, R_ZERO, 111),
        *li32(R_T0, 0xF800), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 1200), jal_("delay_ms"), NOP,

        # =====================================================================
        # TITLE SCREEN
        # =====================================================================
        "title_screen",
        ori(R_A0, R_ZERO, 0),
        ori(R_A1, R_ZERO, 0),
        ori(R_A2, R_ZERO, 127),
        ori(R_A3, R_ZERO, 159),
        *li32(R_T0, C_BG),
        jal_("fill_rect"),
        NOP,

        # Outer Neon Frame
        ori(R_A0, R_ZERO, 2), ori(R_A1, R_ZERO, 2), ori(R_A2, R_ZERO, 125), ori(R_A3, R_ZERO, 3),
        *li32(R_T0, C_BORDER), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 2), ori(R_A1, R_ZERO, 156), ori(R_A2, R_ZERO, 125), ori(R_A3, R_ZERO, 157),
        *li32(R_T0, C_BORDER), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 2), ori(R_A1, R_ZERO, 2), ori(R_A2, R_ZERO, 3), ori(R_A3, R_ZERO, 157),
        *li32(R_T0, C_BORDER), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 124), ori(R_A1, R_ZERO, 2), ori(R_A2, R_ZERO, 125), ori(R_A3, R_ZERO, 157),
        *li32(R_T0, C_BORDER), jal_("fill_rect"), NOP,

        # Title text
        ori(R_A0, R_ZERO, 24), ori(R_A1, R_ZERO, 16), *la(R_A2, "str_moto"),
        *li32(R_T0, C_CYAN), *li32(R_T1, C_BG), jal_("draw_str"), NOP,

        ori(R_A0, R_ZERO, 34), ori(R_A1, R_ZERO, 32), *la(R_A2, "str_title"),
        *li32(R_T0, C_HEAD), *li32(R_T1, C_BG), jal_("draw_str"), NOP,

        # Decorative mini snake on title
        ori(R_A0, R_ZERO, 28), ori(R_A1, R_ZERO, 52), ori(R_A2, R_ZERO, 35), ori(R_A3, R_ZERO, 59),
        *li32(R_T0, C_BODY2), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 37), ori(R_A1, R_ZERO, 52), ori(R_A2, R_ZERO, 44), ori(R_A3, R_ZERO, 59),
        *li32(R_T0, C_BODY1), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 46), ori(R_A1, R_ZERO, 52), ori(R_A2, R_ZERO, 53), ori(R_A3, R_ZERO, 59),
        *li32(R_T0, C_BODY1), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 55), ori(R_A1, R_ZERO, 52), ori(R_A2, R_ZERO, 62), ori(R_A3, R_ZERO, 59),
        *li32(R_T0, C_HEAD), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 86), ori(R_A1, R_ZERO, 52), ori(R_A2, R_ZERO, 93), ori(R_A3, R_ZERO, 59),
        *li32(R_T0, C_FOOD), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 88), ori(R_A1, R_ZERO, 54), ori(R_A2, R_ZERO, 91), ori(R_A3, R_ZERO, 57),
        *li32(R_T0, C_FOOD_HI), jal_("fill_rect"), NOP,

        ori(R_A0, R_ZERO, 16), ori(R_A1, R_ZERO, 76), *la(R_A2, "str_ctrl1"),
        *li32(R_T0, C_WHITE), *li32(R_T1, C_BG), jal_("draw_str"), NOP,
        ori(R_A0, R_ZERO, 22), ori(R_A1, R_ZERO, 90), *la(R_A2, "str_start"),
        *li32(R_T0, C_YELLOW), *li32(R_T1, C_BG), jal_("draw_str"), NOP,
        ori(R_A0, R_ZERO, 22), ori(R_A1, R_ZERO, 108), *la(R_A2, "str_exit"),
        *li32(R_T0, C_MAGENTA), *li32(R_T1, C_BG), jal_("draw_str"), NOP,
        ori(R_A0, R_ZERO, 28), ori(R_A1, R_ZERO, 132), *la(R_A2, "str_ram"),
        *li32(R_T0, C_GRAY), *li32(R_T1, C_BG), jal_("draw_str"), NOP,

        # Debounce wait for key release first
        ori(R_A0, R_ZERO, 200),
        jal_("delay_ms"),
        NOP,

        "title_wait",
        jal_("read_keys"), # $v0 = flags (bit0=UP,1=RT,2=DN,3=LT,4=OK/5,5=EXIT)
        NOP,
        andi(R_T0, R_V0, 0x20),
        bne(R_T0, R_ZERO, "exit_to_bootrom"),
        andi(R_T0, R_V0, 0x1f), # any directional or 5/OK starts!
        beq(R_T0, R_ZERO, "title_wait"),
        NOP,

        # =====================================================================
        # START NEW GAME
        # =====================================================================
        "start_game",
        # Clear playfield + draw top HUD bar
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 0), ori(R_A2, R_ZERO, 127), ori(R_A3, R_ZERO, 15),
        *li32(R_T0, C_HUD_BG), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 15), ori(R_A2, R_ZERO, 127), ori(R_A3, R_ZERO, 15),
        *li32(R_T0, C_BORDER), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 16), ori(R_A2, R_ZERO, 127), ori(R_A3, R_ZERO, 159),
        *li32(R_T0, C_BG), jal_("fill_rect"), NOP,

        # HUD Labels: "SCR:" and "HI:"
        ori(R_A0, R_ZERO, 4), ori(R_A1, R_ZERO, 4), *la(R_A2, "str_scr"),
        *li32(R_T0, C_CYAN), *li32(R_T1, C_HUD_BG), jal_("draw_str"), NOP,
        ori(R_A0, R_ZERO, 72), ori(R_A1, R_ZERO, 4), *la(R_A2, "str_hi"),
        *li32(R_T0, C_YELLOW), *li32(R_T1, C_HUD_BG), jal_("draw_str"), NOP,

        # Init snake len = 3, dir = 1 (RIGHT), next_dir = 1, score = 0
        ori(R_T0, R_ZERO, 3),   sw(R_T0, 0x00, R_S7),
        ori(R_T0, R_ZERO, 1),   sw(R_T0, 0x04, R_S7),
        sw(R_T0, 0x08, R_S7),
        sw(R_ZERO, 0x14, R_S7),
        sw(R_ZERO, 0x24, R_S7), # tail_idx = 0
        ori(R_T0, R_ZERO, 2),   sw(R_T0, 0x20, R_S7), # head_idx = 2

        # Initial 3 segments: (5,9), (6,9), (7,9)
        ori(R_T0, R_ZERO, (5 << 8) | 9), sh(R_T0, 0x40, R_S7),
        ori(R_T0, R_ZERO, (6 << 8) | 9), sh(R_T0, 0x42, R_S7),
        ori(R_T0, R_ZERO, (7 << 8) | 9), sh(R_T0, 0x44, R_S7),

        # Draw initial snake segments
        ori(R_A0, R_ZERO, 5), ori(R_A1, R_ZERO, 9), *li32(R_T0, C_BODY1), jal_("draw_tile"), NOP,
        ori(R_A0, R_ZERO, 6), ori(R_A1, R_ZERO, 9), *li32(R_T0, C_BODY1), jal_("draw_tile"), NOP,
        ori(R_A0, R_ZERO, 7), ori(R_A1, R_ZERO, 9), *li32(R_T0, C_HEAD),  jal_("draw_tile"), NOP,

        jal_("update_hud_nums"),
        NOP,
        jal_("spawn_food"),
        NOP,

        # =====================================================================
        # GAME LOOP
        # =====================================================================
        "game_tick",
        # Frame interval (OSTimer ticks, 16384 Hz): max(900, 2600 - score*35) -> ~158ms down to ~55ms
        lw(R_T0, 0x14, R_S7), # score
        ori(R_T1, R_ZERO, 35),
        multu(R_T0, R_T1),
        mflo(R_T2),
        ori(R_T1, R_ZERO, 2600),
        subu(R_S1, R_T1, R_T2), # $s1 = target ticks
        sltiu(R_T0, R_S1, 900),
        beq(R_T0, R_ZERO, "tick_ok"),
        NOP,
        ori(R_S1, R_ZERO, 900),
        "tick_ok",
        lw(R_S0, 0x14, R_S6), # $s0 = start OSTimer

        "poll_input_wait",
        jal_("read_keys"),
        NOP,
        andi(R_T0, R_V0, 0x20), # * + # pressed?
        bne(R_T0, R_ZERO, "exit_to_bootrom"),
        NOP,
        # Map pressed direction bit -> next_dir (prevent 180-deg flip vs current dir)
        lw(R_T1, 0x04, R_S7), # cur dir (0=U,1=R,2=D,3=L)
        andi(R_T2, R_V0, 1), beq(R_T2, R_ZERO, "chk_r"), ori(R_T3, R_ZERO, 2), beq(R_T1, R_T3, "chk_r"), NOP, sw(R_ZERO, 0x08, R_S7),
        "chk_r",
        andi(R_T2, R_V0, 2), beq(R_T2, R_ZERO, "chk_d"), ori(R_T3, R_ZERO, 3), beq(R_T1, R_T3, "chk_d"), NOP, ori(R_T4, R_ZERO, 1), sw(R_T4, 0x08, R_S7),
        "chk_d",
        andi(R_T2, R_V0, 4), beq(R_T2, R_ZERO, "chk_l"), ori(R_T3, R_ZERO, 0), beq(R_T1, R_T3, "chk_l"), NOP, ori(R_T4, R_ZERO, 2), sw(R_T4, 0x08, R_S7),
        "chk_l",
        andi(R_T2, R_V0, 8), beq(R_T2, R_ZERO, "chk_timer"), ori(R_T3, R_ZERO, 1), beq(R_T1, R_T3, "chk_timer"), NOP, ori(R_T4, R_ZERO, 3), sw(R_T4, 0x08, R_S7),

        "chk_timer",
        lw(R_T0, 0x14, R_S6),
        NOP,
        subu(R_T0, R_T0, R_S0),
        sltu(R_T1, R_T0, R_S1),
        bne(R_T1, R_ZERO, "poll_input_wait"),
        NOP,

        # Advance snake by 1 tile
        lw(R_T0, 0x08, R_S7), # dir = next_dir
        NOP,
        sw(R_T0, 0x04, R_S7),

        # Load current head coords
        lw(R_T1, 0x20, R_S7), # head_idx
        NOP,
        sll(R_T2, R_T1, 1),
        addu(R_T2, R_T2, R_S7),
        lhu(R_T3, 0x40, R_T2),
        NOP,
        srl(R_S0, R_T3, 8),    # old_hx -> $s0
        andi(R_S1, R_T3, 0xff),# old_hy -> $s1

        # New head coords ($s2 = nx, $s3 = ny)
        addu(R_S2, R_S0, R_ZERO),
        addu(R_S3, R_S1, R_ZERO),
        ori(R_T4, R_ZERO, 0), beq(R_T0, R_T4, "mv_up"),
        ori(R_T4, R_ZERO, 1), beq(R_T0, R_T4, "mv_rt"),
        ori(R_T4, R_ZERO, 2), beq(R_T0, R_T4, "mv_dn"),
        NOP,
        addiu(R_S2, R_S2, -1), j_("mv_chk"), NOP,
        "mv_up", addiu(R_S3, R_S3, -1), j_("mv_chk"), NOP,
        "mv_rt", addiu(R_S2, R_S2, 1),  j_("mv_chk"), NOP,
        "mv_dn", addiu(R_S3, R_S3, 1),

        "mv_chk",
        # Wrap or wall? Walls are classic & crisp! Check 0 <= nx < 16 and 0 <= ny < 18
        sltiu(R_T0, R_S2, 16),
        beq(R_T0, R_ZERO, "game_over"),
        sltiu(R_T0, R_S3, 18),
        beq(R_T0, R_ZERO, "game_over"),
        NOP,

        # Repaint old head as body color
        addu(R_A0, R_S0, R_ZERO),
        addu(R_A1, R_S1, R_ZERO),
        lw(R_T0, 0x14, R_S7),
        NOP,
        andi(R_T0, R_T0, 1),
        *li32(R_T1, C_BODY1),
        beq(R_T0, R_ZERO, "old_col_ok"),
        NOP,
        *li32(R_T1, C_BODY2),
        "old_col_ok",
        addu(R_T0, R_T1, R_ZERO),
        jal_("draw_tile"),
        NOP,

        # Check food eat: nx == food_x && ny == food_y
        lw(R_T0, 0x0c, R_S7),
        lw(R_T1, 0x10, R_S7),
        NOP,
        bne(R_S2, R_T0, "not_eating"),
        NOP,
        bne(R_S3, R_T1, "not_eating"),
        NOP,

        # Ate food! increment score & len (keep tail)
        lw(R_T0, 0x14, R_S7),
        lw(R_T1, 0x18, R_S7),
        addiu(R_T0, R_T0, 1),
        sw(R_T0, 0x14, R_S7),
        sltu(R_T2, R_T1, R_T0),
        beq(R_T2, R_ZERO, "no_hi"),
        NOP,
        sw(R_T0, 0x18, R_S7),
        "no_hi",
        lw(R_T0, 0x00, R_S7),
        NOP,
        addiu(R_T0, R_T0, 1),
        sw(R_T0, 0x00, R_S7),
        ori(R_S0, R_ZERO, 1), # flag ate = 1
        j_("check_self"),
        NOP,

        "not_eating",
        ori(R_S0, R_ZERO, 0), # flag ate = 0
        # Erase tail tile and advance tail_idx
        lw(R_T1, 0x24, R_S7),
        NOP,
        sll(R_T2, R_T1, 1),
        addu(R_T2, R_T2, R_S7),
        lhu(R_T3, 0x40, R_T2),
        addiu(R_T1, R_T1, 1),
        andi(R_T1, R_T1, 0xff),
        sw(R_T1, 0x24, R_S7),
        srl(R_A0, R_T3, 8),
        andi(R_A1, R_T3, 0xff),
        *li32(R_T0, C_BG),
        jal_("draw_tile"),
        NOP,

        "check_self",
        # Walk tail_idx .. head_idx inclusive to check collision with (nx, ny)
        sll(R_T0, R_S2, 8),
        or_(R_T0, R_T0, R_S3),  # target halfword = (nx<<8)|ny
        lw(R_T1, 0x24, R_S7),   # i = tail_idx
        lw(R_T2, 0x20, R_S7),   # head_idx
        "self_lp",
        sll(R_T3, R_T1, 1),
        addu(R_T3, R_T3, R_S7),
        lhu(R_T4, 0x40, R_T3),
        NOP,
        beq(R_T4, R_T0, "game_over"),
        NOP,
        beq(R_T1, R_T2, "self_ok"),
        addiu(R_T1, R_T1, 1),
        j_("self_lp"),
        andi(R_T1, R_T1, 0xff),
        "self_ok",

        # Push new head (nx, ny)
        lw(R_T1, 0x20, R_S7),
        NOP,
        addiu(R_T1, R_T1, 1),
        andi(R_T1, R_T1, 0xff),
        sw(R_T1, 0x20, R_S7),
        sll(R_T2, R_T1, 1),
        addu(R_T2, R_T2, R_S7),
        sll(R_T3, R_S2, 8),
        or_(R_T3, R_T3, R_S3),
        sh(R_T3, 0x40, R_T2),

        # Draw new head tile + eyes
        addu(R_A0, R_S2, R_ZERO),
        addu(R_A1, R_S3, R_ZERO),
        *li32(R_T0, C_HEAD),
        jal_("draw_tile"),
        NOP,
        # Tiny eye highlight
        sll(R_A0, R_S2, 3),
        sll(R_A1, R_S3, 3),
        addiu(R_A0, R_A0, 2),
        addiu(R_A1, R_A1, 18),
        addiu(R_A2, R_A0, 3),
        addiu(R_A3, R_A1, 1),
        *li32(R_T0, C_BG),
        jal_("fill_rect"),
        NOP,

        beq(R_S0, R_ZERO, "game_tick"),
        NOP,
        jal_("update_hud_nums"),
        NOP,
        jal_("spawn_food"),
        NOP,
        j_("game_tick"),
        NOP,

        # =====================================================================
        # GAME OVER SCREEN
        # =====================================================================
        "game_over",
        ori(R_A0, R_ZERO, 12), ori(R_A1, R_ZERO, 52), ori(R_A2, R_ZERO, 115), ori(R_A3, R_ZERO, 122),
        *li32(R_T0, C_HUD_BG), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 14), ori(R_A1, R_ZERO, 60), *la(R_A2, "str_over"),
        *li32(R_T0, C_RED), *li32(R_T1, C_HUD_BG), jal_("draw_str"), NOP,
        ori(R_A0, R_ZERO, 20), ori(R_A1, R_ZERO, 80), *la(R_A2, "str_retry"),
        *li32(R_T0, C_YELLOW), *li32(R_T1, C_HUD_BG), jal_("draw_str"), NOP,
        ori(R_A0, R_ZERO, 20), ori(R_A1, R_ZERO, 98), *la(R_A2, "str_exit"),
        *li32(R_T0, C_MAGENTA), *li32(R_T1, C_HUD_BG), jal_("draw_str"), NOP,

        ori(R_A0, R_ZERO, 400),
        jal_("delay_ms"),
        NOP,
        "over_wait",
        jal_("read_keys"),
        NOP,
        andi(R_T0, R_V0, 0x20),
        bne(R_T0, R_ZERO, "exit_to_bootrom"),
        andi(R_T0, R_V0, 0x10), # 5 / OK retries!
        bne(R_T0, R_ZERO, "start_game"),
        NOP,
        j_("over_wait"),
        NOP,

        # =====================================================================
        # CLEAN RETURN TO BOOTROM (press * + # simultaneously)
        # =====================================================================
        "exit_to_bootrom",
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 0), ori(R_A2, R_ZERO, 127), ori(R_A3, R_ZERO, 159),
        *li32(R_T0, C_BG), jal_("fill_rect"), NOP,
        ori(R_A0, R_ZERO, 18), ori(R_A1, R_ZERO, 72), *la(R_A2, "str_bye"),
        *li32(R_T0, C_CYAN), *li32(R_T1, C_BG), jal_("draw_str"), NOP,
        *li32(R_V0, 0x600DF00D),
        lw(R_S0, 4, R_SP),
        lw(R_S1, 8, R_SP),
        lw(R_S2, 12, R_SP),
        lw(R_S3, 16, R_SP),
        lw(R_S4, 20, R_SP),
        lw(R_S5, 24, R_SP),
        lw(R_S6, 28, R_SP),
        lw(R_RA, 36, R_SP),
        lw(R_S7, 32, R_SP),
        jr_ra(),
        addiu(R_SP, R_SP, 40),

        # =====================================================================
        # SUBROUTINES
        # =====================================================================

        # spawn_food: pick empty grid cell (0..15, 0..17) & draw red/gold apple
        "spawn_food",
        addiu(R_SP, R_SP, -16),
        sw(R_RA, 12, R_SP),
        sw(R_S0, 8, R_SP),
        sw(R_S1, 4, R_SP),
        "sf_try",
        lw(R_T0, 0x1c, R_S7),
        *li32(R_T1, 1664525),
        multu(R_T0, R_T1),
        mflo(R_T0),
        *li32(R_T1, 1013904223),
        addu(R_T0, R_T0, R_T1),
        lw(R_T1, 0x14, R_S6), # mix OSTimer jitter
        NOP,
        xor_(R_T0, R_T0, R_T1),
        sw(R_T0, 0x1c, R_S7),
        srl(R_S0, R_T0, 24),
        andi(R_S0, R_S0, 0x0f), # fx = 0..15
        srl(R_T2, R_T0, 16),
        andi(R_T2, R_T2, 0xff),
        ori(R_T3, R_ZERO, 18),
        divu(R_T2, R_T3),
        mfhi(R_S1),             # fy = 0..17

        # Verify not overlapping snake
        sll(R_T4, R_S0, 8),
        or_(R_T4, R_T4, R_S1),
        lw(R_T1, 0x24, R_S7),
        lw(R_T2, 0x20, R_S7),
        "sf_chk",
        sll(R_T3, R_T1, 1),
        addu(R_T3, R_T3, R_S7),
        lhu(R_T5, 0x40, R_T3),
        NOP,
        beq(R_T5, R_T4, "sf_try"),
        NOP,
        beq(R_T1, R_T2, "sf_ok"),
        addiu(R_T1, R_T1, 1),
        j_("sf_chk"),
        andi(R_T1, R_T1, 0xff),
        "sf_ok",
        sw(R_S0, 0x0c, R_S7),
        sw(R_S1, 0x10, R_S7),
        addu(R_A0, R_S0, R_ZERO),
        addu(R_A1, R_S1, R_ZERO),
        *li32(R_T0, C_FOOD),
        jal_("draw_tile"),
        NOP,
        # Gold glint inside apple
        sll(R_A0, R_S0, 3),
        sll(R_A1, R_S1, 3),
        addiu(R_A0, R_A0, 2),
        addiu(R_A1, R_A1, 18),
        addiu(R_A2, R_A0, 3),
        addiu(R_A3, R_A1, 3),
        *li32(R_T0, C_FOOD_HI),
        jal_("fill_rect"),
        NOP,
        lw(R_S1, 4, R_SP),
        lw(R_RA, 12, R_SP),
        lw(R_S0, 8, R_SP),
        jr_ra(),
        addiu(R_SP, R_SP, 16),

        # update_hud_nums: draw 3-digit score & hi-score in HUD bar
        "update_hud_nums",
        addiu(R_SP, R_SP, -8),
        sw(R_RA, 4, R_SP),
        ori(R_A0, R_ZERO, 30),
        ori(R_A1, R_ZERO, 4),
        lw(R_A2, 0x14, R_S7),
        *li32(R_T0, C_WHITE),
        *li32(R_T1, C_HUD_BG),
        jal_("draw_num3"),
        NOP,
        ori(R_A0, R_ZERO, 92),
        ori(R_A1, R_ZERO, 4),
        lw(R_A2, 0x18, R_S7),
        *li32(R_T0, C_YELLOW),
        *li32(R_T1, C_HUD_BG),
        jal_("draw_num3"),
        NOP,
        lw(R_RA, 4, R_SP),
        NOP,
        jr_ra(),
        addiu(R_SP, R_SP, 8),

        # draw_num3(x=$a0, y=$a1, val=$a2, fg=$t0, bg=$t1)
        "draw_num3",
        addiu(R_SP, R_SP, -24),
        sw(R_RA, 20, R_SP),
        sw(R_S0, 16, R_SP),
        sw(R_S1, 12, R_SP),
        sw(R_S2, 8, R_SP),
        sw(R_T0, 4, R_SP),
        sw(R_T1, 0, R_SP),
        addu(R_S0, R_A0, R_ZERO),
        addu(R_S1, R_A1, R_ZERO),
        ori(R_T2, R_ZERO, 100),
        divu(R_A2, R_T2),
        mflo(R_T3), # hundreds
        mfhi(R_S2), # rem
        addu(R_A0, R_S0, R_ZERO), addu(R_A1, R_S1, R_ZERO),
        addiu(R_A2, R_T3, FONT_INDEX['0']),
        lw(R_T0, 4, R_SP), lw(R_T1, 0, R_SP),
        jal_("draw_glyph"), NOP,
        ori(R_T2, R_ZERO, 10),
        divu(R_S2, R_T2),
        mflo(R_T3), # tens
        mfhi(R_S2), # ones
        addiu(R_A0, R_S0, 6), addu(R_A1, R_S1, R_ZERO),
        addiu(R_A2, R_T3, FONT_INDEX['0']),
        lw(R_T0, 4, R_SP), lw(R_T1, 0, R_SP),
        jal_("draw_glyph"), NOP,
        addiu(R_A0, R_S0, 12), addu(R_A1, R_S1, R_ZERO),
        addiu(R_A2, R_S2, FONT_INDEX['0']),
        lw(R_T0, 4, R_SP), lw(R_T1, 0, R_SP),
        jal_("draw_glyph"), NOP,
        lw(R_S2, 8, R_SP), lw(R_S1, 12, R_SP), lw(R_RA, 20, R_SP), lw(R_S0, 16, R_SP),
        jr_ra(),
        addiu(R_SP, R_SP, 24),

        # draw_tile(gx=$a0, gy=$a1, rgb565=$t0): 7x7 tile with 1px gap inside 8x8 cell at y+16
        "draw_tile",
        sll(R_A0, R_A0, 3),
        sll(R_A1, R_A1, 3),
        addiu(R_A1, R_A1, 16),
        addiu(R_A2, R_A0, 6),
        addiu(R_A3, R_A1, 6),
        # fall through to fill_rect!

        # fill_rect(x0=$a0, y0=$a1, x1=$a2, y1=$a3, rgb565=$t0)
        "fill_rect",
        addiu(R_SP, R_SP, -24),
        sw(R_RA, 20, R_SP),
        sw(R_S0, 16, R_SP),
        sw(R_S1, 12, R_SP),
        sw(R_S2, 8, R_SP),
        sw(R_S3, 4, R_SP),
        addu(R_S0, R_A0, R_ZERO), # x0
        addu(R_S1, R_A1, R_ZERO), # y0
        addu(R_S2, R_A2, R_ZERO), # x1
        addu(R_S3, R_A3, R_ZERO), # y1
        subu(R_T1, R_S2, R_S0),
        addiu(R_T1, R_T1, 1),
        subu(R_T2, R_S3, R_S1),
        addiu(R_T2, R_T2, 1),
        multu(R_T1, R_T2),
        sw(R_T0, 0, R_SP),      # save color
        ori(R_A0, R_ZERO, 0x2a), jal_("lcd_cmd"), NOP,
        ori(R_A0, R_ZERO, 0),    jal_("lcd_data"), NOP,
        addu(R_A0, R_S0, R_ZERO), jal_("lcd_data"), NOP,
        ori(R_A0, R_ZERO, 0),    jal_("lcd_data"), NOP,
        addu(R_A0, R_S2, R_ZERO), jal_("lcd_data"), NOP,
        ori(R_A0, R_ZERO, 0x2b), jal_("lcd_cmd"), NOP,
        ori(R_A0, R_ZERO, 0),    jal_("lcd_data"), NOP,
        addu(R_A0, R_S1, R_ZERO), jal_("lcd_data"), NOP,
        ori(R_A0, R_ZERO, 0),    jal_("lcd_data"), NOP,
        addu(R_A0, R_S3, R_ZERO), jal_("lcd_data"), NOP,
        ori(R_A0, R_ZERO, 0x2c), jal_("lcd_cmd"), NOP,
        lw(R_T0, 0, R_SP),
        mflo(R_T1),             # pixel count
        *li32(R_T2, 0x00030000),
        srl(R_T3, R_T0, 8),
        andi(R_T3, R_T3, 0xff),
        or_(R_T3, R_T3, R_T2),  # hi cmd
        andi(R_T4, R_T0, 0xff),
        or_(R_T4, R_T4, R_T2),  # lo cmd
        "fr_lp",
        beq(R_T1, R_ZERO, "fr_done"),
        NOP,
        "fr_w1", lw(R_T5, 0x04, R_S4), NOP, andi(R_T5, R_T5, 0x10), bne(R_T5, R_ZERO, "fr_w1"), NOP,
        sw(R_T3, 0x8c, R_S4),
        "fr_w2", lw(R_T5, 0x04, R_S4), NOP, andi(R_T5, R_T5, 0x10), bne(R_T5, R_ZERO, "fr_w2"), NOP,
        sw(R_T4, 0x8c, R_S4),
        j_("fr_lp"),
        addiu(R_T1, R_T1, -1),
        "fr_done",
        lw(R_S3, 4, R_SP), lw(R_S2, 8, R_SP), lw(R_S1, 12, R_SP), lw(R_RA, 20, R_SP), lw(R_S0, 16, R_SP),
        jr_ra(),
        addiu(R_SP, R_SP, 24),

        # draw_str(x=$a0, y=$a1, ptr=$a2, fg=$t0, bg=$t1)
        "draw_str",
        addiu(R_SP, R_SP, -24),
        sw(R_RA, 20, R_SP), sw(R_S0, 16, R_SP), sw(R_S1, 12, R_SP), sw(R_S2, 8, R_SP),
        sw(R_T0, 4, R_SP), sw(R_T1, 0, R_SP),
        addu(R_S0, R_A0, R_ZERO),
        addu(R_S1, R_A1, R_ZERO),
        addu(R_S2, R_A2, R_ZERO),
        "ds_lp",
        lbu(R_A2, 0, R_S2),
        NOP,
        ori(R_T2, R_ZERO, 0xff),
        beq(R_A2, R_T2, "ds_done"),
        NOP,
        addu(R_A0, R_S0, R_ZERO),
        addu(R_A1, R_S1, R_ZERO),
        lw(R_T0, 4, R_SP),
        lw(R_T1, 0, R_SP),
        jal_("draw_glyph"),
        NOP,
        addiu(R_S0, R_S0, 6),
        j_("ds_lp"),
        addiu(R_S2, R_S2, 1),
        "ds_done",
        lw(R_S2, 8, R_SP), lw(R_S1, 12, R_SP), lw(R_RA, 20, R_SP), lw(R_S0, 16, R_SP),
        jr_ra(),
        addiu(R_SP, R_SP, 24),

        # draw_glyph(x=$a0, y=$a1, idx=$a2, fg=$t0, bg=$t1): 5x7 font
        "draw_glyph",
        addiu(R_SP, R_SP, -24),
        sw(R_RA, 20, R_SP), sw(R_S0, 16, R_SP), sw(R_S1, 12, R_SP), sw(R_S2, 8, R_SP),
        sw(R_T0, 4, R_SP), sw(R_T1, 0, R_SP),
        addu(R_S0, R_A0, R_ZERO),
        addu(R_S1, R_A1, R_ZERO),
        # glyph_ptr = font_data + idx * 5
        sll(R_T2, R_A2, 2),
        addu(R_T2, R_T2, R_A2),
        *la(R_S2, "font_data"),
        addu(R_S2, R_S2, R_T2),

        ori(R_A0, R_ZERO, 0x2a), jal_("lcd_cmd"), NOP,
        ori(R_A0, R_ZERO, 0),    jal_("lcd_data"), NOP,
        addu(R_A0, R_S0, R_ZERO), jal_("lcd_data"), NOP,
        ori(R_A0, R_ZERO, 0),    jal_("lcd_data"), NOP,
        addiu(R_A0, R_S0, 4),    jal_("lcd_data"), NOP,
        ori(R_A0, R_ZERO, 0x2b), jal_("lcd_cmd"), NOP,
        ori(R_A0, R_ZERO, 0),    jal_("lcd_data"), NOP,
        addu(R_A0, R_S1, R_ZERO), jal_("lcd_data"), NOP,
        ori(R_A0, R_ZERO, 0),    jal_("lcd_data"), NOP,
        addiu(R_A0, R_S1, 6),    jal_("lcd_data"), NOP,
        ori(R_A0, R_ZERO, 0x2c), jal_("lcd_cmd"), NOP,

        # Row-major 7 rows x 5 cols!
        ori(R_S0, R_ZERO, 0), # row 0..6
        "dg_row",
        ori(R_S1, R_ZERO, 0), # col 0..4
        "dg_col",
        addu(R_T2, R_S2, R_S1),
        lbu(R_T3, 0, R_T2),   # col byte
        NOP,
        srlv(R_T3, R_T3, R_S0),
        andi(R_T3, R_T3, 1),
        lw(R_T4, 4, R_SP),    # fg
        bne(R_T3, R_ZERO, "dg_px"),
        NOP,
        lw(R_T4, 0, R_SP),    # bg
        "dg_px",
        *li32(R_T5, 0x00030000),
        srl(R_T6, R_T4, 8), andi(R_T6, R_T6, 0xff), or_(R_T6, R_T6, R_T5),
        andi(R_T7, R_T4, 0xff), or_(R_T7, R_T7, R_T5),
        "dg_w1", lw(R_T2, 0x04, R_S4), NOP, andi(R_T2, R_T2, 0x10), bne(R_T2, R_ZERO, "dg_w1"), NOP,
        sw(R_T6, 0x8c, R_S4),
        "dg_w2", lw(R_T2, 0x04, R_S4), NOP, andi(R_T2, R_T2, 0x10), bne(R_T2, R_ZERO, "dg_w2"), NOP,
        sw(R_T7, 0x8c, R_S4),
        addiu(R_S1, R_S1, 1),
        ori(R_T2, R_ZERO, 5),
        bne(R_S1, R_T2, "dg_col"),
        NOP,
        addiu(R_S0, R_S0, 1),
        ori(R_T2, R_ZERO, 7),
        bne(R_S0, R_T2, "dg_row"),
        NOP,
        lw(R_S2, 8, R_SP), lw(R_S1, 12, R_SP), lw(R_RA, 20, R_SP), lw(R_S0, 16, R_SP),
        jr_ra(),
        addiu(R_SP, R_SP, 24),

        # lcd_cmd($a0) & lcd_data($a0)
        "lcd_cmd",
        *li32(R_T9, 0x00020000),
        j_("lcd_send"),
        or_(R_T9, R_T9, R_A0),
        "lcd_data",
        *li32(R_T9, 0x00030000),
        or_(R_T9, R_T9, R_A0),
        "lcd_send",
        lw(R_T8, 0x04, R_S4),
        NOP,
        andi(R_T8, R_T8, 0x10),
        bne(R_T8, R_ZERO, "lcd_send"),
        NOP,
        jr_ra(),
        sw(R_T9, 0x8c, R_S4),

        # delay_ms($a0)
        "delay_ms",
        sll(R_T0, R_A0, 4),
        lw(R_T1, 0x14, R_S6),
        "dm_lp",
        lw(R_T2, 0x14, R_S6),
        NOP,
        subu(R_T2, R_T2, R_T1),
        sltu(R_T3, R_T2, R_T0),
        bne(R_T3, R_ZERO, "dm_lp"),
        NOP,
        jr_ra(),
        NOP,

        # read_keys() -> $v0 bitmask:
        #   bit0(1)=UP   (^ KP_H bit3  | '2' KP_H bit1)
        #   bit1(2)=RT   (> KP_L bit2  | '6' KP_L bit26 | bit12)
        #   bit2(4)=DN   (V KP_L bit19 | '8' KP_L bit17)
        #   bit3(8)=LT   (< KP_L bit11 | '4' KP_L bit24)
        #   bit4(16)=OK  (M KP_L bit27 | '5' KP_L bit25)
        #   bit5(32)=EXIT (* KP_L bit8 AND # KP_L bit10 held together!)
        "read_keys",
        lw(R_T0, 0x00, R_S5), # KP_DATA_L
        lw(R_T1, 0x04, R_S5), # KP_DATA_H
        ori(R_V0, R_ZERO, 0),
        # UP: H & 0x0A (^ bit3 | 2 bit1)
        andi(R_T2, R_T1, 0x000a),
        beq(R_T2, R_ZERO, "rk_rt"), NOP, ori(R_V0, R_V0, 1),
        "rk_rt",
        # RIGHT: L & 0x04001008 (> bit3 | 6 bit12 | 6 bit26)
        *li32(R_T3, 0x04001008),
        and_(R_T2, R_T0, R_T3),
        beq(R_T2, R_ZERO, "rk_dn"), NOP, ori(R_V0, R_V0, 2),
        "rk_dn",
        # DOWN: L & 0x000a0000 (V bit19 | 8 bit17)
        *li32(R_T3, 0x000a0000),
        and_(R_T2, R_T0, R_T3),
        beq(R_T2, R_ZERO, "rk_lt"), NOP, ori(R_V0, R_V0, 4),
        "rk_lt",
        # LEFT: L & 0x01000800 (< bit11 | 4 bit24)
        *li32(R_T3, 0x01000800),
        and_(R_T2, R_T0, R_T3),
        beq(R_T2, R_ZERO, "rk_ok"), NOP, ori(R_V0, R_V0, 8),
        "rk_ok",
        # OK/5: L & 0x0a000001 (M bit27 | 5 bit25 | [ bit0)
        *li32(R_T3, 0x0a000001),
        and_(R_T2, R_T0, R_T3),
        beq(R_T2, R_ZERO, "rk_ex"), NOP, ori(R_V0, R_V0, 16),
        "rk_ex",
        # EXIT: * (0x100) AND # (0x400) both down
        andi(R_T2, R_T0, 0x0500),
        ori(R_T3, R_ZERO, 0x0500),
        bne(R_T2, R_T3, "rk_ret"), NOP, ori(R_V0, R_V0, 32),
        "rk_ret",
        jr_ra(),
        NOP,

        # Data section
        "lcd_init_data", *emit_bytes(bytes(init_blob)),
        "font_data",     *emit_bytes(bytes(font_blob)),
        "str_moto",      *emit_bytes(encode_text_indices("MOTO A200 RAM")),
        "str_title",     *emit_bytes(encode_text_indices("NEON SNAKE")),
        "str_ctrl1",     *emit_bytes(encode_text_indices("DPAD OR 2468")),
        "str_start",     *emit_bytes(encode_text_indices("5/OK: PLAY")),
        "str_exit",      *emit_bytes(encode_text_indices("*+#: EXIT USB")),
        "str_ram",       *emit_bytes(encode_text_indices("SRAM ONLY")),
        "str_scr",       *emit_bytes(encode_text_indices("SCR:")),
        "str_hi",        *emit_bytes(encode_text_indices("HI:")),
        "str_over",      *emit_bytes(encode_text_indices("GAME OVER!")),
        "str_retry",     *emit_bytes(encode_text_indices("5/OK: RETRY")),
        "str_bye",       *emit_bytes(encode_text_indices("USB MODE...")),
    ]
    return assemble(ops, base=0xa1c00800)

# =============================================================================
# 5. Host USB Runner (128-byte verified transfers)
# =============================================================================
def run_device(no_wait=False):
    import libusb_package

    def wait_fresh_device(timeout_s=120):
        if no_wait:
            dev = libusb_package.find(idVendor=0x1E04, idProduct=0x0900)
            if dev is not None:
                return dev
        t0 = time.time()
        saw_gone = False
        print(f"Waiting up to {timeout_s}s for Download mode (1E04:0900) reconnect...", flush=True)
        while time.time() - t0 < timeout_s:
            dev = libusb_package.find(idVendor=0x1E04, idProduct=0x0900)
            if dev is None:
                if not saw_gone:
                    print(f"[{time.time()-t0:.1f}s] Waiting for 1E04:0900...", flush=True)
                saw_gone = True
            elif saw_gone:
                print(f"[{time.time()-t0:.1f}s] 1E04:0900 detected! Settling 0.6s...", flush=True)
                time.sleep(0.6)
                d2 = libusb_package.find(idVendor=0x1E04, idProduct=0x0900)
                if d2 is not None:
                    return d2
            time.sleep(0.1)
        return None

    dev = wait_fresh_device(120)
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

    def read_mem32(addr):
        return struct.unpack("<I", read_block(addr, 4, 1))[0]

    def write_mem(addr, data, verify=False):
        for off in range(0, len(data), 128):
            send_pkt(struct.pack("<BI", 0x83, addr + off) + data[off:off + 128])
        if verify:
            rb = read_block(addr, len(data), 2)
            assert rb == data, f"Verify mismatch at {addr:#x} ({len(data)} bytes)!"

    def call_sram(pc, param=0, timeout_s=5.0):
        rx_buf.clear()
        sentinel = 0xBADC0FFE
        ctx = struct.pack("<5I", 0xFF, pc, 0, param, sentinel)
        write_mem(0x81c000a0, ctx)
        send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
        deadline = time.time() + timeout_s
        while time.time() < deadline:
            time.sleep(0.03)
            val = read_mem32(0x81c000b0)
            if val != sentinel:
                return val
        raise TimeoutError(f"call({pc:#x}) timed out")

    # Fast PMU Backlight + LCD Reset + Auto-Detect using proven small stubs at 0xa1c01600..
    import os, sys
    if os.path.dirname(__file__) not in sys.path:
        sys.path.insert(0, os.path.dirname(__file__))
    _dbg = os.path.join(os.path.abspath(os.path.join(os.path.dirname(__file__), "..", "..", "..")), "debug")
    if _dbg not in sys.path:
        sys.path.insert(0, _dbg)
    from bisect_hw import build_test_pmu_rd, build_test_pmu_wr, build_test_lcd_rd
    from test_lcd_live import build_stage_stub
    write_mem(0xa1c01600, build_test_pmu_rd(0xa1c01600), verify=True)
    write_mem(0xa1c01700, build_test_pmu_wr(0xa1c01700), verify=True)
    write_mem(0xa1c017a0, build_test_lcd_rd(0xa1c017a0), verify=True)

    pmu = {r: call_sram(0xa1c01600, r) for r in (0x00, 0x02, 0x03, 0x04, 0x1a)}
    print(f"PMU ID={pmu[0x00]:#06x} BL={pmu[0x1a]:#06x}", flush=True)
    if (pmu[0x00] >> 16) != 0xDEAD:
        for reg, val in [
            (0x03, pmu[0x03] & ~(1 << 7)),
            (0x04, pmu[0x04] & ~(1 << 0)),
            (0x02, pmu[0x02] | (1 << 4)),
            (0x1a, (pmu[0x1a] & ~((1 << 2) | (0xf << 8))) | (12 << 8)),
        ]:
            call_sram(0xa1c01700, (reg << 16) | (val & 0xffff))

    write_mem(0xa1c00800, build_stage_stub(1, base=0xa1c00800), verify=True)
    call_sram(0xa1c00800, 0)

    id3l = call_sram(0xa1c017a0, (0x04 << 24) | (4 << 20) | 0x00040a01)
    id4l = call_sram(0xa1c017a0, (0x04 << 24) | (4 << 20) | 0x00000a01)
    iddc = call_sram(0xa1c017a0, (0xdc << 24) | (2 << 20) | 0x00000a01)
    drv = "gc9109"
    if ((id4l >> 8) & 0xffff) == 0x9106:
        drv = "gc9106"
    elif ((id3l >> 8) & 0xffff) == 0x9109:
        drv = "gc9109"
    elif (iddc & 0xffff) == 0xf0f0:
        drv = "st7735"
    print(f"LCD Probe: 3L={id3l:#010x} 4L={id4l:#010x} dc={iddc:#010x} -> {drv}", flush=True)

    # Upload & Launch Neon Snake at 0xa1c00800 (sp=0 uses BootROM's stack, stays in SRAM loop!)
    game_bin = build_snake_game(drv)
    print(f"Uploading RAM-only Neon Snake ({len(game_bin)}B) to 0xa1c00800...", flush=True)
    write_mem(0xa1c00800, game_bin, verify=True)
    ctx = struct.pack("<5I", 0xFF, 0xa1c00800, 0, 0, 0)
    write_mem(0x81c000a0, ctx)
    send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
    print("Neon Snake running in SRAM! (1.2s CYAN+RED splash -> Title Screen; hold *+# to exit to USB)", flush=True)

def main():
    ap = argparse.ArgumentParser(description="Moto A200 2026 RAM-only Neon Snake Game")
    ap.add_argument("--dry-run", action="store_true", help="Assemble and verify MIPS binaries offline without USB")
    ap.add_argument("--no-wait", action="store_true", help="Use already-connected 1E04:0900 without waiting for disconnect")
    args = ap.parse_args()

    st = build_selftest_stub()
    pr = build_probe_stub()
    for drv in ("gc9106", "gc9109", "st7735"):
        gb = build_snake_game(drv)
        print(f"[dry-run] {drv}: selftest={len(st)}B, probe={len(pr)}B, game={len(gb)}B")
    if not args.dry_run:
        run_device(no_wait=args.no_wait)

if __name__ == "__main__":
    main()
