#!/usr/bin/env python3
"""
Read-only EBC / MEM_BRIDGE / SYS_CTRL snapshot + exact PSRAM boundary check (0..4KB).
Never runs unverified callbacks or high-offset writes.
"""
from __future__ import annotations

import os
import struct
import sys
import time

_ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), ".."))
for _p in (os.path.dirname(__file__), os.path.join(_ROOT, "apps", "games", "neon_snake")):
    if _p not in sys.path:
        sys.path.insert(0, _p)
from neon_snake_live import check_load_use_hazards
from ram_game import (
    NOP, R_A0, R_A1, R_RA, R_SP, R_T0, R_V0, R_ZERO,
    addiu, assemble, jr_ra, li32, lw, ori, sw,
)


def main() -> int:
    s_rw = assemble([
        lw(R_T0, 0, R_A0), NOP,
        sw(R_A1, 0, R_A0),
        lw(R_V0, 0, R_A0), NOP,
        sw(R_T0, 0, R_A0),
        jr_ra(), NOP,
    ], base=0xa1c00800)
    assert check_load_use_hazards(s_rw) == 0

    import libusb_package
    t0 = time.time()
    print("Waiting up to 180s for Download mode (1E04:0900, 20ms poll)...", flush=True)
    dev = None
    while time.time() - t0 < 180:
        d = libusb_package.find(idVendor=0x1E04, idProduct=0x0900)
        if d is not None:
            deadline = time.time() + 0.5
            while time.time() < deadline:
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
        print("TIMEOUT")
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
                raise TimeoutError("USB timeout")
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

    def read32(addr):
        return struct.unpack("<I", read_block(addr, 4, 1))[0]

    def write_mem(addr, data):
        for off in range(0, len(data), 128):
            send_pkt(struct.pack("<BI", 0x83, addr + off) + data[off:off + 128])
        assert read_block(addr, len(data), 2) == data

    # Read verified MMIO ranges only!
    print("\nVerified MMIO snapshot:", flush=True)
    for addr in (0xa1a00008, 0xa1a00044, 0xa1a00048, 0xa1a0004c, 0xa1a00050,
                 0xa1a04000, 0xa1a0440c, 0xa1a04410, 0xa1a04420, 0xa1a04428, 0xa1a04430,
                 0xa1a25014, 0xa18c0000, 0xa18c0004):
        print(f"  [0x{addr:08x}] = 0x{read32(addr):08X}", flush=True)

    # Read-only scan of 0xA2000000..0xA2000FFF in small steps
    print("\nRead-only PSRAM scan (0xA2000000 + offset):", flush=True)
    for off in (0x0, 0x4, 0x8, 0x10, 0x40, 0x100, 0x400, 0x800, 0xFFC, 0x1000, 0x2000, 0x4000, 0x10000, 0x100000):
        val = read32(0xA2000000 + off)
        print(f"  [0x{0xA2000000 + off:08x}] = 0x{val:08X}", flush=True)

    # Also test 0x82000000 (KSEG0 cached) vs 0xA2000000 (KSEG1 uncached)
    print("\nRead-only KSEG0 0x82000000 check:", flush=True)
    print(f"  [0x82000000] = 0x{read32(0x82000000):08X}", flush=True)
    return 0


if __name__ == "__main__":
    sys.exit(main())
