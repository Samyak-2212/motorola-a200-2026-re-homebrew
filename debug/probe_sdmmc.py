#!/usr/bin/env python3
"""
Read-only, RAM-only SDMMC Card Wakeup & CMD8 Diagnostic Probe (v3) for Moto A200 2026.

Tests:
  1. Baseline CMD8 (0x1AA) with cfg variants: 0x0011, 0x0013, 0x0031
     recording exact (status, resp_idx, r7, int_status, wait_loops).
  2. Safe single-bit PMU[0x03] LDO sweep (with full restore after each step!)
     to identify which bit powers V_MMC on the microSD slot.
  3. Also sweeps PMU[0x04] single bits currently set to 1 (optional via --sweep-p04).

Strictly read-only on flash & SD card: only sends CMD0 / CMD8 / CMD55 / ACMD41.
"""
from __future__ import annotations

import argparse
import os
import struct
import sys
import time

_ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), ".."))
for _p in (os.path.dirname(__file__), os.path.join(_ROOT, "apps", "games", "neon_snake")):
    if _p not in sys.path:
        sys.path.insert(0, _p)
from bisect_hw import build_test_pmu_rd, build_test_pmu_wr
from neon_snake_live import check_load_use_hazards
from ram_game import (
    NOP, R_A0, R_A1, R_A2, R_RA, R_S0, R_S1, R_S2, R_S7, R_SP,
    R_T0, R_T1, R_T2, R_T3, R_T4, R_V0, R_ZERO,
    addiu, addu, and_, andi, assemble, beq, bne, j_, jal_, jr_ra, li32, lw, ori, sll, sltu, subu, sw,
)

RESULT_ADDR = 0xa1c01a00


def build_cmd8_probe(base: int = 0xa1c00800, res_addr: int = RESULT_ADDR) -> bytes:
    """
    Runs SDMMC open + CMD0 + CMD8(0x1AA) with cfg param passed in $a0 (0 => 0x0011).
    Writes 8 words to res_addr:
      +0x00: status_open
      +0x04: cmd8_cfg_used
      +0x08: cmd8_status_after
      +0x0c: cmd8_resp_idx
      +0x10: cmd8_r7 (RESP_ARG3)
      +0x14: cmd8_int_status
      +0x18: cmd8_wait_loops
      +0x1c: cmd8_cfg_after
    """
    ops = [
        addiu(R_SP, R_SP, -28),
        sw(R_RA, 24, R_SP), sw(R_S7, 20, R_SP), sw(R_S2, 16, R_SP),
        sw(R_S1, 12, R_SP), sw(R_S0, 8, R_SP),

        # Stop WDT
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),

        addu(R_S2, R_A0, R_ZERO),  # S2 = cmd8_cfg
        bne(R_S2, R_ZERO, "cfg_ok"), NOP,
        ori(R_S2, R_ZERO, 0x11),
        "cfg_ok",

        *li32(R_S7, res_addr),
        # SYS_CTRL clock enable & reset release
        *li32(R_S0, 0xa1a00000),
        *li32(R_T0, 0x00A50001), sw(R_T0, 0x00, R_S0),
        *li32(R_T0, 0x02000000), sw(R_T0, 0x08, R_S0),
        ori(R_T0, R_ZERO, 0x20), sw(R_T0, 0x24, R_S0),
        lw(R_T1, 0x20, R_S0), NOP,
        *li32(R_T2, 0xFFFFFFDF), and_(R_T1, R_T1, R_T2),
        sw(R_T1, 0x20, R_S0),
        *li32(R_T0, 0x00A50000), sw(R_T0, 0x00, R_S0),

        # SDMMC init
        *li32(R_S1, 0xa1a17000),
        ori(R_T0, R_ZERO, 0x01), sw(R_T0, 0x00, R_S1),
        sw(R_ZERO, 0x834, R_S1),
        ori(R_T0, R_ZERO, 0x7F), sw(R_T0, 0x83c, R_S1),
        ori(R_T0, R_ZERO, 0x10), sw(R_T0, 0x840, R_S1),
        ori(R_T0, R_ZERO, 0x01), sw(R_T0, 0x824, R_S1),
        *li32(R_T0, 0xFF), sw(R_T0, 0x838, R_S1),

        ori(R_A0, R_ZERO, 15), jal_("delay_ms"), NOP,
        lw(R_T0, 0x804, R_S1), NOP, sw(R_T0, 0x00, R_S7),
        sw(R_S2, 0x04, R_S7),

        # CMD0
        ori(R_A0, R_ZERO, 0), addu(R_A1, R_ZERO, R_ZERO), ori(R_A2, R_ZERO, 0x01),
        jal_("send_cmd"), NOP,
        ori(R_A0, R_ZERO, 10), jal_("delay_ms"), NOP,

        # CMD8 (0x1AA)
        ori(R_A0, R_ZERO, 8), *li32(R_A1, 0x000001AA), addu(R_A2, R_S2, R_ZERO),
        jal_("send_cmd"), NOP,

        lw(R_T0, 0x804, R_S1), NOP, sw(R_T0, 0x08, R_S7),
        lw(R_T0, 0x810, R_S1), NOP, sw(R_T0, 0x0c, R_S7),
        lw(R_T0, 0x814, R_S1), NOP, sw(R_T0, 0x10, R_S7),
        lw(R_T0, 0x830, R_S1), NOP, sw(R_T0, 0x14, R_S7),
        sw(R_V0, 0x18, R_S7),
        lw(R_T0, 0x800, R_S1), NOP, sw(R_T0, 0x1c, R_S7),

        lw(R_V0, 0x10, R_S7),  # return R7 directly
        lw(R_S0, 8, R_SP), lw(R_S1, 12, R_SP), lw(R_S2, 16, R_SP),
        lw(R_S7, 20, R_SP), lw(R_RA, 24, R_SP),
        addiu(R_SP, R_SP, 28),
        jr_ra(), NOP,

        # --- Helper: send_cmd(a0=cmd, a1=arg, a2=cfg) -> v0=wait_loops ---
        "send_cmd",
        sw(R_A0, 0x808, R_S1),
        sw(R_A1, 0x80c, R_S1),
        sw(R_A2, 0x800, R_S1),
        addiu(R_V0, R_ZERO, 0),
        *li32(R_T3, 0x00020000),
        "sc_wait",
        addiu(R_V0, R_V0, 1),
        lw(R_T2, 0x804, R_S1), NOP,
        andi(R_T2, R_T2, 0x01),
        beq(R_T2, R_ZERO, "sc_done"), NOP,
        addiu(R_T3, R_T3, -1),
        bne(R_T3, R_ZERO, "sc_wait"), NOP,
        "sc_done",
        jr_ra(), NOP,

        # --- Helper: delay_ms(a0=ms) ---
        "delay_ms",
        *li32(R_T2, 0xa1a02014),
        lw(R_T3, 0, R_T2), NOP,
        sll(R_T4, R_A0, 4),
        "dl_lp",
        lw(R_T0, 0, R_T2), NOP,
        subu(R_T0, R_T0, R_T3),
        sltu(R_T0, R_T0, R_T4),
        bne(R_T0, R_ZERO, "dl_lp"), NOP,
        jr_ra(), NOP,
    ]
    return assemble(ops, base=base)


