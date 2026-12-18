#!/usr/bin/env python3
"""
Read-only keypad bitmask probe over HOST_USB (1E04:0900).
Enables keypad matrix scanning and prints every non-zero (KP_DATA_L, KP_DATA_H)
pair for 20 seconds so you can capture the exact bitmask of any key (e.g. LSK).
"""
from __future__ import annotations

import argparse
import struct
import time


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--wait-timeout", type=int, default=180)
    ap.add_argument("--capture-s", type=int, default=20)
    args = ap.parse_args()

    import libusb_package

    print(f"Waiting up to {args.wait_timeout}s for Download mode (1E04:0900, 20ms poll)...", flush=True)
    t0 = time.time()
    dev = None
    while time.time() - t0 < args.wait_timeout:
        dev = libusb_package.find(idVendor=0x1E04, idProduct=0x0900)
        if dev is not None:
            break
        time.sleep(0.02)
    if dev is None:
        print("TIMEOUT waiting for 1E04:0900.", flush=True)
        return 1

    dev.set_configuration()
    rx_buf = bytearray()

    def recv_pkt(timeout_s: float = 2.0) -> bytes:
        deadline = time.time() + timeout_s
        while True:
            while rx_buf and rx_buf[0] != 0xAD:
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

    def send_pkt(body: bytes) -> None:
        crc = 0
        for b in body:
            crc ^= b
        dev.write(0x01, b"\xAD" + struct.pack(">HB", len(body) + 1, 0xFF) + body + bytes([(~crc) & 0xFF]), timeout=2000)

    def read32(addr: int) -> int:
        send_pkt(struct.pack("<BIB", 0x03, addr, 1) + struct.pack(">H", 4))
        while True:
            pkt = recv_pkt(2.0)
            if pkt[3] == 0xFF and pkt[4] == 1 and len(pkt) == 10:
                return struct.unpack("<I", pkt[5:9])[0]

    def write32(addr: int, val: int) -> None:
        send_pkt(struct.pack("<BII", 0x83, addr, val))

    # Enable keypad matrix scanning
    write32(0xA1A05010, 0x00000000)
    write32(0xA1A05018, 0x00000001)
    write32(0xA1A0500C, 0xFFFF0001)

    print(f"Connected! Press & hold the target button(s) for {args.capture_s}s...", flush=True)
    seen = set()
    deadline = time.time() + args.capture_s
    last = (0, 0, 0)
    while time.time() < deadline:
        kp_l = read32(0xA1A05000)
        kp_h = read32(0xA1A05004)
        kp_s = read32(0xA1A05008)
        cur = (kp_l, kp_h, kp_s)
        if cur != last:
            print(f"  KP_DATA_L=0x{kp_l:08X}  KP_DATA_H=0x{kp_h:08X}  KP_STATUS=0x{kp_s:08X}", flush=True)
            last = cur
        if kp_l or kp_h or (kp_s & 0x80000000):
            seen.add(cur)
        time.sleep(0.03)

    print(f"Done. Unique non-zero states seen: {len(seen)}", flush=True)
    for l_val, h_val, s_val in sorted(seen):
        print(f"  SEEN: KP_L=0x{l_val:08X}  KP_H=0x{h_val:08X}  KP_STATUS=0x{s_val:08X}", flush=True)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
