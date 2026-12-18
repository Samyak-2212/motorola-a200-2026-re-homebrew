#!/usr/bin/env python3
"""
Progressive hardware bisect + PMU/Backlight/LCD bringup + Neon Snake launcher.
Each test runs as a tiny isolated MIPS32 stub at a unique SRAM address so any
failure is localized to the exact step while earlier results remain printed.
"""
import argparse
import struct
import time
import sys
import os

_ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), ".."))
for _p in (os.path.dirname(__file__), os.path.join(_ROOT, "apps", "games", "neon_snake")):
    if _p not in sys.path:
        sys.path.insert(0, _p)
from ram_game import (
    NOP, lui, ori, addiu, andi, lw, sw, sll, srl, or_, and_, addu, subu, sltu,
    beq, bne, j_, jr_ra, li32, assemble, build_snake_game,
    R_ZERO, R_V0, R_A0, R_T0, R_T1, R_T2, R_T3, R_T4, R_SP, R_RA,
)

def build_test_mmio_rd(base, addr):
    return assemble([
        *li32(R_T0, addr),
        lw(R_V0, 0, R_T0),
        NOP,
        jr_ra(),
        NOP,
    ], base=base)

def build_test_stack(base):
    return assemble([
        addiu(R_SP, R_SP, -16),
        sw(R_RA, 12, R_SP),
        *li32(R_T0, 0xCAFE0002),
        sw(R_T0, 4, R_SP),
        lw(R_V0, 4, R_SP),
        lw(R_RA, 12, R_SP),
        NOP,
        jr_ra(),
        addiu(R_SP, R_SP, 16),
    ], base=base)

def build_test_clocks(base):
    return assemble([
        *li32(R_T0, 0xa1a00000),
        *li32(R_T1, 0x00a50001),
        sw(R_T1, 0x00, R_T0),
        ori(R_T1, R_ZERO, 0x0040),
        sw(R_T1, 0x18, R_T0),
        ori(R_T1, R_ZERO, 0x0400),
        sw(R_T1, 0x24, R_T0),
        lw(R_V0, 0x14, R_T0),
        NOP,
        jr_ra(),
        NOP,
    ], base=base)

def build_test_pmu_rd(base):
    # $a0 = PMU reg
    return assemble([
        *li32(R_T0, 0xa1a00000),
        *li32(R_T1, 0x00a50001),
        sw(R_T1, 0x00, R_T0),
        ori(R_T1, R_ZERO, 0x0400),
        sw(R_T1, 0x24, R_T0),

        *li32(R_T0, 0xa1a13000),
        *li32(R_T1, 0x10040007),
        sw(R_T1, 0x0c, R_T0),
        *li32(R_T1, 0x2019d821),
        sw(R_T1, 0x00, R_T0),
        sw(R_ZERO, 0x1c, R_T0),

        ori(R_T2, R_ZERO, 32),
        "dr",
        lw(R_T1, 0x04, R_T0),
        NOP,
        srl(R_T3, R_T1, 24),
        andi(R_T3, R_T3, 0x1f),
        beq(R_T3, R_ZERO, "dr_ok"),
        NOP,
        lw(R_T4, 0x08, R_T0),
        addiu(R_T2, R_T2, -1),
        bne(R_T2, R_ZERO, "dr"),
        NOP,
        "dr_ok",

        andi(R_T1, R_A0, 0x1ff),
        sll(R_T1, R_T1, 16),
        *li32(R_T2, 0x82000000),
        or_(R_T1, R_T1, R_T2),
        sw(R_T1, 0x08, R_T0),

        *li32(R_T3, 50000),
        "wait",
        lw(R_T1, 0x04, R_T0),
        NOP,
        andi(R_T2, R_T1, 1),
        bne(R_T2, R_ZERO, "nxt"),
        NOP,
        srl(R_T2, R_T1, 24),
        andi(R_T2, R_T2, 0x1f),
        bne(R_T2, R_ZERO, "got"),
        NOP,
        "nxt",
        addiu(R_T3, R_T3, -1),
        bne(R_T3, R_ZERO, "wait"),
        NOP,
        *li32(R_V0, 0xDEAD0000),
        andi(R_T1, R_T1, 0xffff),
        jr_ra(),
        or_(R_V0, R_V0, R_T1),
        "got",
        lw(R_V0, 0x08, R_T0),
        NOP,
        jr_ra(),
        andi(R_V0, R_V0, 0xffff),
    ], base=base)