def main() -> int:
    ap = argparse.ArgumentParser(description="Read-only SDMMC CMD8 & PMU V_MMC sweep probe (v3)")
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--wait-timeout", type=int, default=120)
    ap.add_argument("--no-wait", action="store_true")
    ap.add_argument("--sweep-p03", action="store_true", help="Single-bit sweep of PMU[0x03] (restored after)")
    args = ap.parse_args()

    blob = build_cmd8_probe()
    hazards = check_load_use_hazards(blob)
    end_addr = 0xa1c00800 + len(blob)
    print(f"[dry-run] probe_sdmmc v3: {len(blob)}B (0xa1c00800..{end_addr:#x}), hazards={hazards}", flush=True)
    assert end_addr <= 0xa1c017ff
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

    def run_cmd8(cfg):
        call(0xa1c00800, cfg, timeout_s=5.0)
        return struct.unpack("<8I", read_block(RESULT_ADDR, 0x20, 3))

    write_mem(0xa1c01b00, build_test_pmu_rd(0xa1c01b00))
    write_mem(0xa1c01c00, build_test_pmu_wr(0xa1c01c00))
    write_mem(0xa1c00800, blob)

    p03_orig = call(0xa1c01b00, 0x03)
    print(f"Baseline PMU[0x03] = 0x{p03_orig:04X}", flush=True)

    print("\nCMD8 cfg variant sweep (no PMU change):")
    for cfg in (0x0011, 0x0013, 0x0031, 0x0051):
        st_op, c_used, st_af, ridx, r7, int_st, loops, cfg_af = run_cmd8(cfg)
        print(
            f"  cfg=0x{c_used:04X}: open=0x{st_op:X} st=0x{st_af:X} "
            f"ridx=0x{ridx:X} r7=0x{r7:08X} int=0x{int_st:X} loops={loops} cfg_af=0x{cfg_af:X}",
            flush=True,
        )

    if args.sweep_p03:
        print("\nPMU[0x03] single-bit clear sweep (restores original after each):")
        for bit in (0, 2, 3, 5, 6, 8, 9, 10, 13):
            if not (p03_orig & (1 << bit)):
                continue
            val = p03_orig & ~(1 << bit)
            call(0xa1c01c00, (0x03 << 16) | val)
            st_op, c_used, st_af, ridx, r7, int_st, loops, cfg_af = run_cmd8(0x0011)
            print(
                f"  clear bit {bit:2d} (0x{val:04X}): st=0x{st_af:X} ridx=0x{ridx:X} "
                f"r7=0x{r7:08X} int=0x{int_st:X} loops={loops}",
                flush=True,
            )
            call(0xa1c01c00, (0x03 << 16) | p03_orig)
        print(f"Restored PMU[0x03] = 0x{call(0xa1c01b00, 0x03):04X}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
