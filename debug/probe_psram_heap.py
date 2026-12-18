#!/usr/bin/env python3
"""
Clean PSRAM Heap (0xA2500000..0xA27FFFFC) Verify & Execute Probe.

Now we know 0xA2000900..0xA2369820 holds the live retail runtime/ISRs!
0xA2500000 (inside PSRAM_HEAP_START 0xA249FEC0..0xA27FFFFF) is >3 MB of pure free PSRAM.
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
from ram_game import NOP, R_T0, R_T1, R_V0, R_ZERO, assemble, jr_ra, li32, lw, ori, sw


def main() -> int:
    exec_addr = 0xA2500000
    psram_stub = assemble([
        *li32(R_V0, 0xCAFEBEEF),
        jr_ra(),
        NOP,
    ], base=exec_addr)
    assert check_load_use_hazards(psram_stub) == 0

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

    def call(pc, param=0, timeout_s=5.0):
        rx_buf.clear()
        write_mem(0x81c000a0, struct.pack("<5I", 0xFF, pc, 0, param, 0xBADC0FFE))
        send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
        recv_pkt(2.0)
        recv_pkt(timeout_s)
        return read32(0x81c000b0)

    # 1. Read-only check up to 8 MB
    print("\nRead-only PSRAM upper range check:", flush=True)
    for addr in (0xA2200000, 0xA2300000, 0xA2400000, 0xA2500000, 0xA2600000, 0xA2700000, 0xA27FFFFC):
        print(f"  [0x{addr:08x}] = 0x{read32(addr):08X}", flush=True)

    # 2. Write + readback across 3 MB free heap (0xA2500000..0xA27FFFFC)
    print("\nWrite/readback in free PSRAM heap:", flush=True)
    for i, addr in enumerate((0xA2500000, 0xA2580000, 0xA2600000, 0xA2700000, 0xA27FFFFC)):
        pat = 0xBEEF5000 + i
        write_mem(addr, struct.pack("<I", pat))
        rb = read32(addr)
        print(f"  [0x{addr:08x}] wrote=0x{pat:08X} read=0x{rb:08X} ok={rb == pat}", flush=True)

    # 3. Direct MIPS32 execute from PSRAM @ 0xA2500000!
    print(f"\nDirect MIPS32 execute @ 0x{exec_addr:08x}:", flush=True)
    write_mem(exec_addr, psram_stub)
    rv = call(exec_addr)
    print(f"  returned 0x{rv:08X} ({'PASS!' if rv == 0xCAFEBEEF else 'FAIL'})", flush=True)
    return 0


if __name__ == "__main__":
    sys.exit(main())
