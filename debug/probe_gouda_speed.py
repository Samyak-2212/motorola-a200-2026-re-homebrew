#!/usr/bin/env python3
"""
GOUDA SPI Clock Divider & Hardware OvlLayer0 DMA Blit Benchmark
for Motorola Moto A200 2026 (SC6533G / RDA8809 / GC9109 128x160 RGB565).

Runs inside the verified free PSRAM heap (0xA2500000..0xA27FFFFF), takes ~3-4s,
and returns exact OSTimer (16,384 Hz) timings directly over HOST_USB!

Measures (10 full 128x160 RGB565 frames each):
  1. Software SPI fill_rect @ 0x00040501 (div=10, current baseline)
  2. Software SPI fill_rect @ 0x00040281 (div=5)
  3. Software SPI fill_rect @ 0x00040181 (div=3)
  4. Software SPI fill_rect @ 0x00040101 (div=2)
  5. Software SPI fill_rect @ 0x00040081 (div=1)
  6. Hardware GOUDA OvlLayer0 DMA blit @ 0x00040101 (div=2) from 0xA2540000
  7. Hardware GOUDA OvlLayer0 DMA blit @ 0x00040081 (div=1) from 0xA2540000
  (plus shows a crisp 128x160 test pattern via OvlLayer0 for 2s so user can inspect)

Safety:
  - Uses ONLY free PSRAM (0xA2500000..0xA254FFFF).
  - Bounded poll loop on GOUDA blit status so it can never hang.
  - Saves/restores SYS_IRQ and feeds WDT continuously.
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
    LCD_INIT_TABLES, NOP,
    R_A0, R_A1, R_A2, R_A3, R_RA, R_S0, R_S1, R_S2, R_S3, R_S4, R_S5, R_S6, R_S7,
    R_SP, R_T0, R_T1, R_T2, R_T3, R_T4, R_T5, R_T6, R_T7, R_T8, R_T9, R_V0, R_ZERO,
    addiu, addu, and_, andi, assemble, beq, bne, emit_bytes, j_, jal_, jr_ra, la,
    lbu, li32, lw, or_, ori, sh, sll, sltu, srl, subu, sw, xor_,
)

CODE_BASE = 0xA2500000
RES_ADDR  = 0xA2510000
FB_ADDR   = 0xA2540000   # 128x160x2 = 40,960 B LE RGB565 framebuffer
FRAMES    = 10

DIV_CFGS = [
    ("div=10 (0x00040501)", 0x00040501),
    ("div=5  (0x00040281)", 0x00040281),
    ("div=3  (0x00040181)", 0x00040181),
    ("div=2  (0x00040101)", 0x00040101),
    ("div=1  (0x00040081)", 0x00040081),
]


def build_probe() -> bytes:
    init_blob = bytearray()
    for op, val in LCD_INIT_TABLES["gc9109"]["seq"]:
        init_blob.extend((op, val & 0xFF))
    init_blob.extend((0xFF, 0x00))

    ops = [
        # Save $ra and SYS_IRQ, mask IRQs
        *li32(R_S7, RES_ADDR),
        sw(R_RA, 0x00, R_S7),
        *li32(R_T0, 0xa1a01000),
        lw(R_T1, 0x14, R_T0), NOP, sw(R_T1, 0x04, R_S7),
        lw(R_T1, 0x08, R_T0), NOP, sw(R_T1, 0x08, R_S7),
        *li32(R_T1, 0xFFFFFFFF), sw(R_T1, 0x0c, R_T0),

        # Stop WDT
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),

        # Snapshot pre-init GOUDA regs
        *li32(R_S6, 0xa1a21000),
        lw(R_T0, 0x90, R_S6), NOP, sw(R_T0, 0x10, R_S7),
        lw(R_T0, 0x7c, R_S6), NOP, sw(R_T0, 0x14, R_S7),
        lw(R_T0, 0x84, R_S6), NOP, sw(R_T0, 0x18, R_S7),
        lw(R_T0, 0x04, R_S6), NOP, sw(R_T0, 0x1c, R_S7),
        # Also snapshot SYS_CLK_CFG (0xa1a00004)
        *li32(R_T0, 0xa1a00004), lw(R_T1, 0, R_T0), NOP, sw(R_T1, 0x20, R_S7),

        # Reset & init GC9109 LCD at safe baseline 0x00040501
        *li32(R_S0, 0xa1a03000), ori(R_S1, R_ZERO, 0x04),
        sw(R_S1, 0x14, R_S0), ori(R_A0, R_ZERO, 5), jal_("delay_ms"), NOP,
        sw(R_S1, 0x10, R_S0), ori(R_A0, R_ZERO, 20), jal_("delay_ms"), NOP,
        *li32(R_T0, 0x00040501), sw(R_T0, 0x90, R_S6),
        *li32(R_T0, 0x00000060), sw(R_T0, 0x7c, R_S6),
        sw(R_ZERO, 0x84, R_S6),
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

        # Magic header
        *li32(R_T0, 0x60DA0001), sw(R_T0, 0x24, R_S7),

        # Test 1..5: Software SPI fill_rect across dividers (store ticks at +0x30..+0x40)
        *la(R_S4, "div_tbl"),
        addiu(R_S5, R_S7, 0x30),
        ori(R_S3, R_ZERO, len(DIV_CFGS)),
        "dv_lp",
        beq(R_S3, R_ZERO, "dv_dn"), NOP,
        lw(R_T0, 0, R_S4), NOP, sw(R_T0, 0x90, R_S6),
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),
        *li32(R_T0, 0xa1a02014), lw(R_S2, 0, R_T0), NOP,
        ori(R_S1, R_ZERO, FRAMES),
        "sw_f",
        beq(R_S1, R_ZERO, "sw_fd"), NOP,
        andi(R_T0, R_S1, 1),
        beq(R_T0, R_ZERO, "sc0"), NOP,
        *li32(R_T0, 0x07FF), j_("sc1"), NOP,
        "sc0", *li32(R_T0, 0x10A6),
        "sc1",
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 0), ori(R_A2, R_ZERO, 128), ori(R_A3, R_ZERO, 160),
        jal_("fill_rect"), NOP,
        addiu(R_S1, R_S1, -1), j_("sw_f"), NOP,
        "sw_fd",
        *li32(R_T0, 0xa1a02014), lw(R_T1, 0, R_T0), NOP,
        subu(R_T1, R_T1, R_S2), sw(R_T1, 0, R_S5),
        addiu(R_S4, R_S4, 4), addiu(R_S5, R_S5, 4), addiu(R_S3, R_S3, -1), j_("dv_lp"), NOP,
        "dv_dn",

        # Build crisp 128x160 LE RGB565 test pattern in FB_ADDR (0xA2540000)
        # Checkerboard + RGB color stripes so orientation/endianness/SPI glitches show immediately
        *li32(R_S0, FB_ADDR),
        ori(R_S1, R_ZERO, 0),  # y = 0..159
        "fb_y",
        ori(R_T0, R_ZERO, 160), beq(R_S1, R_T0, "fb_dn"), NOP,
        ori(R_S2, R_ZERO, 0),  # x = 0..127
        "fb_x",
        ori(R_T0, R_ZERO, 128), beq(R_S2, R_T0, "fb_yn"), NOP,
        # Pick stripe color by y: <40 red, <80 green, <120 blue, >=120 checker cyan/navy
        ori(R_T0, R_ZERO, 40), sltu(R_T1, R_S1, R_T0), beq(R_T1, R_ZERO, "fy1"), NOP,
        *li32(R_T2, 0xF800), j_("fp_st"), NOP,
        "fy1", ori(R_T0, R_ZERO, 80), sltu(R_T1, R_S1, R_T0), beq(R_T1, R_ZERO, "fy2"), NOP,
        *li32(R_T2, 0x07E0), j_("fp_st"), NOP,
        "fy2", ori(R_T0, R_ZERO, 120), sltu(R_T1, R_S1, R_T0), beq(R_T1, R_ZERO, "fy3"), NOP,
        *li32(R_T2, 0x001F), j_("fp_st"), NOP,
        "fy3",
        srl(R_T3, R_S1, 3), srl(R_T4, R_S2, 3), xor_(R_T3, R_T3, R_T4), andi(R_T3, R_T3, 1),
        beq(R_T3, R_ZERO, "fc_dk"), NOP,
        *li32(R_T2, 0x07FF), j_("fp_st"), NOP,
        "fc_dk", *li32(R_T2, 0x0821),
        "fp_st",
        # Add white border
        beq(R_S1, R_ZERO, "fw_bd"), NOP,
        ori(R_T0, R_ZERO, 159), beq(R_S1, R_T0, "fw_bd"), NOP,
        beq(R_S2, R_ZERO, "fw_bd"), NOP,
        ori(R_T0, R_ZERO, 127), beq(R_S2, R_T0, "fw_bd"), NOP,
        j_("fw_wr"), NOP,
        "fw_bd", *li32(R_T2, 0xFFFF),
        "fw_wr",
        sh(R_T2, 0, R_S0), addiu(R_S0, R_S0, 2),
        addiu(R_S2, R_S2, 1), j_("fb_x"), NOP,
        "fb_yn", addiu(R_S1, R_S1, 1), j_("fb_y"), NOP,
        "fb_dn",

        # Configure GOUDA OvlLayer0 for 128x160 RGB565 LE framebuffer @ FB_ADDR
        # 0x40: enable(bit31) | (stride=256 << 2) | fmt=RGB565(1)
        # 0x44: tl=(0,0), 0x48: br=(159<<16)|127, 0x4c: alpha=0xFF<<20 (0x0FF00000), 0x50: FB_ADDR
        *li32(R_T0, 0x80000401), sw(R_T0, 0x40, R_S6),
        sw(R_ZERO, 0x44, R_S6),
        *li32(R_T0, (159 << 16) | 127), sw(R_T0, 0x48, R_S6),
        *li32(R_T0, 0x0FF00000), sw(R_T0, 0x4c, R_S6),
        *li32(R_T0, FB_ADDR), sw(R_T0, 0x50, R_S6),
        sw(R_ZERO, 0x1c, R_S6),  # disable vid layer

        # Test 6: Hardware OvlLayer0 blit @ div=2 (0x00040101) -> +0x48, timeout count -> +0x4c
        *li32(R_T0, 0x00040101), sw(R_T0, 0x90, R_S6),
        jal_("bench_hw_blit"), NOP,
        sw(R_V0, 0x48, R_S7), sw(R_A3, 0x4c, R_S7),

        # Test 7: Hardware OvlLayer0 blit @ div=1 (0x00040081) -> +0x50, timeout count -> +0x54
        *li32(R_T0, 0x00040081), sw(R_T0, 0x90, R_S6),
        jal_("bench_hw_blit"), NOP,
        sw(R_V0, 0x50, R_S7), sw(R_A3, 0x54, R_S7),

        # Test 8: Hardware OvlLayer0 blit @ div=3 (0x00040181) -> +0x58, timeout count -> +0x5c
        *li32(R_T0, 0x00040181), sw(R_T0, 0x90, R_S6),
        jal_("bench_hw_blit"), NOP,
        sw(R_V0, 0x58, R_S7), sw(R_A3, 0x5c, R_S7),

        # Brief 1.5s hold so user can see test pattern from OvlLayer0!
        ori(R_A0, R_ZERO, 1500), jal_("delay_ms"), NOP,

        # Disable OvlLayer0 and restore safe baseline clock
        sw(R_ZERO, 0x40, R_S6),
        *li32(R_T0, 0x00040501), sw(R_T0, 0x90, R_S6),

        # Mark done, restore SYS_IRQ, return to BootROM
        *li32(R_T0, 0x60DA00FF), sw(R_T0, 0x28, R_S7),
        *li32(R_T0, 0xa1a01000),
        lw(R_T1, 0x08, R_S7), NOP, sw(R_T1, 0x08, R_T0),
        lw(R_T1, 0x04, R_S7), NOP, sw(R_T1, 0x14, R_T0),
        lw(R_RA, 0x00, R_S7), NOP,
        *li32(R_V0, 0x60DA00FF),
        jr_ra(), NOP,

        # bench_hw_blit -> V0 = elapsed ticks for FRAMES blits, A3 = timeouts
        "bench_hw_blit",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),
        *li32(R_T0, 0xa1a02014), lw(R_S2, 0, R_T0), NOP,
        ori(R_S1, R_ZERO, FRAMES), ori(R_A3, R_ZERO, 0),
        "hb_lp",
        beq(R_S1, R_ZERO, "hb_dn"), NOP,
        # Ensure GOUDA idle
        *li32(R_T3, 0x00100000),
        "hb_w0", lw(R_T2, 0x04, R_S6), NOP, andi(R_T2, R_T2, 0x11),
        beq(R_T2, R_ZERO, "hb_go"), NOP,
        addiu(R_T3, R_T3, -1), bne(R_T3, R_ZERO, "hb_w0"), NOP,
        addiu(R_A3, R_A3, 1), j_("hb_nx"), NOP,
        "hb_go",
        # Send GC9109 window + 0x2C (preserve R_A3 timeout count in R_S3!)
        addu(R_S3, R_A3, R_ZERO),
        ori(R_A0, R_ZERO, 0), ori(R_A1, R_ZERO, 0), ori(R_A2, R_ZERO, 127), ori(R_A3, R_ZERO, 159),
        jal_("set_win"), NOP,
        addu(R_A3, R_S3, R_ZERO),
        # Trigger OvlLayer0 hardware blit
        sw(R_ZERO, 0x10, R_S6),
        *li32(R_T0, (159 << 16) | 127), sw(R_T0, 0x14, R_S6),
        *li32(R_T0, 0x00000060), sw(R_T0, 0x7c, R_S6),
        sw(R_ZERO, 0x0c, R_S6),
        sw(R_ZERO, 0x84, R_S6),
        ori(R_T0, R_ZERO, 1), sw(R_T0, 0x00, R_S6),
        # Wait for blit complete (bounded!)
        *li32(R_T3, 0x00400000),
        "hb_w1", lw(R_T2, 0x04, R_S6), NOP, andi(R_T2, R_T2, 0x11),
        beq(R_T2, R_ZERO, "hb_nx"), NOP,
        addiu(R_T3, R_T3, -1), bne(R_T3, R_ZERO, "hb_w1"), NOP,
        addiu(R_A3, R_A3, 1),
        "hb_nx",
        addiu(R_S1, R_S1, -1), j_("hb_lp"), NOP,
        "hb_dn",
        *li32(R_T0, 0xa1a02014), lw(R_V0, 0, R_T0), NOP,
        subu(R_V0, R_V0, R_S2),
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

        "init_data", *emit_bytes(bytes(init_blob)),
        "div_tbl", *[val for _, val in DIV_CFGS],
    ]
    return assemble(ops, base=CODE_BASE)


def main() -> int:
    ap = argparse.ArgumentParser(description="Benchmark GOUDA SPI dividers & hardware OvlLayer0 blit")
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--no-wait", action="store_true")
    ap.add_argument("--wait-timeout", type=int, default=180)
    args = ap.parse_args()

    blob = build_probe()
    hazards = check_load_use_hazards(blob)
    print(f"[dry-run] probe_gouda_speed: {len(blob)}B ({CODE_BASE:#x}..{CODE_BASE+len(blob):#x}), hazards={hazards}", flush=True)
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

    def recv_pkt(timeout_s=10.0):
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
                rx_buf.extend(bytes(dev.read(0x81, 2048, timeout=200)))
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
        assert read_block(addr, len(data), 2) == data, f"Write verify mismatch at {addr:#x}"

    def call(pc, param=0, timeout_s=5.0):
        rx_buf.clear()
        write_mem(0x81c000a0, struct.pack("<5I", 0xFF, pc, 0, param, 0xBADC0FFE))
        send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
        p1 = recv_pkt(2.0)
        p2 = recv_pkt(timeout_s)
        return struct.unpack("<I", read_block(0x81c000b0, 4, 1))[0], p1, p2

    # Enable backlight via verified PMU helpers
    write_mem(0xa1c01b00, build_test_pmu_rd(0xa1c01b00))
    write_mem(0xa1c01c00, build_test_pmu_wr(0xa1c01c00))
    p02, p03, p04, p1a = [call(0xa1c01b00, r)[0] for r in (0x02, 0x03, 0x04, 0x1a)]
    for reg, val in [
        (0x03, p03 & ~((1 << 7) | (1 << 6))),
        (0x04, p04 & ~1),
        (0x02, p02 | 16),
        (0x1a, (p1a & ~((1 << 2) | (0xf << 8))) | (12 << 8)),
    ]:
        call(0xa1c01c00, (reg << 16) | (val & 0xffff))

    # Upload probe & execute
    write_mem(CODE_BASE, blob)
    print(f"Uploaded {len(blob)}B @ 0x{CODE_BASE:08X}, running {FRAMES}-frame GOUDA benchmarks...", flush=True)
    ret, p1, p2 = call(CODE_BASE, 0, timeout_s=25.0)
    print(f"Returned 0x{ret:08X} (p1={p1[4:8].hex()}, p2={p2[4:8].hex()})", flush=True)

    res = read_block(RES_ADDR, 0x64)
    words = struct.unpack("<25I", res)
    print(f"\nPre-init GOUDA snapshot:")
    print(f"  spilcd_cfg (+0x90) = 0x{words[4]:08X}")
    print(f"  lcd_ctrl   (+0x7c) = 0x{words[5]:08X}")
    print(f"  lcd_timing (+0x84) = 0x{words[6]:08X}")
    print(f"  status     (+0x04) = 0x{words[7]:08X}")
    print(f"  SYS_CLK_CFG        = 0x{words[8]:08X}")
    print(f"  magic/done         = 0x{words[9]:08X} / 0x{words[10]:08X}")

    def fmt_fps(label, ticks, to=None):
        ms = ticks / 16.384
        fps = (FRAMES * 1000.0 / ms) if ms > 0 else 0.0
        extra = f", timeouts={to}" if to is not None else ""
        print(f"  {label:<32} : {ms:7.1f} ms ({FRAMES}f) -> {fps:5.2f} FPS{extra}")

    print(f"\nSoftware SPI fill_rect ({FRAMES} x 128x160 RGB565):")
    for i, (label, _) in enumerate(DIV_CFGS):
        fmt_fps(label, words[12 + i])

    print(f"\nHardware GOUDA OvlLayer0 DMA blit ({FRAMES} x 128x160 RGB565 from 0xA2540000):")
    fmt_fps("HW blit div=3 (0x00040181)", words[22], words[23])
    fmt_fps("HW blit div=2 (0x00040101)", words[18], words[19])
    fmt_fps("HW blit div=1 (0x00040081)", words[20], words[21])
    return 0


if __name__ == "__main__":
    sys.exit(main())
