#!/usr/bin/env python3
"""
RAY3D v7 — "NEON MAZE" 111 FPS Textured 3D Mini-Game
for Motorola Moto A200 2026 (SC6533G / RDA8809 Coolsand MIPS).

Upgrades over v6 (111 FPS proof of concept):
  1. True delta-time (OSTimer 16,384 Hz) smooth movement & turning — zero divu!
       - Walk speed : ~2.4 tiles/sec (comfortable, steady at ANY FPS: 29 / 62 / 111!)
       - Turn speed : ~135 deg/sec (smooth accumulator, no more spinning out!)
       - Collision  : axis-separated +/-0.19 tile bounding box (smooth wall sliding)
  2. Real playable 3D mini-game:
       - 8 glowing bobbing 3D Energy Orbs across the 16x16 maze (real billboard sprites
         with exact per-column Z-buffer wall occlusion!)
       - Pulsing gold orb dots on the live minimap
       - Collect all 8/8 -> unlock the glowing Emerald EXIT Portal (14.5, 13.5)
       - Reach the Exit -> crisp YOU WIN! screen with elapsed time & OK/5 instant restart!
       - Brief cyan flash border on pickup + compact ORBS / TIME / FPS HUD

Memory Map (strictly inside verified free SRAM & PSRAM):
  0xA2520000..0xA252003F  (  64 B)  Entry trampoline (copies code -> 0xA1C00800)
  0xA1C00800..0xA1C01FFF  (<=6 KB)  Zero-wait-state internal SRAM code
  0xA2522000..0xA252xxxx  (data)    LUTs, map, textures, 16x16 orb & portal sprites
  0xA2540000..0xA2549FFF  ( 40 KB)  Double-buffer FB0 (LE RGB565 for OvlLayer0)
  0xA2550000..0xA2559FFF  ( 40 KB)  Double-buffer FB1 (LE RGB565 for OvlLayer0)
  0xA2560000..0xA25603FF  (  1 KB)  Mutable state ST_BASE + 128-entry Z-buffer

Controls:
  UP / 2    : Walk forward
  DOWN / 8  : Walk backward
  LEFT / 4  : Turn left
  RIGHT / 6 : Turn right
  OK / 5    : Cycle mode (DBL -> SYN -> D2) during play, or Restart on YOU WIN!
  * + #     : Return cleanly to Boot Menu v5 (or BootROM)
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
    LCD_INIT_TABLES, NOP,
    R_A0, R_A1, R_A2, R_A3, R_RA, R_S0, R_S1, R_S2, R_S3, R_S4, R_S5, R_S6, R_S7,
    R_SP, R_T0, R_T1, R_T2, R_T3, R_T4, R_T5, R_T6, R_T7, R_T8, R_T9, R_V0, R_ZERO,
    addiu, addu, and_, andi, assemble, beq, bne, i_type, j_, jal_, jr_ra,
    lbu, lhu, li32, lw, mflo, or_, ori, r_type, sb, sh, sll, slt, sltu, srl, srlv,
    subu, sw, xor_,
)

mult = lambda rs, rt: r_type(rs, rt, 0, 0, 0x18)
sra  = lambda rd, rt, sa: r_type(0, rt, rd, sa, 0x03)
lh   = lambda rt, off, rs: i_type(0x21, rs, rt, off)

# =============================================================================
# Memory Map
# =============================================================================
LOAD_ADDR      = 0xA2520000
SAVE_IO_OFF    = 0x00000040    # Cold SD save helper in PSRAM (up to ~4 KB)
SAVE_IO_BASE   = LOAD_ADDR + SAVE_IO_OFF
CODE_FILE_OFF  = 0x00001000    # Hot SRAM code payload (copied to 0xA1C00800)
SRAM_CODE_BASE = 0xA1C00800
SRAM_CODE_MAX  = 0x00001800    # 6,144 B
DATA_FILE_OFF  = 0x00003000
DATA_ADDR      = LOAD_ADDR + DATA_FILE_OFF

FB0_ADDR       = 0xA2540000
FB1_ADDR       = 0xA2550000
ST_BASE        = 0xA2560000
ZBUF_ADDR      = 0xA2560200    # 128 x u16 perpendicular wall depths (256 B)
SAVE_BUF       = 0xA2560400    # 512 B active RAY3D.SAV sector buffer
SAVE_VRF       = 0xA2560600    # 512 B CMD17 readback verify buffer
MENU_BASE      = 0xA2500000
MENU_SIG       = 0x3C17A251

# ST_BASE offsets
ST_RA          = 0x00
ST_IRQ_SC      = 0x04
ST_IRQ_MASK    = 0x08
ST_OWN_IRQ     = 0x0C
ST_PX          = 0x10
ST_PY          = 0x14
ST_ANG         = 0x18
ST_MODE        = 0x1C   # 0=DBL, 1=SYN, 2=D2
ST_PREV_KPL    = 0x20
ST_FPS         = 0x24
ST_DT_MS       = 0x28
ST_DIRX        = 0x2C
ST_DIRY        = 0x30
ST_PLNX        = 0x34
ST_PLNY        = 0x38
ST_COL_X       = 0x3C
ST_SCR         = 0x40   # 16 B scratch
ST_RDX         = 0x50
ST_RDY         = 0x54
ST_MAPX        = 0x58
ST_MAPY        = 0x5C
ST_STEPX       = 0x60
ST_STEPY       = 0x64
ST_FRAME_T0    = 0x68
ST_CUR_FB      = 0x6C
ST_DMA_LIVE    = 0x70
ST_MOVE_ACC    = 0x74   # dt-scaled walk accumulator
ST_TURN_ACC    = 0x78   # dt-scaled turn accumulator
ST_ORB_MASK    = 0x7C   # bits 0..7 = 1 if orb still present (0xFF at start)
ST_ORBS_GOT    = 0x80   # 0..8
ST_GAME_STATE  = 0x84   # 0=playing, 1=won
ST_RUN_T0      = 0x88   # OSTimer at game start
ST_ELAPSED_S   = 0x8C   # whole seconds played
ST_FLASH_MS    = 0x90   # pickup flash timer (ms remaining)
ST_SPR_IDX     = 0x94
ST_SPR_SX      = 0x98
ST_SPR_H       = 0x9C
ST_SPR_TY      = 0xA0
ST_SPR_BASE    = 0xA4
ST_WIN_LOCK    = 0xA8   # prevents accidental OK skip immediately on win
ST_BOB_Y       = 0xAC
ST_LAST_TICK   = 0xB0
ST_SAVE_LBA    = 0xB4   # 0 = unavailable, else LBA of P1:/SAVES/RAY3D.SAV
ST_SD_HC       = 0xB8   # SDHC flag
ST_BEST_S      = 0xBC   # saved best completion time (seconds; 999 = unset)
ST_WINS        = 0xC0   # total wins counter
ST_SAVE_ST     = 0xC4   # 0=none, 1=SAVED!, 2=NEW BEST!, 3=SAVE ERR
ST_SAVE_SPC    = 0xC8
ST_SAVE_DLBA   = 0xCC

SCR_W, SCR_H, VP_H, TEX_S, SPR_S = 128, 160, 128, 32, 16

FONT_CHARS = dict(BASE_FONT_CHARS)
FONT_CHARS.update({
    'J': [0x20, 0x40, 0x41, 0x3F, 0x01],
    'Q': [0x3E, 0x41, 0x51, 0x21, 0x5E],
    'Z': [0x61, 0x51, 0x49, 0x45, 0x43],
    '.': [0x00, 0x60, 0x60, 0x00, 0x00],
    '(': [0x00, 0x1C, 0x22, 0x41, 0x00],
    ')': [0x00, 0x41, 0x22, 0x1C, 0x00],
    '=': [0x14, 0x14, 0x14, 0x14, 0x14],
    '_': [0x40, 0x40, 0x40, 0x40, 0x40],
})
FONT_ORDER = list(FONT_CHARS.keys())
FONT_INDEX = {c: i for i, c in enumerate(FONT_ORDER)}

# 16x16 Multi-Room Maze (1=Brick, 2=Mossy Stone, 3=Cyber Tech, 4=Hazard Door)
WORLD_MAP = [
    1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,
    1,0,0,0,0,0,1,0,0,0,0,0,0,0,0,1,
    1,0,0,0,0,0,4,0,0,3,3,0,0,2,0,1,
    1,0,0,2,0,0,1,0,0,3,0,0,0,2,0,1,
    1,0,0,2,0,0,1,0,0,0,0,0,0,0,0,1,
    1,0,0,0,0,0,1,0,0,0,0,2,2,0,0,1,
    1,1,4,1,0,0,0,0,0,0,0,2,0,0,0,1,
    1,0,0,0,0,0,0,3,3,0,0,0,0,0,0,1,
    1,0,0,2,0,0,0,3,0,0,0,0,4,0,0,1,
    1,0,0,2,2,0,0,0,0,0,0,1,1,1,0,1,
    1,0,0,0,0,0,0,0,0,0,0,1,0,0,0,1,
    1,0,3,0,0,3,0,0,2,0,0,4,0,3,0,1,
    1,0,3,0,0,3,0,0,2,0,0,1,0,0,0,1,
    1,0,0,0,0,0,0,0,0,0,0,1,0,0,0,1,
    1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,
    1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,
]

# 8 Energy Orb positions (tile centers in Q8.8: tx*256 + 128, ty*256 + 128) — ALL verified open tiles!
ORB_TILES = [
    (4, 2),   # Right in sight from start! Instant gratification
    (1, 7),   # West corridor
    (4, 11),  # Between tech pillars
    (8, 3),   # North hall
    (11, 1),  # Northeast corner
    (14, 4),  # Far east corridor
    (9, 10),  # Central-south chamber
    (6, 14),  # South hallway
]
EXIT_TILE = (13, 12)  # Southeast chamber behind hazard walls
for _ox, _oy in [*ORB_TILES, EXIT_TILE]:
    assert WORLD_MAP[_oy * 16 + _ox] == 0, f"Sprite placed inside wall: ({_ox}, {_oy})"

NUM_ORBS = len(ORB_TILES)
COL_KEY = 0xF81F  # Magenta transparency key


def rgb565(r: int, g: int, b: int) -> int:
    r, g, b = max(0, min(255, r)), max(0, min(255, g)), max(0, min(255, b))
    return ((r & 0xF8) << 8) | ((g & 0xFC) << 3) | (b >> 3)


def make_textures() -> bytes:
    def gen_tex(tid: int, u: int, v: int) -> tuple[int, int, int]:
        if tid == 1:
            row = v // 8
            if (v % 8 == 0) or ((u + (8 if (row & 1) else 0)) % 16 == 0):
                return (72, 66, 62)
            noise = (((u * 17 ^ v * 31) + row * 13) & 15) - 7
            return (176 + noise * 2, 68 + noise, 48 + noise)
        if tid == 2:
            bx = (u // 16) * 3 + (v // 16)
            n = ((u * 29 ^ v * 13 + bx * 7) & 15)
            if (u % 16 == 0) or (v % 16 == 0):
                return (38, 44, 42)
            if v > 20 and ((u * 7 + v * 3) & 7) < 3:
                return (42 + n, 118 + n * 2, 54 + n)
            return (92 + n * 2, 100 + n * 2, 104 + n * 2)
        if tid == 3:
            if u in (0, 31) or v in (0, 31) or u in (1, 30) or v in (1, 30):
                return (28, 72, 104)
            if (u in (6, 25) and 6 <= v <= 25) or (v in (6, 25) and 6 <= u <= 25):
                return (0, 225, 255)
            if (u == 15 or u == 16) and 9 <= v <= 22:
                return (0, 180, 220)
            if (v % 4 == 0) and 4 <= u <= 27:
                return (22, 42, 64)
            return (18, 32, 52)
        if u in (0, 31) or v in (0, 31):
            return (60, 68, 78)
        if v < 6 or v >= 26:
            return (235, 190, 20) if (((u + v) // 4) & 1) else (28, 30, 34)
        if u in (15, 16):
            return (24, 28, 34)
        if 12 <= v <= 19 and (u in (4, 5, 26, 27)):
            return (255, 80, 40)
        if (u in (3, 28)) and (v in (8, 23)):
            return (180, 195, 210)
        return (104, 118, 134)

    out = bytearray()
    for tid in range(1, 5):
        for shade in (1.0, 0.62):
            for u in range(TEX_S):
                for v in range(TEX_S):
                    r, g, b = gen_tex(tid, u, v)
                    out.extend(struct.pack("<H", rgb565(int(r * shade), int(g * shade), int(b * shade))))
    return bytes(out)


def make_sprites() -> tuple[bytes, bytes]:
    """Column-major 16x16 RGB565 sprites with magenta (0xF81F) transparency key."""
    orb = bytearray()
    portal = bytearray()
    for u in range(SPR_S):
        for v in range(SPR_S):
            dx, dy = u - 7.5, v - 7.5
            d = math.sqrt(dx * dx + dy * dy)
            # Glowing gold/amber energy orb with bright white specular core
            if d <= 6.2:
                if d <= 2.3:
                    c = rgb565(255, 255, 230)
                elif d <= 4.3:
                    c = rgb565(255, 210, 40)
                elif d <= 5.4:
                    c = rgb565(255, 125, 0)
                else:
                    c = rgb565(180, 50, 0)
            else:
                c = COL_KEY
            orb.extend(struct.pack("<H", c))

            # Glowing emerald diamond EXIT portal
            md = abs(dx) + abs(dy)
            if md <= 7.8:
                if md <= 2.6:
                    p = rgb565(220, 255, 240)
                elif md <= 5.0:
                    p = rgb565(0, 255, 130)
                elif md <= 6.6:
                    p = rgb565(0, 175, 95)
                else:
                    p = rgb565(0, 95, 55)
            else:
                p = COL_KEY
            portal.extend(struct.pack("<H", p))
    return bytes(orb), bytes(portal)


def build_data_section(data_base: int = DATA_ADDR) -> tuple[bytes, dict[str, int]]:
    init_blob = bytearray()
    for op, val in LCD_INIT_TABLES["gc9109"]["seq"]:
        init_blob.extend((op, val & 0xFF))
    init_blob.extend((0xFF, 0x00))

    font_blob = bytearray()
    for ch in FONT_ORDER:
        font_blob.extend(FONT_CHARS[ch])

    sin_t = [int(round(math.sin(i * 2.0 * math.pi / 256.0) * 256.0)) for i in range(256)]
    cos_t = [int(round(math.cos(i * 2.0 * math.pi / 256.0) * 256.0)) for i in range(256)]
    recip_t = [min(65535, int(round(65536.0 / max(1, v)))) for v in range(512)]
    wallh_t = [min(512, int(round(128.0 * 64.0 / max(1, idx)))) for idx in range(1024)]
    tstep_t = [(32 << 16) // max(1, h) for h in range(513)]
    ceil_t = [rgb565(int(10 + 18 * (1 - y / 63.0)), int(14 + 28 * (1 - y / 63.0)), int(30 + 52 * (1 - y / 63.0))) for y in range(64)]
    floor_t = [rgb565(int(24 + 44 * (y / 63.0)), int(26 + 46 * (y / 63.0)), int(30 + 50 * (y / 63.0))) for y in range(64)]
    tex_blob = make_textures()
    orb_spr, portal_spr = make_sprites()

    # Sprite table: 9 entries (0..7 = Orbs, 8 = Exit portal), each 8 B: u16 x, u16 y, u32 unused
    spr_pos = bytearray()
    for tx, ty in [*ORB_TILES, EXIT_TILE]:
        spr_pos.extend(struct.pack("<HH", tx * 256 + 128, ty * 256 + 128))

    def enc(s: str) -> bytes:
        return bytes(FONT_INDEX.get(ch, 0) for ch in s) + b"\xff"

    buf = bytearray()
    sym: dict[str, int] = {}

    def put(name: str, raw: bytes) -> None:
        sym[name] = data_base + len(buf)
        buf.extend(raw)
        pad = (-len(buf)) & 3
        if pad:
            buf.extend(b"\x00" * pad)

    put("init_data",  bytes(init_blob))
    put("font_data",  bytes(font_blob))
    put("ascii_lut",  bytes(FONT_INDEX.get(chr(c), 0) for c in range(128)))
    put("world_map",  bytes(WORLD_MAP))
    put("map_cols",   struct.pack("<5H", rgb565(20,30,44), rgb565(190,80,60), rgb565(70,150,80), rgb565(0,200,240), rgb565(240,190,40)))
    put("sin_tbl",    struct.pack("<256h", *sin_t))
    put("cos_tbl",    struct.pack("<256h", *cos_t))
    put("recip_tbl",  struct.pack("<512H", *recip_t))
    put("wallh_tbl",  struct.pack("<1024H", *wallh_t))
    put("tstep_tbl",  struct.pack("<513I", *tstep_t))
    put("ceil_tbl",   struct.pack("<64H", *ceil_t))
    put("floor_tbl",  struct.pack("<64H", *floor_t))
    put("pow10_tbl",  struct.pack("<4I", 100, 10, 1, 0))
    put("spr_pos",    bytes(spr_pos))
    put("ml0", enc("DBL"))
    put("ml1", enc("SYN"))
    put("ml2", enc("D2 "))
    put("mode_lbls",  struct.pack("<3I", sym["ml0"], sym["ml1"], sym["ml2"]))
    put("t_orb",  enc("ORB:"))
    put("t_of8",  enc("/8"))
    put("t_exit", enc("GO EXIT!"))
    put("t_tim",  enc("T:"))
    put("t_fps",  enc("F:"))
    put("t_win",  enc("YOU WIN!"))
    put("t_wtm",  enc("TIME:"))
    put("t_ws",   enc("S"))
    put("t_wok",  enc("OK: REPLAY"))
    put("t_best", enc("BEST:"))
    put("t_sav0", enc("NO SAVE"))
    put("t_sav1", enc("SAVED!"))
    put("t_sav2", enc("NEW BEST!"))
    put("t_sav3", enc("SAVE ERR"))
    put("sav_lbls", struct.pack("<4I", sym["t_sav0"], sym["t_sav1"], sym["t_sav2"], sym["t_sav3"]))
    put("sav_cols", struct.pack("<4I", 0x9E79, 0x07E0, 0xFFE0, 0xF800))
    put("nm_saves", b"SAVES      ")
    put("nm_ray",   b"RAY3D   SAV")
    put("orb_spr",    orb_spr)
    put("portal_spr", portal_spr)
    put("tex_data",   tex_blob)
    return bytes(buf), sym


def build_save_io(S: dict[str, int], base: int = SAVE_IO_BASE) -> bytes:
    """Cold SDMMC P1:/SAVES/RAY3D.SAV helper living in PSRAM @ 0xA2520040.
    Entry dispatch:
      $a0 = 0 -> load_save()   (walks MBR -> P1 -> /SAVES/RAY3D.SAV, loads BEST/WINS)
      $a0 = 1 -> commit_save() (updates LAST/WINS/BEST + ASCII text + FNV chk, CMD24 + verify!)
    Zero SRAM cost, zero 111 FPS impact!
    """
    ops = [
        addiu(R_SP, R_SP, -40),
        sw(R_RA, 36, R_SP), sw(R_S7, 32, R_SP), sw(R_S6, 28, R_SP), sw(R_S5, 24, R_SP),
        sw(R_S4, 20, R_SP), sw(R_S3, 16, R_SP), sw(R_S2, 12, R_SP), sw(R_S1, 8, R_SP), sw(R_S0, 4, R_SP),
        *li32(R_S7, ST_BASE),
        *li32(R_S1, 0xa1a17000),
        bne(R_A0, R_ZERO, "do_commit"), NOP,

        # --- LOAD SAVE (runs once on game start) ---
        sw(R_ZERO, ST_SAVE_LBA, R_S7),
        ori(R_T0, R_ZERO, 999), sw(R_T0, ST_BEST_S, R_S7),
        sw(R_ZERO, ST_WINS, R_S7),
        sw(R_ZERO, ST_SAVE_ST, R_S7),

        # Ensure SDMMC clock & card are ready (safe even if Boot Menu v5 already ran!)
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
        *li32(R_T1, 0x40000000), and_(R_S6, R_S6, R_T1), sw(R_S6, ST_SD_HC, R_S7),
        ori(R_A0, R_ZERO, 2), addu(R_A1, R_ZERO, R_ZERO), ori(R_A2, R_ZERO, 0x51), jal_("cmd"), NOP,
        ori(R_A0, R_ZERO, 3), addu(R_A1, R_ZERO, R_ZERO), ori(R_A2, R_ZERO, 0x11), jal_("cmd"), NOP,
        lw(R_S3, 0x814, R_S1), NOP, *li32(R_T0, 0xFFFF0000), and_(R_S3, R_S3, R_T0),
        ori(R_A0, R_ZERO, 7), addu(R_A1, R_S3, R_ZERO), ori(R_A2, R_ZERO, 0x11), jal_("cmd"), NOP,
        ori(R_A0, R_ZERO, 16), ori(R_A1, R_ZERO, 512), ori(R_A2, R_ZERO, 0x11), jal_("cmd"), NOP,
        ori(R_T0, R_ZERO, 0x08), sw(R_T0, 0x83c, R_S1),

        # Walk MBR -> P1 -> /SAVES -> RAY3D.SAV
        addu(R_A0, R_ZERO, R_ZERO), *li32(R_A1, SAVE_BUF), jal_("rsec"), NOP,
        *li32(R_S0, SAVE_BUF), addiu(R_A0, R_S0, 0x1FE), jal_("u16"), NOP,
        *li32(R_T0, 0xAA55), bne(R_V0, R_T0, "io_ret"), NOP,
        addiu(R_A0, R_S0, 0x1C6), jal_("u32"), NOP, addu(R_S2, R_V0, R_ZERO),
        beq(R_S2, R_ZERO, "io_ret"), NOP,

        addu(R_A0, R_S2, R_ZERO), *li32(R_A1, SAVE_BUF), jal_("rsec"), NOP,
        *li32(R_S0, SAVE_BUF), lbu(R_S4, 0x0D, R_S0), NOP, sw(R_S4, ST_SAVE_SPC, R_S7),
        addiu(R_A0, R_S0, 0x0E), jal_("u16"), NOP, addu(R_S5, R_S2, R_V0),
        lbu(R_S3, 0x10, R_S0), NOP,
        addiu(R_A0, R_S0, 0x24), jal_("u32"), NOP,
        "nf", beq(R_S3, R_ZERO, "nfd"), NOP, addu(R_S5, R_S5, R_V0), addiu(R_S3, R_S3, -1), j_("nf"), NOP,
        "nfd", sw(R_S5, ST_SAVE_DLBA, R_S7),
        addiu(R_A0, R_S0, 0x2C), jal_("u32"), NOP,

        addu(R_A0, R_V0, R_ZERO), jal_("cl2l"), NOP,
        addu(R_A0, R_V0, R_ZERO), *li32(R_A1, SAVE_BUF), jal_("rsec"), NOP,
        *li32(R_A0, SAVE_BUF), *li32(R_A1, S["nm_saves"]), jal_("find_ent"), NOP,
        beq(R_V0, R_ZERO, "io_ret"), NOP,

        addu(R_A0, R_V0, R_ZERO), jal_("cl2l"), NOP,
        addu(R_A0, R_V0, R_ZERO), *li32(R_A1, SAVE_BUF), jal_("rsec"), NOP,
        *li32(R_A0, SAVE_BUF), *li32(R_A1, S["nm_ray"]), jal_("find_ent"), NOP,
        beq(R_V0, R_ZERO, "io_ret"), NOP,

        addu(R_A0, R_V0, R_ZERO), jal_("cl2l"), NOP,
        addu(R_S2, R_V0, R_ZERO),
        addu(R_A0, R_S2, R_ZERO), *li32(R_A1, SAVE_BUF), jal_("rsec"), NOP,
        # Verify 'MOTO_SAV' magic!
        *li32(R_S0, SAVE_BUF),
        lw(R_T0, 0, R_S0), lw(R_T1, 4, R_S0), NOP,
        *li32(R_T2, 0x4F544F4D), bne(R_T0, R_T2, "io_ret"), NOP,
        *li32(R_T2, 0x5641535F), bne(R_T1, R_T2, "io_ret"), NOP,
        # Cache save_lba, load best_s & wins!
        sw(R_S2, ST_SAVE_LBA, R_S7),
        lw(R_T0, 0x0C, R_S0), lw(R_T1, 0x14, R_S0), NOP,
        sw(R_T0, ST_BEST_S, R_S7),
        sw(R_T1, ST_WINS, R_S7),
        j_("io_ret"), NOP,

        # --- COMMIT SAVE (runs once on YOU WIN!) ---
        "do_commit",
        lw(R_S2, ST_SAVE_LBA, R_S7), NOP,
        bne(R_S2, R_ZERO, "cm_go"), NOP,
        sw(R_ZERO, ST_SAVE_ST, R_S7), j_("io_ret"), NOP,

        "cm_go",
        *li32(R_S0, SAVE_BUF),
        # Re-read sector and double-check MOTO_SAV magic before writing!
        addu(R_A0, R_S2, R_ZERO), addu(R_A1, R_S0, R_ZERO), jal_("rsec"), NOP,
        lw(R_T0, 0, R_S0), lw(R_T1, 4, R_S0), NOP,
        *li32(R_T2, 0x4F544F4D), bne(R_T0, R_T2, "cm_err"), NOP,
        *li32(R_T2, 0x5641535F), bne(R_T1, R_T2, "cm_err"), NOP,

        # Update last_s, wins, best_s!
        lw(R_S3, ST_ELAPSED_S, R_S7), lw(R_S4, ST_BEST_S, R_S7), lw(R_S5, ST_WINS, R_S7), NOP,
        addiu(R_S5, R_S5, 1),
        ori(R_S6, R_ZERO, 1),  # 1 = SAVED!
        sltu(R_T0, R_S3, R_S4), beq(R_T0, R_ZERO, "cm_nb"), NOP,
        addu(R_S4, R_S3, R_ZERO),
        ori(R_S6, R_ZERO, 2),  # 2 = NEW BEST!
        "cm_nb",
        sw(R_S4, ST_BEST_S, R_S7), sw(R_S5, ST_WINS, R_S7),
        ori(R_T0, R_ZERO, 1), sw(R_T0, 0x08, R_S0),  # version=1
        sw(R_S4, 0x0C, R_S0), sw(R_S3, 0x10, R_S0), sw(R_S5, 0x14, R_S0),

        # Compute FNV-1a checksum over bytes [0..23] -> store at [0x18]
        *li32(R_T0, 0x811C9DC5), addu(R_T1, R_S0, R_ZERO), ori(R_T2, R_ZERO, 24),
        "fnv_lp",
        beq(R_T2, R_ZERO, "fnv_dn"), NOP,
        lbu(R_T3, 0, R_T1), NOP, xor_(R_T0, R_T0, R_T3),
        *li32(R_T3, 0x01000193), mult(R_T0, R_T3), mflo(R_T0),
        addiu(R_T1, R_T1, 1), addiu(R_T2, R_T2, -1), j_("fnv_lp"), NOP,
        "fnv_dn", sw(R_T0, 0x18, R_S0),

        # Update human-readable ASCII line at offset 0x20:
        # "NEON MAZE BEST=XXXS LAST=XXXS WINS=XXX\r\n"
        addu(R_A0, R_S4, R_ZERO), addiu(R_A1, R_S0, 0x2F), jal_("fmt3"), NOP,
        addu(R_A0, R_S3, R_ZERO), addiu(R_A1, R_S0, 0x39), jal_("fmt3"), NOP,
        addu(R_A0, R_S5, R_ZERO), addiu(R_A1, R_S0, 0x43), jal_("fmt3"), NOP,

        # Write via verified CMD24 + IFC TX (0x0E), wait 30ms, read back & verify!
        addu(R_A0, R_S2, R_ZERO), addu(R_A1, R_S0, R_ZERO), jal_("wsec"), NOP,
        ori(R_A0, R_ZERO, 30), jal_("delay_ms"), NOP,
        addu(R_A0, R_S2, R_ZERO), *li32(R_A1, SAVE_VRF), jal_("rsec"), NOP,
        *li32(R_T0, SAVE_VRF), lw(R_T1, 0x0C, R_T0), lw(R_T2, 0x18, R_T0), NOP,
        lw(R_T3, 0x0C, R_S0), lw(R_T4, 0x18, R_S0), NOP,
        bne(R_T1, R_T3, "cm_err"), NOP,
        bne(R_T2, R_T4, "cm_err"), NOP,
        sw(R_S6, ST_SAVE_ST, R_S7),
        j_("io_ret"), NOP,

        "cm_err",
        ori(R_T0, R_ZERO, 3), sw(R_T0, ST_SAVE_ST, R_S7),

        "io_ret",
        lw(R_S0, 4, R_SP), lw(R_S1, 8, R_SP), lw(R_S2, 12, R_SP), lw(R_S3, 16, R_SP),
        lw(R_S4, 20, R_SP), lw(R_S5, 24, R_SP), lw(R_S6, 28, R_SP), lw(R_S7, 32, R_SP),
        lw(R_RA, 36, R_SP), addiu(R_SP, R_SP, 40), jr_ra(), NOP,

        # fmt3(a0=val 0..999, a1=dst_ptr) writes 3 ASCII digits
        "fmt3",
        ori(R_T0, R_ZERO, 999), sltu(R_T1, R_T0, R_A0), beq(R_T1, R_ZERO, "f3_ok"), NOP, addu(R_A0, R_T0, R_ZERO),
        "f3_ok",
        ori(R_T0, R_ZERO, 0), ori(R_T1, R_ZERO, 100),
        "f3_h", sltu(R_T2, R_A0, R_T1), bne(R_T2, R_ZERO, "f3_hd"), NOP, subu(R_A0, R_A0, R_T1), addiu(R_T0, R_T0, 1), j_("f3_h"), NOP,
        "f3_hd", addiu(R_T0, R_T0, ord('0')), sb(R_T0, 0, R_A1),
        ori(R_T0, R_ZERO, 0), ori(R_T1, R_ZERO, 10),
        "f3_t", sltu(R_T2, R_A0, R_T1), bne(R_T2, R_ZERO, "f3_td"), NOP, subu(R_A0, R_A0, R_T1), addiu(R_T0, R_T0, 1), j_("f3_t"), NOP,
        "f3_td", addiu(R_T0, R_T0, ord('0')), sb(R_T0, 1, R_A1),
        addiu(R_A0, R_A0, ord('0')), sb(R_A0, 2, R_A1),
        jr_ra(), NOP,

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
        lw(R_T1, ST_SAVE_SPC, R_S7), lw(R_V0, ST_SAVE_DLBA, R_S7), NOP, addiu(R_T0, R_A0, -2),
        "cm", beq(R_T1, R_ZERO, "cd2"), NOP, addu(R_V0, R_V0, R_T0), addiu(R_T1, R_T1, -1), j_("cm"), NOP,
        "cd2", jr_ra(), NOP,

        "u16", lbu(R_V0, 0, R_A0), lbu(R_T2, 1, R_A0), NOP, sll(R_T2, R_T2, 8), or_(R_V0, R_V0, R_T2), jr_ra(), NOP,
        "u32",
        lbu(R_V0, 0, R_A0), lbu(R_T2, 1, R_A0), lbu(R_T3, 2, R_A0), lbu(R_T4, 3, R_A0), NOP,
        sll(R_T2, R_T2, 8), sll(R_T3, R_T3, 16), sll(R_T4, R_T4, 24),
        or_(R_V0, R_V0, R_T2), or_(R_V0, R_V0, R_T3), or_(R_V0, R_V0, R_T4), jr_ra(), NOP,

        "rsec",
        addiu(R_SP, R_SP, -12), sw(R_RA, 8, R_SP), sw(R_S0, 4, R_SP),
        lw(R_T0, ST_SD_HC, R_S7), NOP, bne(R_T0, R_ZERO, "rsh"), NOP, sll(R_A0, R_A0, 9),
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

        "wsec",
        addiu(R_SP, R_SP, -12), sw(R_RA, 8, R_SP), sw(R_S0, 4, R_SP),
        lw(R_T0, ST_SD_HC, R_S7), NOP, bne(R_T0, R_ZERO, "wsh"), NOP, sll(R_A0, R_A0, 9),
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
        *li32(R_T3, 0x00080000),
        "wsw", lw(R_T2, 0x0c, R_S0), NOP, beq(R_T2, R_ZERO, "wsd"), NOP,
        addiu(R_T3, R_T3, -1), bne(R_T3, R_ZERO, "wsw"), NOP,
        "wsd",
        *li32(R_T3, 0x00080000),
        "wbz", lw(R_T2, 0x804, R_S1), NOP, andi(R_T2, R_T2, 0x03),
        beq(R_T2, R_ZERO, "wbd"), NOP, addiu(R_T3, R_T3, -1), bne(R_T3, R_ZERO, "wbz"), NOP,
        "wbd",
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
        *li32(R_T2, 0xa1a02014), lw(R_T3, 0, R_T2), NOP, sll(R_T4, R_A0, 4),
        "dl_lp", lw(R_T0, 0, R_T2), NOP, subu(R_T0, R_T0, R_T3), sltu(R_T0, R_T0, R_T4),
        bne(R_T0, R_ZERO, "dl_lp"), NOP, jr_ra(), NOP,
    ]
    return assemble(ops, base=base)


def build_ray3d_v7() -> tuple[bytes, int, int, int]:
    data_blob, S = build_data_section(DATA_ADDR)

    ops = [
        # Save $ra & SYS_IRQ
        *li32(R_S7, ST_BASE),
        sw(R_RA, ST_RA, R_S7),
        *li32(R_T0, 0xa1a01000),
        lw(R_T1, 0x14, R_T0), NOP, sw(R_T1, ST_IRQ_SC, R_S7),
        lw(R_T1, 0x08, R_T0), NOP, sw(R_T1, ST_IRQ_MASK, R_S7),
        beq(R_T1, R_ZERO, "irq_ext"), NOP,
        ori(R_T2, R_ZERO, 1), sw(R_T2, ST_OWN_IRQ, R_S7), j_("irq_m"), NOP,
        "irq_ext", sw(R_ZERO, ST_OWN_IRQ, R_S7),
        "irq_m", *li32(R_T1, 0xFFFFFFFF), sw(R_T1, 0x0c, R_T0),

        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),
        sw(R_ZERO, ST_MODE, R_S7),
        sw(R_ZERO, ST_PREV_KPL, R_S7),
        sw(R_ZERO, ST_DMA_LIVE, R_S7),
        *li32(R_T0, FB0_ADDR), sw(R_T0, ST_CUR_FB, R_S7),

        # Reset & init GC9109 LCD
        *li32(R_S6, 0xa1a21000),
        *li32(R_T0, 0x00040101), sw(R_T0, 0x90, R_S6),
        *li32(R_T0, 0x00000060), sw(R_T0, 0x7c, R_S6),
        sw(R_ZERO, 0x84, R_S6), sw(R_ZERO, 0x1c, R_S6), sw(R_ZERO, 0x40, R_S6),
        sw(R_ZERO, 0x54, R_S6), sw(R_ZERO, 0x68, R_S6),
        *li32(R_S0, S["init_data"]),
        "ilp",
        lbu(R_T0, 0, R_S0), lbu(R_A0, 1, R_S0), addiu(R_S0, R_S0, 2),
        ori(R_T1, R_ZERO, 0xFF), beq(R_T0, R_T1, "idn"),
        ori(R_T1, R_ZERO, 0), beq(R_T0, R_T1, "icm"),
        ori(R_T1, R_ZERO, 1), beq(R_T0, R_T1, "idt"), NOP,
        jal_("delay_ms"), NOP, j_("ilp"), NOP,
        "icm", jal_("lcd_cmd"), NOP, j_("ilp"), NOP,
        "idt", jal_("lcd_dat"), NOP, j_("ilp"), NOP,
        "idn",

        *li32(R_T0, 0xa1a05000),
        sw(R_ZERO, 0x10, R_T0), ori(R_T1, R_ZERO, 1), sw(R_T1, 0x18, R_T0),
        *li32(R_T1, 0xFFFF0001), sw(R_T1, 0x0c, R_T0),

        # Load persistent save from P1:/SAVES/RAY3D.SAV (runs once in PSRAM!)
        ori(R_A0, R_ZERO, 0), *li32(R_T9, SAVE_IO_BASE),
        r_type(R_T9, 0, R_RA, 0, 0x09), NOP,  # jalr $t9

        # Reset game state
        "reset_game",
        ori(R_T0, R_ZERO, 640), sw(R_T0, ST_PX, R_S7), sw(R_T0, ST_PY, R_S7),
        ori(R_T0, R_ZERO, 0xFF), sw(R_T0, ST_ORB_MASK, R_S7),
        sw(R_ZERO, ST_ANG, R_S7), sw(R_ZERO, ST_ORBS_GOT, R_S7),
        sw(R_ZERO, ST_GAME_STATE, R_S7), sw(R_ZERO, ST_MOVE_ACC, R_S7),
        sw(R_ZERO, ST_TURN_ACC, R_S7), sw(R_ZERO, ST_FLASH_MS, R_S7),
        sw(R_ZERO, ST_ELAPSED_S, R_S7), sw(R_ZERO, ST_FPS, R_S7),
        sw(R_ZERO, ST_WIN_LOCK, R_S7),
        *li32(R_T0, 0xa1a02014), lw(R_T1, 0, R_T0), NOP,
        sw(R_T1, ST_RUN_T0, R_S7), sw(R_T1, ST_LAST_TICK, R_S7),

        # =====================================================================
        # MAIN LOOP (zero-wait-state internal SRAM @ 0xA1C00800!)
        # =====================================================================
        "main_lp",
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),

        # Compute clamped dt_ms from OSTimer (16,384 Hz ~= 16 ticks/ms)
        *li32(R_T0, 0xa1a02014), lw(R_T1, 0, R_T0), lw(R_T2, ST_LAST_TICK, R_S7), NOP,
        sw(R_T1, ST_FRAME_T0, R_S7),
        subu(R_T3, R_T1, R_T2), srl(R_T3, R_T3, 4),  # dt_ms
        bne(R_T3, R_ZERO, "dt_lo"), NOP, ori(R_T3, R_ZERO, 1),
        "dt_lo", ori(R_T4, R_ZERO, 80), sltu(R_T5, R_T4, R_T3), beq(R_T5, R_ZERO, "dt_ok"), NOP,
        addu(R_T3, R_T4, R_ZERO),
        "dt_ok", sw(R_T3, ST_DT_MS, R_S7),
        sw(R_T1, ST_LAST_TICK, R_S7),

        # Decrement pickup flash timer
        lw(R_T4, ST_FLASH_MS, R_S7), NOP,
        sltu(R_T5, R_T3, R_T4), beq(R_T5, R_ZERO, "fl_z"), NOP,
        subu(R_T4, R_T4, R_T3), sw(R_T4, ST_FLASH_MS, R_S7), j_("fl_dn"), NOP,
        "fl_z", sw(R_ZERO, ST_FLASH_MS, R_S7),
        "fl_dn",

        # Compute FPS = 1000 / dt_ms (shift/sub, zero divu!)
        ori(R_T0, R_ZERO, 1000), ori(R_T1, R_ZERO, 0),
        "fps_lp", sltu(R_T2, R_T0, R_T3), bne(R_T2, R_ZERO, "fps_dn"), NOP,
        subu(R_T0, R_T0, R_T3), addiu(R_T1, R_T1, 1), j_("fps_lp"), NOP,
        "fps_dn", sw(R_T1, ST_FPS, R_S7),

        # Update elapsed whole seconds while playing (ticks >> 14)
        lw(R_T0, ST_GAME_STATE, R_S7), NOP, bne(R_T0, R_ZERO, "el_dn"), NOP,
        lw(R_T1, ST_FRAME_T0, R_S7), lw(R_T2, ST_RUN_T0, R_S7), NOP,
        subu(R_T1, R_T1, R_T2), srl(R_T1, R_T1, 14), sw(R_T1, ST_ELAPSED_S, R_S7),
        "el_dn",

        # Compute smooth bob offset: (sin[(tick>>6)&255] * 6) >> 8 (-6..+6 px)
        lw(R_T0, ST_FRAME_T0, R_S7), NOP, srl(R_T0, R_T0, 6), andi(R_T0, R_T0, 0xFF),
        sll(R_T0, R_T0, 1), *li32(R_T1, S["sin_tbl"]), addu(R_T1, R_T1, R_T0),
        lh(R_T2, 0, R_T1), NOP,
        ori(R_T3, R_ZERO, 6), mult(R_T2, R_T3), mflo(R_T2), sra(R_T2, R_T2, 8),
        sw(R_T2, ST_BOB_Y, R_S7),

        # Render 3D scene + Z-buffered billboard sprites + HUD
        jal_("render_3d"), NOP,
        jal_("render_sprites"), NOP,
        jal_("render_hud"), NOP,

        # If won, overlay crisp YOU WIN! card
        lw(R_T0, ST_GAME_STATE, R_S7), NOP, beq(R_T0, R_ZERO, "no_win"), NOP,
        jal_("render_win"), NOP,
        "no_win",

        # Present frame (DBL async / SYN sync / D2 SW)
        jal_("present_fb"), NOP,

        # Poll keypad
        *li32(R_T0, 0xa1a05000), lw(R_S4, 0, R_T0), lw(R_S5, 4, R_T0), NOP,
        andi(R_T0, R_S4, 0x0500), ori(R_T1, R_ZERO, 0x0500),
        beq(R_T0, R_T1, "exit_app"), NOP,

        # Edge-detect OK / 5
        lw(R_T2, ST_PREV_KPL, R_S7), NOP,
        *li32(R_T3, 0xFFFFFFFF), xor_(R_T3, R_T2, R_T3),
        and_(R_S3, R_S4, R_T3), sw(R_S4, ST_PREV_KPL, R_S7),

        # If won: OK/5 restarts cleanly once key released once
        lw(R_T0, ST_GAME_STATE, R_S7), NOP, beq(R_T0, R_ZERO, "kp_play"), NOP,
        lw(R_T1, ST_WIN_LOCK, R_S7), NOP,
        bne(R_T1, R_ZERO, "wl_ck"), NOP,
        *li32(R_T0, 0x0a000001), and_(R_T0, R_S3, R_T0), beq(R_T0, R_ZERO, "main_lp"), NOP,
        j_("reset_game"), NOP,
        "wl_ck",
        *li32(R_T0, 0x0a000001), and_(R_T0, R_S4, R_T0), bne(R_T0, R_ZERO, "main_lp"), NOP,
        sw(R_ZERO, ST_WIN_LOCK, R_S7), j_("main_lp"), NOP,

        # Playing controls — dt-scaled smooth movement (~2.4 tiles/s) & turning (~135 deg/s)!
        "kp_play",
        # Update move accumulator: dt_ms * 640 (1000 = 1.0 tile) -> steps = 0..50 Q8.8 units
        lw(R_S2, ST_DT_MS, R_S7), NOP,
        ori(R_T1, R_ZERO, 640), mult(R_S2, R_T1), mflo(R_T2),
        lw(R_T3, ST_MOVE_ACC, R_S7), NOP, addu(R_T3, R_T3, R_T2),
        ori(R_T4, R_ZERO, 0), ori(R_T5, R_ZERO, 1000),
        "ma_lp", sltu(R_T6, R_T3, R_T5), bne(R_T6, R_ZERO, "ma_dn"), NOP,
        subu(R_T3, R_T3, R_T5), addiu(R_T4, R_T4, 1), j_("ma_lp"), NOP,
        "ma_dn", sw(R_T3, ST_MOVE_ACC, R_S7),  # T4 = Q8.8 move step this frame!

        # Update turn accumulator: dt_ms * 96 (1000 = 1 angle unit of 256)
        ori(R_T1, R_ZERO, 96), mult(R_S2, R_T1), mflo(R_T2),
        lw(R_T3, ST_TURN_ACC, R_S7), NOP, addu(R_T3, R_T3, R_T2),
        ori(R_S2, R_ZERO, 0), ori(R_T5, R_ZERO, 1000),
        "ta_lp", sltu(R_T6, R_T3, R_T5), bne(R_T6, R_ZERO, "ta_dn"), NOP,
        subu(R_T3, R_T3, R_T5), addiu(R_S2, R_S2, 1), j_("ta_lp"), NOP,
        "ta_dn", sw(R_T3, ST_TURN_ACC, R_S7),  # S2 = turn step this frame!

        # Load cos/sin
        lw(R_T0, ST_ANG, R_S7), NOP, andi(R_T0, R_T0, 0xFF), sll(R_T0, R_T0, 1),
        *li32(R_T1, S["cos_tbl"]), addu(R_T1, R_T1, R_T0), lh(R_S0, 0, R_T1),
        *li32(R_T1, S["sin_tbl"]), addu(R_T1, R_T1, R_T0), lh(R_S1, 0, R_T1), NOP,

        # UP / 2
        andi(R_T0, R_S5, 0x000a), beq(R_T0, R_ZERO, "mv_dn"), NOP,
        mult(R_S0, R_T4), mflo(R_A0), sra(R_A0, R_A0, 8),
        mult(R_S1, R_T4), mflo(R_A1), sra(R_A1, R_A1, 8),
        addu(R_T9, R_T4, R_ZERO), jal_("try_move"), NOP, addu(R_T4, R_T9, R_ZERO),

        # DOWN / 8
        "mv_dn",
        *li32(R_T0, 0x000a0000), and_(R_T0, R_S4, R_T0), beq(R_T0, R_ZERO, "mv_lt"), NOP,
        subu(R_T2, R_ZERO, R_T4),
        mult(R_S0, R_T2), mflo(R_A0), sra(R_A0, R_A0, 8),
        mult(R_S1, R_T2), mflo(R_A1), sra(R_A1, R_A1, 8),
        jal_("try_move"), NOP,

        # LEFT / 4
        "mv_lt",
        *li32(R_T0, 0x01000800), and_(R_T0, R_S4, R_T0), beq(R_T0, R_ZERO, "mv_rt"), NOP,
        lw(R_T1, ST_ANG, R_S7), NOP, subu(R_T1, R_T1, R_S2), andi(R_T1, R_T1, 0xFF),
        sw(R_T1, ST_ANG, R_S7),

        # RIGHT / 6
        "mv_rt",
        *li32(R_T0, 0x04001008), and_(R_T0, R_S4, R_T0), beq(R_T0, R_ZERO, "chk_pick"), NOP,
        lw(R_T1, ST_ANG, R_S7), NOP, addu(R_T1, R_T1, R_S2), andi(R_T1, R_T1, 0xFF),
        sw(R_T1, ST_ANG, R_S7),

        # Check orb pickups & exit portal!
        "chk_pick",
        lw(R_S0, ST_PX, R_S7), lw(R_S1, ST_PY, R_S7),
        lw(R_S2, ST_ORB_MASK, R_S7), *li32(R_T8, S["spr_pos"]),
        ori(R_T9, R_ZERO, 0),
        "pk_lp",
        ori(R_T0, R_ZERO, NUM_ORBS), beq(R_T9, R_T0, "pk_exit"), NOP,
        ori(R_T1, R_ZERO, 1), sll_v := r_type(R_T9, R_T1, R_T1, 0, 0x04),
        and_(R_T2, R_S2, R_T1), beq(R_T2, R_ZERO, "pk_nx"), NOP,
        sll(R_T3, R_T9, 2), addu(R_T3, R_T8, R_T3),
        lhu(R_T4, 0, R_T3), lhu(R_T5, 2, R_T3), NOP,
        subu(R_T4, R_T4, R_S0), subu(R_T5, R_T5, R_S1),
        slt(R_T6, R_T4, R_ZERO), beq(R_T6, R_ZERO, "px_a"), NOP, subu(R_T4, R_ZERO, R_T4),
        "px_a", ori(R_T6, R_ZERO, 140), sltu(R_T6, R_T4, R_T6), beq(R_T6, R_ZERO, "pk_nx"), NOP,
        slt(R_T6, R_T5, R_ZERO), beq(R_T6, R_ZERO, "py_a"), NOP, subu(R_T5, R_ZERO, R_T5),
        "py_a", ori(R_T6, R_ZERO, 140), sltu(R_T6, R_T5, R_T6), beq(R_T6, R_ZERO, "pk_nx"), NOP,
        # Collected orb!
        xor_(R_S2, R_S2, R_T1), sw(R_S2, ST_ORB_MASK, R_S7),
        lw(R_T6, ST_ORBS_GOT, R_S7), NOP, addiu(R_T6, R_T6, 1), sw(R_T6, ST_ORBS_GOT, R_S7),
        ori(R_T6, R_ZERO, 180), sw(R_T6, ST_FLASH_MS, R_S7),
        "pk_nx", addiu(R_T9, R_T9, 1), j_("pk_lp"), NOP,

        "pk_exit",
        lw(R_T0, ST_ORBS_GOT, R_S7), NOP, ori(R_T1, R_ZERO, NUM_ORBS),
        bne(R_T0, R_T1, "mv_ok"), NOP,
        lhu(R_T4, NUM_ORBS * 4, R_T8), lhu(R_T5, NUM_ORBS * 4 + 2, R_T8), NOP,
        subu(R_T4, R_T4, R_S0), subu(R_T5, R_T5, R_S1),
        slt(R_T6, R_T4, R_ZERO), beq(R_T6, R_ZERO, "ex_a"), NOP, subu(R_T4, R_ZERO, R_T4),
        "ex_a", ori(R_T6, R_ZERO, 150), sltu(R_T6, R_T4, R_T6), beq(R_T6, R_ZERO, "mv_ok"), NOP,
        slt(R_T6, R_T5, R_ZERO), beq(R_T6, R_ZERO, "ey_a"), NOP, subu(R_T5, R_ZERO, R_T5),
        "ey_a", ori(R_T6, R_ZERO, 150), sltu(R_T6, R_T5, R_T6), beq(R_T6, R_ZERO, "mv_ok"), NOP,
        ori(R_T0, R_ZERO, 1), sw(R_T0, ST_GAME_STATE, R_S7), sw(R_T0, ST_WIN_LOCK, R_S7),
        # Persist best time & win count directly to P1:/SAVES/RAY3D.SAV via CMD24!
        ori(R_A0, R_ZERO, 1), *li32(R_T9, SAVE_IO_BASE),
        r_type(R_T9, 0, R_RA, 0, 0x09), NOP,  # jalr $t9

        # OK / 5 edge: cycle DBL -> SYN
        "mv_ok",
        *li32(R_T0, 0x0a000001), and_(R_T0, R_S3, R_T0), beq(R_T0, R_ZERO, "main_lp"), NOP,
        jal_("wait_dma"), NOP,
        lw(R_T1, ST_MODE, R_S7), NOP, xori_op := i_type(0x0E, R_T1, R_T1, 1),
        sw(R_T1, ST_MODE, R_S7),
        j_("main_lp"), NOP,

        # Smooth axis-separated collision with +/-48 Q8.8 (~0.19 tile) radius!
        "try_move",
        lw(R_T0, ST_PX, R_S7), lw(R_T1, ST_PY, R_S7), NOP,
        *li32(R_T5, S["world_map"]),
        addu(R_T2, R_T0, R_A0),
        addiu(R_T3, R_T2, 48), srl(R_T3, R_T3, 8),
        srl(R_T4, R_T1, 8), sll(R_T4, R_T4, 4), addu(R_T4, R_T4, R_T3),
        addu(R_T4, R_T5, R_T4), lbu(R_T6, 0, R_T4), NOP, bne(R_T6, R_ZERO, "tm_y"), NOP,
        addiu(R_T3, R_T2, -48), srl(R_T3, R_T3, 8),
        srl(R_T4, R_T1, 8), sll(R_T4, R_T4, 4), addu(R_T4, R_T4, R_T3),
        addu(R_T4, R_T5, R_T4), lbu(R_T6, 0, R_T4), NOP, bne(R_T6, R_ZERO, "tm_y"), NOP,
        sw(R_T2, ST_PX, R_S7), addu(R_T0, R_T2, R_ZERO),
        "tm_y",
        addu(R_T2, R_T1, R_A1),
        srl(R_T3, R_T0, 8),
        addiu(R_T4, R_T2, 48), srl(R_T4, R_T4, 8), sll(R_T4, R_T4, 4), addu(R_T4, R_T4, R_T3),
        addu(R_T4, R_T5, R_T4), lbu(R_T6, 0, R_T4), NOP, bne(R_T6, R_ZERO, "tm_dn"), NOP,
        addiu(R_T4, R_T2, -48), srl(R_T4, R_T4, 8), sll(R_T4, R_T4, 4), addu(R_T4, R_T4, R_T3),
        addu(R_T4, R_T5, R_T4), lbu(R_T6, 0, R_T4), NOP, bne(R_T6, R_ZERO, "tm_dn"), NOP,
        sw(R_T2, ST_PY, R_S7),
        "tm_dn", jr_ra(), NOP,

        "exit_app",
        jal_("wait_dma"), NOP,
        sw(R_ZERO, 0x1c, R_S6), sw(R_ZERO, 0x40, R_S6),
        sw(R_ZERO, 0x54, R_S6), sw(R_ZERO, 0x68, R_S6),
        *li32(R_T0, 0x00040501), sw(R_T0, 0x90, R_S6),
        *li32(R_T0, MENU_BASE), lw(R_T1, 0, R_T0), NOP,
        *li32(R_T2, MENU_SIG), bne(R_T1, R_T2, "ex_rom"), NOP,
        0x00000008 | (R_T0 << 21), NOP,
        "ex_rom",
        lw(R_T0, ST_OWN_IRQ, R_S7), NOP, beq(R_T0, R_ZERO, "ex_ret"), NOP,
        *li32(R_T0, 0xa1a01000),
        lw(R_T1, ST_IRQ_MASK, R_S7), NOP, sw(R_T1, 0x08, R_T0),
        lw(R_T1, ST_IRQ_SC, R_S7), NOP, sw(R_T1, 0x14, R_T0),
        "ex_ret", lw(R_RA, ST_RA, R_S7), NOP, jr_ra(), NOP,

        # =====================================================================
        # RENDER 3D + STORE Z-BUFFER (ZBUF_ADDR = 128 x u16)
        # =====================================================================
        "render_3d",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        lw(R_T0, ST_ANG, R_S7), NOP, andi(R_T0, R_T0, 0xFF), sll(R_T0, R_T0, 1),
        *li32(R_T1, S["cos_tbl"]), addu(R_T1, R_T1, R_T0), lh(R_T2, 0, R_T1),
        *li32(R_T1, S["sin_tbl"]), addu(R_T1, R_T1, R_T0), lh(R_T3, 0, R_T1), NOP,
        sw(R_T2, ST_DIRX, R_S7), sw(R_T3, ST_DIRY, R_S7),
        ori(R_T4, R_ZERO, 170),
        subu(R_T5, R_ZERO, R_T3), mult(R_T5, R_T4), mflo(R_T5), sra(R_T5, R_T5, 8), sw(R_T5, ST_PLNX, R_S7),
        mult(R_T2, R_T4), mflo(R_T5), sra(R_T5, R_T5, 8), sw(R_T5, ST_PLNY, R_S7),

        sw(R_ZERO, ST_COL_X, R_S7),
        "col_lp",
        lw(R_S0, ST_COL_X, R_S7), NOP,
        ori(R_T0, R_ZERO, SCR_W), beq(R_S0, R_T0, "r3d_dn"), NOP,

        addiu(R_T0, R_S0, -64), sll(R_T0, R_T0, 1),
        lw(R_T1, ST_PLNX, R_S7), lw(R_T2, ST_DIRX, R_S7), NOP,
        mult(R_T1, R_T0), mflo(R_T3), sra(R_T3, R_T3, 7), addu(R_S1, R_T2, R_T3),
        lw(R_T1, ST_PLNY, R_S7), lw(R_T2, ST_DIRY, R_S7), NOP,
        mult(R_T1, R_T0), mflo(R_T3), sra(R_T3, R_T3, 7), addu(R_S2, R_T2, R_T3),
        sw(R_S1, ST_RDX, R_S7), sw(R_S2, ST_RDY, R_S7),

        slt(R_T0, R_S1, R_ZERO), beq(R_T0, R_ZERO, "ax_p"), NOP, subu(R_T0, R_ZERO, R_S1), j_("ax_c"), NOP,
        "ax_p", addu(R_T0, R_S1, R_ZERO),
        "ax_c", ori(R_T1, R_ZERO, 511), sltu(R_T2, R_T1, R_T0), beq(R_T2, R_ZERO, "ax_l"), NOP, addu(R_T0, R_T1, R_ZERO),
        "ax_l", sll(R_T0, R_T0, 1), *li32(R_T1, S["recip_tbl"]), addu(R_T1, R_T1, R_T0), lhu(R_S3, 0, R_T1),

        slt(R_T0, R_S2, R_ZERO), beq(R_T0, R_ZERO, "ay_p"), NOP, subu(R_T0, R_ZERO, R_S2), j_("ay_c"), NOP,
        "ay_p", addu(R_T0, R_S2, R_ZERO),
        "ay_c", ori(R_T1, R_ZERO, 511), sltu(R_T2, R_T1, R_T0), beq(R_T2, R_ZERO, "ay_l"), NOP, addu(R_T0, R_T1, R_ZERO),
        "ay_l", sll(R_T0, R_T0, 1), *li32(R_T1, S["recip_tbl"]), addu(R_T1, R_T1, R_T0), lhu(R_S4, 0, R_T1), NOP,

        lw(R_T0, ST_PX, R_S7), lw(R_T1, ST_PY, R_S7), NOP,
        srl(R_T2, R_T0, 8), sw(R_T2, ST_MAPX, R_S7),
        srl(R_T3, R_T1, 8), sw(R_T3, ST_MAPY, R_S7),

        slt(R_T4, R_S1, R_ZERO), beq(R_T4, R_ZERO, "sx_p"), NOP,
        addiu(R_T4, R_ZERO, -1), sw(R_T4, ST_STEPX, R_S7), andi(R_T5, R_T0, 0xFF), j_("sx_m"), NOP,
        "sx_p", ori(R_T4, R_ZERO, 1), sw(R_T4, ST_STEPX, R_S7),
        ori(R_T5, R_ZERO, 256), andi(R_T6, R_T0, 0xFF), subu(R_T5, R_T5, R_T6),
        "sx_m", mult(R_T5, R_S3), mflo(R_T5), srl(R_T5, R_T5, 8),

        slt(R_T4, R_S2, R_ZERO), beq(R_T4, R_ZERO, "sy_p"), NOP,
        addiu(R_T4, R_ZERO, -1), sw(R_T4, ST_STEPY, R_S7), andi(R_T6, R_T1, 0xFF), j_("sy_m"), NOP,
        "sy_p", ori(R_T4, R_ZERO, 1), sw(R_T4, ST_STEPY, R_S7),
        ori(R_T6, R_ZERO, 256), andi(R_T7, R_T1, 0xFF), subu(R_T6, R_T6, R_T7),
        "sy_m", mult(R_T6, R_S4), mflo(R_T6), srl(R_T6, R_T6, 8),

        lw(R_T2, ST_MAPX, R_S7), lw(R_T3, ST_MAPY, R_S7),
        lw(R_S1, ST_STEPX, R_S7), lw(R_S2, ST_STEPY, R_S7),
        *li32(R_T8, S["world_map"]), ori(R_T9, R_ZERO, 28), ori(R_S5, R_ZERO, 0), ori(R_T7, R_ZERO, 1),
        "dda_lp",
        beq(R_T9, R_ZERO, "dda_dn"), NOP, addiu(R_T9, R_T9, -1),
        sltu(R_T0, R_T5, R_T6), beq(R_T0, R_ZERO, "dda_y"), NOP,
        addu(R_T5, R_T5, R_S3), addu(R_T2, R_T2, R_S1), ori(R_S5, R_ZERO, 0), j_("dda_ck"), NOP,
        "dda_y", addu(R_T6, R_T6, R_S4), addu(R_T3, R_T3, R_S2), ori(R_S5, R_ZERO, 1),
        "dda_ck",
        ori(R_T0, R_ZERO, 16), sltu(R_T1, R_T2, R_T0), beq(R_T1, R_ZERO, "dda_dn"), NOP,
        sltu(R_T1, R_T3, R_T0), beq(R_T1, R_ZERO, "dda_dn"), NOP,
        sll(R_T0, R_T3, 4), addu(R_T0, R_T0, R_T2), addu(R_T0, R_T8, R_T0),
        lbu(R_T7, 0, R_T0), NOP, beq(R_T7, R_ZERO, "dda_lp"), NOP,
        "dda_dn",

        bne(R_S5, R_ZERO, "prp_y"), NOP, subu(R_T0, R_T5, R_S3), j_("prp_c"), NOP,
        "prp_y", subu(R_T0, R_T6, R_S4),
        "prp_c",
        slt(R_T1, R_T0, R_ZERO), bne(R_T1, R_ZERO, "prp_16"), NOP,
        ori(R_T1, R_ZERO, 16), sltu(R_T2, R_T0, R_T1), beq(R_T2, R_ZERO, "prp_ok"), NOP,
        "prp_16", ori(R_T0, R_ZERO, 16),
        "prp_ok",
        # Store perp depth into Z-buffer[col]!
        lw(R_T1, ST_COL_X, R_S7), NOP, sll(R_T1, R_T1, 1),
        *li32(R_T2, ZBUF_ADDR), addu(R_T2, R_T2, R_T1), sh(R_T0, 0, R_T2),

        srl(R_T1, R_T0, 2), ori(R_T2, R_ZERO, 1023), sltu(R_T3, R_T2, R_T1),
        beq(R_T3, R_ZERO, "wh_ok"), NOP, addu(R_T1, R_T2, R_ZERO),
        "wh_ok", sll(R_T1, R_T1, 1), *li32(R_T2, S["wallh_tbl"]), addu(R_T2, R_T2, R_T1),
        lhu(R_S0, 0, R_T2), NOP,
        srl(R_T1, R_S0, 1), ori(R_T2, R_ZERO, 64),
        subu(R_S1, R_T2, R_T1), addu(R_S2, R_T2, R_T1),
        slt(R_T1, R_S1, R_ZERO), beq(R_T1, R_ZERO, "ct_ok"), NOP, ori(R_S3, R_ZERO, 0), j_("cb_ck"), NOP,
        "ct_ok", addu(R_S3, R_S1, R_ZERO),
        "cb_ck", ori(R_T1, R_ZERO, 127), slt(R_T2, R_T1, R_S2), beq(R_T2, R_ZERO, "cb_ok"), NOP,
        ori(R_S4, R_ZERO, 127), j_("tu_st"), NOP,
        "cb_ok", addu(R_S4, R_S2, R_ZERO),

        "tu_st",
        bne(R_S5, R_ZERO, "tu_y"), NOP,
        lw(R_T1, ST_PY, R_S7), lw(R_T2, ST_RDY, R_S7), NOP,
        mult(R_T0, R_T2), mflo(R_T3), sra(R_T3, R_T3, 8), addu(R_T3, R_T1, R_T3),
        andi(R_T3, R_T3, 0xFF), srl(R_T3, R_T3, 3),
        lw(R_T2, ST_RDX, R_S7), NOP, slt(R_T4, R_ZERO, R_T2), beq(R_T4, R_ZERO, "tu_dn"), NOP,
        ori(R_T4, R_ZERO, 31), subu(R_T3, R_T4, R_T3), j_("tu_dn"), NOP,
        "tu_y",
        lw(R_T1, ST_PX, R_S7), lw(R_T2, ST_RDX, R_S7), NOP,
        mult(R_T0, R_T2), mflo(R_T3), sra(R_T3, R_T3, 8), addu(R_T3, R_T1, R_T3),
        andi(R_T3, R_T3, 0xFF), srl(R_T3, R_T3, 3),
        lw(R_T2, ST_RDY, R_S7), NOP, slt(R_T4, R_T2, R_ZERO), beq(R_T4, R_ZERO, "tu_dn"), NOP,
        ori(R_T4, R_ZERO, 31), subu(R_T3, R_T4, R_T3),
        "tu_dn",

        addiu(R_T7, R_T7, -1), sll(R_T7, R_T7, 1), addu(R_T7, R_T7, R_S5),
        sll(R_T7, R_T7, 11), sll(R_T3, R_T3, 6), addu(R_T7, R_T7, R_T3),
        *li32(R_T8, S["tex_data"]), addu(R_T8, R_T8, R_T7),

        ori(R_T1, R_ZERO, 512), sltu(R_T2, R_T1, R_S0), beq(R_T2, R_ZERO, "ts_ok"), NOP, addu(R_S0, R_T1, R_ZERO),
        "ts_ok", sll(R_S0, R_S0, 2), *li32(R_T1, S["tstep_tbl"]), addu(R_T1, R_T1, R_S0),
        lw(R_T9, 0, R_T1), NOP, subu(R_T1, R_S3, R_S1), mult(R_T1, R_T9), mflo(R_S5),

        lw(R_T0, ST_COL_X, R_S7), lw(R_T1, ST_CUR_FB, R_S7), NOP,
        sll(R_T0, R_T0, 1), addu(R_T1, R_T1, R_T0),
        *li32(R_T2, S["ceil_tbl"]), *li32(R_T3, S["floor_tbl"]), ori(R_T4, R_ZERO, 0),

        "yl_ceil", beq(R_T4, R_S3, "yl_wall"), NOP,
        sll(R_T5, R_T4, 1), addu(R_T5, R_T2, R_T5), lhu(R_T6, 0, R_T5), NOP,
        sh(R_T6, 0, R_T1), addiu(R_T1, R_T1, 256), addiu(R_T4, R_T4, 1), j_("yl_ceil"), NOP,

        "yl_wall", addiu(R_S4, R_S4, 1),
        "yl_wl", beq(R_T4, R_S4, "yl_flr"), NOP,
        srl(R_T5, R_S5, 16), andi(R_T5, R_T5, 31), sll(R_T5, R_T5, 1),
        addu(R_T5, R_T8, R_T5), lhu(R_T6, 0, R_T5), NOP,
        sh(R_T6, 0, R_T1), addu(R_S5, R_S5, R_T9), addiu(R_T1, R_T1, 256), addiu(R_T4, R_T4, 1),
        j_("yl_wl"), NOP,

        "yl_flr", ori(R_T7, R_ZERO, VP_H),
        "yl_fl", beq(R_T4, R_T7, "col_nx"), NOP,
        addiu(R_T5, R_T4, -64), sll(R_T5, R_T5, 1), addu(R_T5, R_T3, R_T5),
        lhu(R_T6, 0, R_T5), NOP, sh(R_T6, 0, R_T1), addiu(R_T1, R_T1, 256), addiu(R_T4, R_T4, 1),
        j_("yl_fl"), NOP,

        "col_nx", lw(R_T0, ST_COL_X, R_S7), NOP, addiu(R_T0, R_T0, 1), sw(R_T0, ST_COL_X, R_S7),
        j_("col_lp"), NOP,
        "r3d_dn", lw(R_RA, 4, R_SP), addiu(R_SP, R_SP, 8), jr_ra(), NOP,

        # =====================================================================
        # RENDER Z-BUFFERED 3D BILLBOARD SPRITES (8 Orbs + Exit Portal)
        # =====================================================================
        "render_sprites",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        sw(R_ZERO, ST_SPR_IDX, R_S7),
        "sp_lp",
        lw(R_S0, ST_SPR_IDX, R_S7), NOP,
        ori(R_T0, R_ZERO, NUM_ORBS + 1), beq(R_S0, R_T0, "sp_dn"), NOP,

        # Orb 0..7 active if bit set; Exit (8) active if orbs_got == 8
        ori(R_T1, R_ZERO, NUM_ORBS), bne(R_S0, R_T1, "sp_orb"), NOP,
        lw(R_T2, ST_ORBS_GOT, R_S7), NOP, bne(R_T2, R_T1, "sp_nx"), NOP,
        *li32(R_T0, S["portal_spr"]), sw(R_T0, ST_SPR_BASE, R_S7), j_("sp_pos"), NOP,
        "sp_orb",
        lw(R_T2, ST_ORB_MASK, R_S7), NOP, ori(R_T3, R_ZERO, 1),
        r_type(R_S0, R_T3, R_T3, 0, 0x04), and_(R_T2, R_T2, R_T3), beq(R_T2, R_ZERO, "sp_nx"), NOP,
        *li32(R_T0, S["orb_spr"]), sw(R_T0, ST_SPR_BASE, R_S7),

        "sp_pos",
        *li32(R_T0, S["spr_pos"]), sll(R_T1, R_S0, 2), addu(R_T0, R_T0, R_T1),
        lhu(R_T2, 0, R_T0), lhu(R_T3, 2, R_T0),
        lw(R_T4, ST_PX, R_S7), lw(R_T5, ST_PY, R_S7), NOP,
        subu(R_T2, R_T2, R_T4), subu(R_T3, R_T3, R_T5),  # T2=relX, T3=relY (Q8.8)

        # Camera transform: det = planeX*dirY - dirX*planeY = -256*170, invDet = -385/65536
        # -> transform = (num * -385) >> 16  (exact Q8.8, max |prod| = 8.07e8 < 2^31!)
        lw(R_T4, ST_DIRX, R_S7), lw(R_T5, ST_DIRY, R_S7),
        lw(R_T6, ST_PLNX, R_S7), lw(R_T7, ST_PLNY, R_S7), NOP,
        mult(R_T5, R_T2), mflo(R_T8), mult(R_T4, R_T3), mflo(R_T9), subu(R_T8, R_T8, R_T9),
        addiu(R_T0, R_ZERO, -385), mult(R_T8, R_T0), mflo(R_S1), sra(R_S1, R_S1, 16),  # S1 = transformX (Q8.8!)
        mult(R_T7, R_T2), mflo(R_T8), mult(R_T6, R_T3), mflo(R_T9), subu(R_T9, R_T9, R_T8),
        mult(R_T9, R_T0), mflo(R_S2), sra(R_S2, R_S2, 16),  # S2 = transformY (Q8.8!)

        # Reject if behind camera (<= 48) or too far (>= 2500)
        slt(R_T0, R_S2, R_ZERO), bne(R_T0, R_ZERO, "sp_nx"), NOP,
        ori(R_T0, R_ZERO, 48), sltu(R_T1, R_S2, R_T0), bne(R_T1, R_ZERO, "sp_nx"), NOP,
        ori(R_T0, R_ZERO, 2500), sltu(R_T1, R_T0, R_S2), bne(R_T1, R_ZERO, "sp_nx"), NOP,

        # Screen X = 64 + ((transformX * recip_t[min(511, transformY>>1)]) ... )
        # Let's use exact: recip = recip_tbl[min(511, transformY >> 2)] (65536 / (ty/4) = 262144/ty)
        # sx = 64 + ((tx * recip) >> 12)  (at tx=ty, sx=64+64=128 exact!)
        srl(R_T0, R_S2, 2), ori(R_T1, R_ZERO, 511), sltu(R_T2, R_T1, R_T0),
        beq(R_T2, R_ZERO, "sr_ok"), NOP, addu(R_T0, R_T1, R_ZERO),
        "sr_ok", sll(R_T0, R_T0, 1), *li32(R_T1, S["recip_tbl"]), addu(R_T1, R_T1, R_T0),
        lhu(R_T2, 0, R_T1), NOP,
        mult(R_S1, R_T2), mflo(R_T3), sra(R_T3, R_T3, 12), addiu(R_S3, R_T3, 64),  # S3 = screenX!

        # Sprite size (half of wall height -> compact orb!) = wallh_tbl[min(1023, ty>>2)] >> 1
        srl(R_T0, R_S2, 2), ori(R_T1, R_ZERO, 1023), sltu(R_T2, R_T1, R_T0),
        beq(R_T2, R_ZERO, "sh_ok"), NOP, addu(R_T0, R_T1, R_ZERO),
        "sh_ok", sll(R_T0, R_T0, 1), *li32(R_T1, S["wallh_tbl"]), addu(R_T1, R_T1, R_T0),
        lhu(R_S4, 0, R_T1), NOP, srl(R_S4, R_S4, 1),  # S4 = sprite height (<= 96)
        ori(R_T0, R_ZERO, 4), sltu(R_T1, R_S4, R_T0), bne(R_T1, R_ZERO, "sp_nx"), NOP,
        ori(R_T0, R_ZERO, 96), sltu(R_T1, R_T0, R_S4), beq(R_T1, R_ZERO, "sh_c"), NOP, addu(R_S4, R_T0, R_ZERO),
        "sh_c",

        # Vertical draw range: center = 68 + bob_y (slightly floating!)
        srl(R_T0, R_S4, 1), lw(R_T1, ST_BOB_Y, R_S7), NOP, addiu(R_T1, R_T1, 68),
        subu(R_S0, R_T1, R_T0), addu(R_S1, R_T1, R_T0),  # S0=y0, S1=y1
        # Horizontal draw range: x0 = sx - h/2, x1 = sx + h/2
        subu(R_T2, R_S3, R_T0), addu(R_T3, R_S3, R_T0),  # T2=x0, T3=x1
        # Texel step = tstep_tbl[h] >> 1 (for 16x16 sprite instead of 32x32!)
        sll(R_T4, R_S4, 2), *li32(R_T5, S["tstep_tbl"]), addu(R_T5, R_T5, R_T4),
        lw(R_S5, 0, R_T5), NOP, srl(R_S5, R_S5, 1),  # S5 = u/v Q16 step

        # Loop over columns x = x0..x1-1
        ori(R_T8, R_ZERO, 0),  # u_acc (Q16)
        "sc_x",
        slt(R_T0, R_T2, R_T3), beq(R_T0, R_ZERO, "sp_nx"), NOP,
        slt(R_T0, R_T2, R_ZERO), bne(R_T0, R_ZERO, "sc_xn"), NOP,
        ori(R_T0, R_ZERO, SCR_W), slt(R_T1, R_T2, R_T0), beq(R_T1, R_ZERO, "sp_nx"), NOP,

        # Z-buffer occlusion check! (skip column if sprite behind wall)
        sll(R_T0, R_T2, 1), *li32(R_T1, ZBUF_ADDR), addu(R_T1, R_T1, R_T0),
        lhu(R_T4, 0, R_T1), NOP,
        sltu(R_T4, R_S2, R_T4), beq(R_T4, R_ZERO, "sc_xn"), NOP,

        # Sprite column ptr = spr_base + (u_idx * 32)
        srl(R_T4, R_T8, 16), andi(R_T4, R_T4, 15), sll(R_T4, R_T4, 5),
        lw(R_T5, ST_SPR_BASE, R_S7), NOP, addu(R_T4, R_T5, R_T4),  # T4 = spr col ptr

        # Row loop y = y0..y1-1
        addu(R_T5, R_S0, R_ZERO), ori(R_T9, R_ZERO, 0),  # T5=y, T9=v_acc
        "sc_y",
        slt(R_T0, R_T5, R_S1), beq(R_T0, R_ZERO, "sc_xn"), NOP,
        slt(R_T0, R_T5, R_ZERO), bne(R_T0, R_ZERO, "sc_yn"), NOP,
        ori(R_T0, R_ZERO, VP_H), slt(R_T1, R_T5, R_T0), beq(R_T1, R_ZERO, "sc_xn"), NOP,
        srl(R_T6, R_T9, 16), andi(R_T6, R_T6, 15), sll(R_T6, R_T6, 1),
        addu(R_T6, R_T4, R_T6), lhu(R_T7, 0, R_T6), NOP,
        *li32(R_T0, COL_KEY), beq(R_T7, R_T0, "sc_yn"), NOP,
        lw(R_T0, ST_CUR_FB, R_S7), NOP,
        sll(R_T1, R_T5, 8), addu(R_T0, R_T0, R_T1), sll(R_T1, R_T2, 1), addu(R_T0, R_T0, R_T1),
        sh(R_T7, 0, R_T0),
        "sc_yn", addiu(R_T5, R_T5, 1), addu(R_T9, R_T9, R_S5), j_("sc_y"), NOP,

        "sc_xn", addiu(R_T2, R_T2, 1), addu(R_T8, R_T8, R_S5), j_("sc_x"), NOP,
        "sp_nx", lw(R_T0, ST_SPR_IDX, R_S7), NOP, addiu(R_T0, R_T0, 1), sw(R_T0, ST_SPR_IDX, R_S7),
        j_("sp_lp"), NOP,
        "sp_dn", lw(R_RA, 4, R_SP), addiu(R_SP, R_SP, 8), jr_ra(), NOP,

        # =====================================================================
        # RENDER HUD (32-bit fills + minimap w/ pulsing orbs & exit + ORB/TIME/FPS)
        # =====================================================================
        "render_hud",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        lw(R_S5, ST_CUR_FB, R_S7), *li32(R_T0, 128 * 256),
        addu(R_T0, R_S5, R_T0),
        lw(R_T3, ST_FLASH_MS, R_S7), NOP,
        beq(R_T3, R_ZERO, "hd_nrm"), NOP, *li32(R_T1, 0xFFE0FFE0), j_("hd_lgo"), NOP,
        "hd_nrm", *li32(R_T1, 0x07FF07FF),
        "hd_lgo", ori(R_T2, R_ZERO, 64),
        "hd_ln", sw(R_T1, 0, R_T0), addiu(R_T0, R_T0, 4), addiu(R_T2, R_T2, -1), bne(R_T2, R_ZERO, "hd_ln"), NOP,
        *li32(R_T1, 0x08430843), *li32(R_T2, 64 * 31),
        "hd_bg", sw(R_T1, 0, R_T0), addiu(R_T0, R_T0, 4), addiu(R_T2, R_T2, -1), bne(R_T2, R_ZERO, "hd_bg"), NOP,

        # 16x16 minimap
        *li32(R_T8, S["world_map"]), ori(R_S0, R_ZERO, 0),
        "mm_y", ori(R_T0, R_ZERO, 16), beq(R_S0, R_T0, "mm_dn"), NOP, ori(R_S1, R_ZERO, 0),
        "mm_x", ori(R_T0, R_ZERO, 16), beq(R_S1, R_T0, "mm_yn"), NOP,
        sll(R_T1, R_S0, 4), addu(R_T1, R_T1, R_S1), addu(R_T1, R_T8, R_T1),
        lbu(R_T2, 0, R_T1), NOP, *li32(R_T3, S["map_cols"]), sll(R_T2, R_T2, 1),
        addu(R_T3, R_T3, R_T2), lhu(R_T4, 0, R_T3), NOP,
        sll(R_T5, R_S0, 9), sll(R_T6, R_S1, 2), addu(R_T5, R_T5, R_T6),
        *li32(R_T6, 128 * 256 + 4), addu(R_T6, R_S5, R_T6), addu(R_T5, R_T5, R_T6),
        sh(R_T4, 0, R_T5), sh(R_T4, 2, R_T5), sh(R_T4, 256, R_T5), sh(R_T4, 258, R_T5),
        addiu(R_S1, R_S1, 1), j_("mm_x"), NOP,
        "mm_yn", addiu(R_S0, R_S0, 1), j_("mm_y"), NOP,
        "mm_dn",

        # Pulsing gold orb dots on minimap (visible when (tick>>12)&1)
        lw(R_T0, ST_ORB_MASK, R_S7), *li32(R_T8, S["spr_pos"]),
        ori(R_S0, R_ZERO, 0),
        "mo_lp", ori(R_T1, R_ZERO, NUM_ORBS), beq(R_S0, R_T1, "mo_ex"), NOP,
        ori(R_T2, R_ZERO, 1), r_type(R_S0, R_T2, R_T2, 0, 0x04),
        and_(R_T3, R_T0, R_T2), beq(R_T3, R_ZERO, "mo_nx"), NOP,
        sll(R_T3, R_S0, 2), addu(R_T3, R_T8, R_T3), lhu(R_T4, 0, R_T3), lhu(R_T5, 2, R_T3), NOP,
        srl(R_T4, R_T4, 8), srl(R_T5, R_T5, 8), sll(R_T5, R_T5, 9), sll(R_T4, R_T4, 2),
        addu(R_T5, R_T5, R_T4), *li32(R_T6, 128 * 256 + 4), addu(R_T6, R_S5, R_T6), addu(R_T5, R_T5, R_T6),
        *li32(R_T6, 0xFFE0), sh(R_T6, 0, R_T5), sh(R_T6, 258, R_T5),
        "mo_nx", addiu(R_S0, R_S0, 1), j_("mo_lp"), NOP,

        "mo_ex",
        lw(R_T0, ST_ORBS_GOT, R_S7), NOP, ori(R_T1, R_ZERO, NUM_ORBS), bne(R_T0, R_T1, "mp_dot"), NOP,
        lhu(R_T4, NUM_ORBS * 4, R_T8), lhu(R_T5, NUM_ORBS * 4 + 2, R_T8), NOP,
        srl(R_T4, R_T4, 8), srl(R_T5, R_T5, 8), sll(R_T5, R_T5, 9), sll(R_T4, R_T4, 2),
        addu(R_T5, R_T5, R_T4), *li32(R_T6, 128 * 256 + 4), addu(R_T6, R_S5, R_T6), addu(R_T5, R_T5, R_T6),
        *li32(R_T6, 0x07E0), sh(R_T6, 0, R_T5), sh(R_T6, 2, R_T5), sh(R_T6, 256, R_T5), sh(R_T6, 258, R_T5),

        # Player white dot
        "mp_dot",
        lw(R_T0, ST_PX, R_S7), lw(R_T1, ST_PY, R_S7), NOP,
        srl(R_T0, R_T0, 8), srl(R_T1, R_T1, 8), sll(R_T1, R_T1, 9), sll(R_T0, R_T0, 2),
        addu(R_T1, R_T1, R_T0), *li32(R_T2, 128 * 256 + 4), addu(R_T2, R_S5, R_T2), addu(R_T1, R_T1, R_T2),
        *li32(R_T3, 0xFFFF), sh(R_T3, 0, R_T1), sh(R_T3, 2, R_T1), sh(R_T3, 256, R_T1), sh(R_T3, 258, R_T1),

        # Row 1: ORB:X/8 or GO EXIT!
        lw(R_T0, ST_ORBS_GOT, R_S7), ori(R_T1, R_ZERO, NUM_ORBS), bne(R_T0, R_T1, "hd_orb"), NOP,
        ori(R_A0, R_ZERO, 38), ori(R_A1, R_ZERO, 132), *li32(R_A2, S["t_exit"]), *li32(R_T0, 0x07E0),
        jal_("fb_text"), NOP, j_("hd_r2"), NOP,
        "hd_orb",
        ori(R_A0, R_ZERO, 38), ori(R_A1, R_ZERO, 132), *li32(R_A2, S["t_orb"]), *li32(R_T0, 0xFFE0),
        jal_("fb_text"), NOP,
        ori(R_A0, R_ZERO, 62), ori(R_A1, R_ZERO, 132), lw(R_A2, ST_ORBS_GOT, R_S7), *li32(R_T0, 0xFFFF),
        jal_("fb_dec"), NOP,
        ori(R_A0, R_ZERO, 68), ori(R_A1, R_ZERO, 132), *li32(R_A2, S["t_of8"]), *li32(R_T0, 0xFFE0),
        jal_("fb_text"), NOP,

        # Row 2: T:XX  F:XXX
        "hd_r2",
        ori(R_A0, R_ZERO, 38), ori(R_A1, R_ZERO, 141), *li32(R_A2, S["t_tim"]), *li32(R_T0, 0x07FF),
        jal_("fb_text"), NOP,
        ori(R_A0, R_ZERO, 50), ori(R_A1, R_ZERO, 141), lw(R_A2, ST_ELAPSED_S, R_S7), *li32(R_T0, 0xFFFF),
        jal_("fb_dec"), NOP,
        ori(R_A0, R_ZERO, 80), ori(R_A1, R_ZERO, 141), *li32(R_A2, S["t_fps"]), *li32(R_T0, 0x07E0),
        jal_("fb_text"), NOP,
        ori(R_A0, R_ZERO, 92), ori(R_A1, R_ZERO, 141), lw(R_A2, ST_FPS, R_S7), *li32(R_T0, 0x07E0),
        jal_("fb_dec"), NOP,

        # Row 3: DBL/SYN  B:XXX (saved best time!)
        lw(R_T1, ST_MODE, R_S7), NOP, sll(R_T1, R_T1, 2), *li32(R_T2, S["mode_lbls"]), addu(R_T2, R_T2, R_T1),
        lw(R_A2, 0, R_T2), ori(R_A0, R_ZERO, 38), ori(R_A1, R_ZERO, 150), *li32(R_T0, 0x9E79), jal_("fb_text"), NOP,
        ori(R_A0, R_ZERO, 62), ori(R_A1, R_ZERO, 150), *li32(R_A2, S["t_best"]), *li32(R_T0, 0xFFE0), jal_("fb_text"), NOP,
        ori(R_A0, R_ZERO, 92), ori(R_A1, R_ZERO, 150), lw(R_A2, ST_BEST_S, R_S7), *li32(R_T0, 0xFFFF), jal_("fb_dec"), NOP,
        lw(R_RA, 4, R_SP), addiu(R_SP, R_SP, 8), jr_ra(), NOP,

        # Crisp YOU WIN! overlay card with SAVED! / NEW BEST! / NO SAVE status
        "render_win",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        lw(R_S5, ST_CUR_FB, R_S7), ori(R_S0, R_ZERO, 28),
        "wn_y", ori(R_T0, R_ZERO, 100), beq(R_S0, R_T0, "wn_txt"), NOP,
        sll(R_T1, R_S0, 8), addu(R_T1, R_S5, R_T1), addiu(R_T1, R_T1, 28),
        *li32(R_T2, 0x0320), ori(R_T3, R_ZERO, 100),
        "wn_x", sh(R_T2, 0, R_T1), addiu(R_T1, R_T1, 2), addiu(R_T3, R_T3, -1), bne(R_T3, R_ZERO, "wn_x"), NOP,
        addiu(R_S0, R_S0, 1), j_("wn_y"), NOP,
        "wn_txt",
        ori(R_A0, R_ZERO, 40), ori(R_A1, R_ZERO, 36), *li32(R_A2, S["t_win"]), *li32(R_T0, 0x07E0),
        jal_("fb_text"), NOP,
        ori(R_A0, R_ZERO, 32), ori(R_A1, R_ZERO, 50), *li32(R_A2, S["t_wtm"]), *li32(R_T0, 0xFFFF),
        jal_("fb_text"), NOP,
        ori(R_A0, R_ZERO, 66), ori(R_A1, R_ZERO, 50), lw(R_A2, ST_ELAPSED_S, R_S7), *li32(R_T0, 0xFFE0),
        jal_("fb_dec"), NOP,
        lw(R_T1, ST_SAVE_ST, R_S7), NOP, sll(R_T1, R_T1, 2),
        *li32(R_T2, S["sav_lbls"]), addu(R_T2, R_T2, R_T1), lw(R_A2, 0, R_T2),
        *li32(R_T3, S["sav_cols"]), addu(R_T3, R_T3, R_T1), lw(R_T0, 0, R_T3),
        ori(R_A0, R_ZERO, 36), ori(R_A1, R_ZERO, 66), jal_("fb_text"), NOP,
        ori(R_A0, R_ZERO, 34), ori(R_A1, R_ZERO, 82), *li32(R_A2, S["t_wok"]), *li32(R_T0, 0x07FF),
        jal_("fb_text"), NOP,
        lw(R_RA, 4, R_SP), addiu(R_SP, R_SP, 8), jr_ra(), NOP,

        # PRESENT_FB: Mode 0=DBL async double-buffered OvlLayer0, Mode 1=SYN sync OvlLayer0
        "wait_dma",
        *li32(R_T3, 0x00400000),
        "wd_lp", lw(R_T2, 0x04, R_S6), NOP, andi(R_T2, R_T2, 0x11),
        beq(R_T2, R_ZERO, "wd_dn"), NOP, addiu(R_T3, R_T3, -1), bne(R_T3, R_ZERO, "wd_lp"), NOP,
        "wd_dn", jr_ra(), NOP,

        "present_fb",
        # Direct SW-SPI blit (128x160 RGB565 BE) — avoids cold-boot OvlLayer0 DMA stall
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        *li32(R_T0, 0x00040501), sw(R_T0, 0x90, R_S6),
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 0), ori(R_A2, R_ZERO, 127), ori(R_A3, R_ZERO, 159),
        jal_("set_win"), NOP,
        lw(R_T0, ST_CUR_FB, R_S7),
        *li32(R_T1, 128 * 160),
        "pf_sw",
        lbu(R_T2, 1, R_T0),
        lbu(R_T3, 0, R_T0),
        NOP,
        *li32(R_T4, 0x00020000),
        "pf_sh",
        lw(R_T5, 0x04, R_S6), NOP, andi(R_T5, R_T5, 0x10),
        beq(R_T5, R_ZERO, "pf_sh_ok"), NOP,
        addiu(R_T4, R_T4, -1), bne(R_T4, R_ZERO, "pf_sh"), NOP,
        "pf_sh_ok",
        *li32(R_T5, 0x00030000), or_(R_T5, R_T5, R_T2), sw(R_T5, 0x8c, R_S6),
        *li32(R_T4, 0x00020000),
        "pf_sl",
        lw(R_T5, 0x04, R_S6), NOP, andi(R_T5, R_T5, 0x10),
        beq(R_T5, R_ZERO, "pf_sl_ok"), NOP,
        addiu(R_T4, R_T4, -1), bne(R_T4, R_ZERO, "pf_sl"), NOP,
        "pf_sl_ok",
        *li32(R_T5, 0x00030000), or_(R_T5, R_T5, R_T3), sw(R_T5, 0x8c, R_S6),
        addiu(R_T0, R_T0, 2),
        addiu(R_T1, R_T1, -1),
        bne(R_T1, R_ZERO, "pf_sw"), NOP,
        lw(R_RA, 4, R_SP), addiu(R_SP, R_SP, 8), jr_ra(), NOP,

        "fb_text",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP), lw(R_S5, ST_CUR_FB, R_S7),
        "ft_lp", lbu(R_T1, 0, R_A2), NOP, ori(R_T2, R_ZERO, 0xFF), beq(R_T1, R_T2, "ft_dn"), NOP,
        sll(R_T2, R_T1, 2), addu(R_T2, R_T2, R_T1), *li32(R_T3, S["font_data"]), addu(R_T3, R_T3, R_T2),
        ori(R_T4, R_ZERO, 0),
        "fg_c", ori(R_T2, R_ZERO, 5), beq(R_T4, R_T2, "fg_nx"), NOP,
        addu(R_T2, R_T3, R_T4), lbu(R_T5, 0, R_T2), NOP, ori(R_T6, R_ZERO, 0),
        "fg_r", ori(R_T2, R_ZERO, 7), beq(R_T6, R_T2, "fg_cn"), NOP,
        srlv(R_T7, R_T5, R_T6), andi(R_T7, R_T7, 1), beq(R_T7, R_ZERO, "fg_rn"), NOP,
        addu(R_T8, R_A1, R_T6), sll(R_T8, R_T8, 8), addu(R_T9, R_A0, R_T4), sll(R_T9, R_T9, 1),
        addu(R_T8, R_T8, R_T9), addu(R_T8, R_T8, R_S5), sh(R_T0, 0, R_T8),
        "fg_rn", addiu(R_T6, R_T6, 1), j_("fg_r"), NOP,
        "fg_cn", addiu(R_T4, R_T4, 1), j_("fg_c"), NOP,
        "fg_nx", addiu(R_A0, R_A0, 6), addiu(R_A2, R_A2, 1), j_("ft_lp"), NOP,
        "ft_dn", lw(R_RA, 4, R_SP), addiu(R_SP, R_SP, 8), jr_ra(), NOP,

        "fb_dec",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP), addiu(R_T8, R_S7, ST_SCR),
        *li32(R_T5, S["pow10_tbl"]), ori(R_T6, R_ZERO, 0),
        "fd_p", lw(R_T2, 0, R_T5), NOP, beq(R_T2, R_ZERO, "fd_dn"), NOP, ori(R_T3, R_ZERO, 0),
        "fd_s", sltu(R_T4, R_A2, R_T2), bne(R_T4, R_ZERO, "fd_sd"), NOP,
        subu(R_A2, R_A2, R_T2), addiu(R_T3, R_T3, 1), j_("fd_s"), NOP,
        "fd_sd", bne(R_T3, R_ZERO, "fd_em"), NOP, bne(R_T6, R_ZERO, "fd_em"), NOP,
        ori(R_T4, R_ZERO, 1), bne(R_T2, R_T4, "fd_nx"), NOP,
        "fd_em", ori(R_T6, R_ZERO, 1), addiu(R_T3, R_T3, ord('0')),
        *li32(R_T4, S["ascii_lut"]), addu(R_T4, R_T4, R_T3), lbu(R_T3, 0, R_T4), NOP,
        sb(R_T3, 0, R_T8), addiu(R_T8, R_T8, 1),
        "fd_nx", addiu(R_T5, R_T5, 4), j_("fd_p"), NOP,
        "fd_dn", ori(R_T3, R_ZERO, 0xFF), sb(R_T3, 0, R_T8),
        addiu(R_A2, R_S7, ST_SCR), jal_("fb_text"), NOP,
        lw(R_RA, 4, R_SP), addiu(R_SP, R_SP, 8), jr_ra(), NOP,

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
    ]
    code_blob = assemble(ops, base=SRAM_CODE_BASE)
    assert len(code_blob) <= SRAM_CODE_MAX, f"Code overflowed 6KB SRAM: {len(code_blob)}B > {SRAM_CODE_MAX}B"
    assert CODE_FILE_OFF + len(code_blob) <= DATA_FILE_OFF, "Code collided with DATA_FILE_OFF!"
    hazards = check_load_use_hazards(code_blob)
    assert hazards == 0, f"Found {hazards} MIPS-I load-use hazards!"
    for i in range(0, len(code_blob), 4):
        w = struct.unpack_from("<I", code_blob, i)[0]
        if (w >> 26) == 0 and (w & 0x3F) == 0x1B:
            raise AssertionError(f"Forbidden divu at {i:#x}")

    save_io_blob = build_save_io(S, SAVE_IO_BASE)
    assert SAVE_IO_OFF + len(save_io_blob) <= CODE_FILE_OFF, f"save_io too large: {len(save_io_blob)}B"
    assert check_load_use_hazards(save_io_blob) == 0, "Hazard in save_io_blob!"

    code_words = len(code_blob) // 4
    tramp_ops = [
        *li32(R_T0, LOAD_ADDR + CODE_FILE_OFF),
        *li32(R_T1, SRAM_CODE_BASE),
        *li32(R_T2, code_words),
        "cp",
        lw(R_T3, 0, R_T0), addiu(R_T0, R_T0, 4),
        sw(R_T3, 0, R_T1), addiu(R_T1, R_T1, 4),
        addiu(R_T2, R_T2, -1), bne(R_T2, R_ZERO, "cp"), NOP,
        *li32(R_T0, SRAM_CODE_BASE), 0x00000008 | (R_T0 << 21), NOP,
    ]
    tramp_blob = assemble(tramp_ops, base=LOAD_ADDR)
    assert len(tramp_blob) <= SAVE_IO_OFF
    assert check_load_use_hazards(tramp_blob) == 0

    img = bytearray(DATA_FILE_OFF + len(data_blob))
    img[0:len(tramp_blob)] = tramp_blob
    img[SAVE_IO_OFF:SAVE_IO_OFF + len(save_io_blob)] = save_io_blob
    img[CODE_FILE_OFF:CODE_FILE_OFF + len(code_blob)] = code_blob
    img[DATA_FILE_OFF:DATA_FILE_OFF + len(data_blob)] = data_blob
    return bytes(img), len(tramp_blob), len(code_blob), zlib.crc32(img) & 0xFFFFFFFF


def main() -> int:
    ap = argparse.ArgumentParser(description="Build RAY3D v7 NEON MAZE 3D mini-game")
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--out-dir", default="apps/sd_card/exports")
    ap.add_argument("--copy-to", default=None)
    args = ap.parse_args()

    blob, tramp_len, code_len, crc = build_ray3d_v7()
    secs = (len(blob) + 511) // 512
    print(f"[ok] RAY3D v7 (NEON MAZE): {len(blob)} B ({secs} sectors, {(secs+7)//8} clusters), "
          f"tramp={tramp_len} B, sram_code={code_len}/{SRAM_CODE_MAX} B, "
          f"crc32=0x{crc:08X}, hazards=0, divu=0")
    if args.dry_run:
        return 0

    os.makedirs(args.out_dir, exist_ok=True)
    bin_path = os.path.join(args.out_dir, "RAY3D.BIN")
    cfg_path = os.path.join(args.out_dir, "RAY3D.CFG")
    with open(bin_path, "wb") as f:
        f.write(blob)
    manifest = "\n".join([
        "name=NEON MAZE 3D",
        "bin=RAY3D.BIN",
        f"load=0x{LOAD_ADDR:08X}",
        f"entry=0x{LOAD_ADDR:08X}",
        f"sram=0x{SRAM_CODE_BASE:08X}",
        f"fb0=0x{FB0_ADDR:08X}",
        f"fb1=0x{FB1_ADDR:08X}",
        f"state=0x{ST_BASE:08X}",
        f"size={len(blob)}",
        f"crc32=0x{crc:08X}",
        "arch=MIPS32-LE",
        "lcd=GC9109-128x160-RGB565-OvlLayer0",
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