def build_test_pmu_wr(base):
    # $a0 = (reg << 16) | (val & 0xffff)
    return assemble([
        *li32(R_T0, 0xa1a13000),
        *li32(R_T1, 0x01ffffff),
        and_(R_T1, R_A0, R_T1),
        sw(R_T1, 0x08, R_T0),
        *li32(R_T3, 50000),
        "w",
        lw(R_T1, 0x04, R_T0),
        NOP,
        andi(R_T2, R_T1, 1),
        bne(R_T2, R_ZERO, "n"),
        NOP,
        srl(R_T2, R_T1, 16),
        andi(R_T2, R_T2, 0x1f),
        addiu(R_T4, R_T2, -16),
        beq(R_T4, R_ZERO, "ok"),
        NOP,
        "n",
        addiu(R_T3, R_T3, -1),
        bne(R_T3, R_ZERO, "w"),
        NOP,
        *li32(R_V0, 0xDEAD0000),
        andi(R_T1, R_T1, 0xffff),
        jr_ra(),
        or_(R_V0, R_V0, R_T1),
        "ok",
        jr_ra(),
        ori(R_V0, R_ZERO, 1),
    ], base=base)

def build_test_mmio_wr(base, addr):
    # $a0 = val
    return assemble([
        *li32(R_T0, addr),
        sw(R_A0, 0, R_T0),
        jr_ra(),
        ori(R_V0, R_ZERO, 1),
    ], base=base)

def build_test_lcd_rd(base):
    # Reads GOUDA SPI LCD ID: $a0 = (rxbytes<<20) | spicfg, $a1? no, fixed cmd=0x04 or 0xdc: pass (cmd<<24)|((rxbytes&7)<<20)|spicfg!
    return assemble([
        *li32(R_T0, 0xa1a21000),
        ori(R_T1, R_ZERO, 0x60),
        sw(R_T1, 0x7c, R_T0),
        *li32(R_T1, 0x30311),
        sw(R_T1, 0x80, R_T0),
        sw(R_ZERO, 0x84, R_T0),

        *li32(R_T1, 0x00ffffff),
        and_(R_T2, R_A0, R_T1), # spicfg | (rxbytes<<20)
        *li32(R_T3, 0x00800000),
        or_(R_T3, R_T2, R_T3),
        sw(R_T3, 0x90, R_T0),

        srl(R_T4, R_A0, 24),    # cmd
        *li32(R_T3, 0x00020000),
        or_(R_T4, R_T4, R_T3),
        sw(R_T4, 0x8c, R_T0),

        *li32(R_T3, 50000),
        "wait",
        lw(R_T1, 0x04, R_T0),
        NOP,
        andi(R_T4, R_T1, 0x10),
        beq(R_T4, R_ZERO, "ok"),
        NOP,
        addiu(R_T3, R_T3, -1),
        bne(R_T3, R_ZERO, "wait"),
        NOP,
        "ok",
        lw(R_V0, 0x94, R_T0),
        *li32(R_T1, 0x000fffff),
        and_(R_T2, R_T2, R_T1),
        sw(R_T2, 0x90, R_T0),
        jr_ra(),
        NOP,
    ], base=base)

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--no-wait", action="store_true")
    args = ap.parse_args()

    s_mmio = build_test_mmio_rd(0xa1c00820, 0xa1a24008)
    s_stk  = build_test_stack(0xa1c00860)
    s_clk  = build_test_clocks(0xa1c008a0)
    s_prd  = build_test_pmu_rd(0xa1c00900)
    s_pwr  = build_test_pmu_wr(0xa1c00a40)
    s_lrd  = build_test_lcd_rd(0xa1c00b00)
    print(f"[dry-run] sizes: mmio={len(s_mmio)}B stk={len(s_stk)}B clk={len(s_clk)}B prd={len(s_prd)}B pwr={len(s_pwr)}B lrd={len(s_lrd)}B", flush=True)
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
            dev = d
            time.sleep(0.25)
            break
        time.sleep(0.1)
    if dev is None:
        print("TIMEOUT waiting for reconnect.")
        raise SystemExit(1)

    dev.set_configuration()

    def drain():
        try:
            while True:
                dev.read(0x81, 1024, timeout=30)
        except Exception:
            pass

    def send_pkt(body):
        crc = 0
        for b in body: crc ^= b
        dev.write(0x01, b"\xAD" + struct.pack(">HB", len(body) + 1, 0xFF) + body + bytes([(~crc) & 0xFF]), timeout=2000)

    def read_block(addr, size, rid=1):
        out = bytearray()
        while len(out) < size:
            chunk = min(256, size - len(out))
            send_pkt(struct.pack("<BIB", 0x03, addr + len(out), rid) + struct.pack(">H", chunk))
            buf = bytearray()
            while len(buf) < chunk + 6:
                buf.extend(bytes(dev.read(0x81, 2048, timeout=2000)))
            out.extend(buf[5:5 + chunk])
        return bytes(out)

    def write_mem(addr, data):
        for off in range(0, len(data), 128):
            send_pkt(struct.pack("<BI", 0x83, addr + off) + data[off:off + 128])
        assert read_block(addr, len(data), 2) == data

    def call(pc, param=0, sp=0):
        ctx = struct.pack("<5I", 0xFF, pc, sp, param, 0)
        write_mem(0x81c000a0, ctx)
        send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
        time.sleep(0.04)
        drain()
        return struct.unpack("<I", read_block(0x81c000b0, 4, 1))[0]

    # Step 0: Check SRAM alias (read-only) & Step 1: Stack test using BootROM SP (sp=0)
    a00 = struct.unpack("<I", read_block(0x81c000a0, 4, 1))[0]
    a40 = struct.unpack("<I", read_block(0xa1c040a0, 4, 1))[0]
    print(f"Step 0 SRAM check: 0x81c000a0={a00:#010x} 0xa1c040a0={a40:#010x}", flush=True)

    write_mem(0xa1c00860, s_stk)
    print(f"Step 1 (stack sp=0 BootROM SP): {call(0xa1c00860):#010x}", flush=True)

    # Step 2: SYS_CTRL clocks at 0xa1c008a0
    write_mem(0xa1c008a0, s_clk)
    print(f"Step 2 (clocks SYS_CTRL):       {call(0xa1c008a0):#010x}", flush=True)

    # Step 3: MMIO read tests (one by one)
    for i, (nm, addr) in enumerate([
        ("CFG_GPIO", 0xa1a24008),
        ("CFG_ALT",  0xa1a2400c),
        ("KP_DATA_L",0xa1a05000),
        ("OSTIMER",  0xa1a02014),
        ("GOUDA_ST", 0xa1a21004),
        ("GPIO_OEN", 0xa1a03000),
        ("GPIO_VAL", 0xa1a0300c),
    ]):
        base = 0xa1c00c00 + i * 0x20
        write_mem(base, build_test_mmio_rd(base, addr))
        v = call(base)
        print(f"Step 3 [{nm:9s} @ {addr:#x}] = {v:#010x}", flush=True)

    # Step 4: PMU reads (0x00, 0x02, 0x03, 0x04, 0x1a)
    write_mem(0xa1c00900, s_prd)
    pmu = {}
    for r in [0x00, 0x02, 0x03, 0x04, 0x1a]:
        v = call(0xa1c00900, r)
        pmu[r] = v
        print(f"Step 4 PMU[0x{r:02x}] = {v:#010x}", flush=True)

    # Step 5: Enable VLCD + Backlight + Reset GPIO_2 + Probe LCD ID
    write_mem(0xa1c00a40, s_pwr)
    if (pmu[0x00] >> 16) != 0xDEAD:
        for reg, val in [
            (0x03, pmu[0x03] & ~(1 << 7)),
            (0x04, pmu[0x04] & ~(1 << 0)),
            (0x02, pmu[0x02] | (1 << 4)),
            (0x1a, (pmu[0x1a] & ~((1 << 2) | (0xf << 8))) | (12 << 8)),
        ]:
            res = call(0xa1c00a40, (reg << 16) | (val & 0xffff))
            rb  = call(0xa1c00900, reg)
            print(f"Step 5 wr PMU[0x{reg:02x}]={val:#06x} -> res={res:#x} rb={rb:#06x}", flush=True)

    # Toggle GPIO_2 reset
    for tag, addr, val in [
        ("GPIO_OUT", 0xa1a03004, 4),
        ("GPIO_SET", 0xa1a03010, 4),
        ("GPIO_CLR", 0xa1a03014, 4),
        ("GPIO_SET", 0xa1a03010, 4),
    ]:
        write_mem(0xa1c00d00, build_test_mmio_wr(0xa1c00d00, addr))
        call(0xa1c00d00, val)
        time.sleep(0.02)

    # Probe LCD ID
    write_mem(0xa1c00b00, s_lrd)
    id4l = call(0xa1c00b00, (0x04 << 24) | (4 << 20) | 0x00000a01)
    id3l = call(0xa1c00b00, (0x04 << 24) | (4 << 20) | 0x00040a01)
    iddc = call(0xa1c00b00, (0xdc << 24) | (2 << 20) | 0x00000a01)
    print(f"Step 6 LCD probe: 4L_04={id4l:#010x} 3L_04={id3l:#010x} 4L_dc={iddc:#010x}", flush=True)

    drv = "gc9106"
    if ((id3l >> 8) & 0xffff) == 0x9109:
        drv = "gc9109"
    elif (iddc & 0xffff) == 0xf0f0:
        drv = "st7735"
    print(f"Step 7 Launching RAM Neon Snake ({drv}) at 0xa1c00800!", flush=True)
    game_bin = build_snake_game(drv)
    write_mem(0xa1c00800, game_bin)
    ctx = struct.pack("<5I", 0xFF, 0xa1c00800, 0, 0, 0)
    write_mem(0x81c000a0, ctx)
    send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
    print("Neon Snake launched in SRAM! Controls: D-pad or 2/4/6/8, 5/OK=Play/Retry, *+#=Exit to USB.", flush=True)

if __name__ == "__main__":
    main()
