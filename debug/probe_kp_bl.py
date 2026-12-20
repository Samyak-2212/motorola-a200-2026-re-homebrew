#!/usr/bin/env python3
"""
Live keypad backlight probe for Motorola Moto A200 2026 (RDA8809 / PMU 0x1274).

Snapshots PMU[0x00..0x37], PWM/PWL (0xA1A06000), and GPIO (0xA1A03000), then
briefly toggles safe LED/backlight candidates (2.0 s each, restoring right after)
so the user can report which step lights up the keypad backlight.
"""
from __future__ import annotations

import os
import struct
import sys
import time

import libusb_package
import usb.core

_ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), ".."))
sys.path.insert(0, os.path.join(_ROOT, "debug"))
from bisect_hw import build_test_pmu_rd, build_test_pmu_wr


def main() -> None:
    print("Waiting for HOST_USB (1E04:0900) — keypad backlight probe...", flush=True)
    backend = libusb_package.get_libusb1_backend()
    t0 = time.monotonic()
    dev = None
    while dev is None:
        dev = usb.core.find(idVendor=0x1E04, idProduct=0x0900, backend=backend)
        if dev is None:
            time.sleep(0.02)
    print(f"[{time.monotonic() - t0:.2f}s] 1E04:0900 detected! Claiming...", flush=True)

    for _ in range(25):
        try:
            dev.set_configuration()
            break
        except usb.core.USBError:
            time.sleep(0.02)

    rx_buf = bytearray()

    def recv_pkt(timeout_s=3.0):
        deadline = time.monotonic() + timeout_s
        while True:
            while rx_buf and rx_buf[0] != 0xAD:
                del rx_buf[0]
            if len(rx_buf) >= 5:
                pkt_len = ((rx_buf[1] << 8) | rx_buf[2]) + 4
                if len(rx_buf) >= pkt_len:
                    pkt = bytes(rx_buf[:pkt_len])
                    del rx_buf[:pkt_len]
                    return pkt
            if time.monotonic() >= deadline:
                raise TimeoutError("HOST_USB recv timeout")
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
        write_mem(0x81C000A0, struct.pack("<5I", 0xFF, pc, 0, param, 0xBADC0FFE))
        send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
        recv_pkt(2.0)
        recv_pkt(timeout_s)
        return struct.unpack("<I", read_block(0x81C000B0, 4, 1))[0]

    # Stop WDT (write-only strobe)
    send_pkt(struct.pack("<BI", 0x83, 0xA1A02008) + struct.pack("<I", 0x10))
    write_mem(0xA1C01B00, build_test_pmu_rd(0xA1C01B00))
    write_mem(0xA1C01C00, build_test_pmu_wr(0xA1C01C00))

    def pmu_rd(reg: int) -> int:
        return call(0xA1C01B00, reg)

    def pmu_wr(reg: int, val: int) -> None:
        call(0xA1C01C00, (reg << 16) | (val & 0xFFFF))

    # 1. Snapshot key PMU registers
    regs = [0x02, 0x03, 0x04, 0x14, 0x1A, 0x1B, 0x27, 0x28, 0x29, 0x2A, 0x30, 0x36]
    snap = {r: pmu_rd(r) for r in regs}
    print("\nPMU snapshot:", " ".join(f"{r:02X}={v:04X}" for r, v in snap.items()), flush=True)

    # Snapshot PWM/PWL (0xA1A06000) & GPIO (0xA1A03000)
    pwm = [struct.unpack("<I", read_block(0xA1A06000 + o, 4, 3))[0] for o in (0, 4, 8, 12, 16, 20)]
    print("PWM snapshot:", " ".join(f"+{o:02X}={v:08X}" for o, v in zip((0, 4, 8, 12, 16, 20), pwm)), flush=True)

    # 2. First turn ON LCD backlight so we can see baseline clearly
    p02, p03, p04, p1a, p1b = snap[0x02], snap[0x03], snap[0x04], snap[0x1A], snap[0x1B]
    pmu_wr(0x03, p03 & ~((1 << 7) | (1 << 6)))
    pmu_wr(0x04, p04 & ~1)
    pmu_wr(0x02, p02 | 0x0010)
    pmu_wr(0x1A, (p1a & ~((1 << 2) | (0xF << 8))) | (12 << 8))

    # 3. Test keypad backlight candidates (2.0 s each, restoring immediately!)
    # On RDA8809 PMU 0x1274: 0x04 (LED_EN / KP_LED), 0x02 (BL/KP), 0x1B (KEYLED_IBIT), 0x1A (LED_CTRL)
    tests = [
        ("1: PMU[0x02] |= 0x0020 (bit5)", 0x02, (p02 | 0x0010) | 0x0020, p02 | 0x0010),
        ("2: PMU[0x02] |= 0x0040 (bit6)", 0x02, (p02 | 0x0010) | 0x0040, p02 | 0x0010),
        ("3: PMU[0x02] |= 0x0008 (bit3)", 0x02, (p02 | 0x0010) | 0x0008, p02 | 0x0010),
        ("4: PMU[0x04] &= ~0x0002 (clr b1)", 0x04, (p04 & ~1) & ~0x0002, p04 & ~1),
        ("5: PMU[0x04] &= ~0x0004 (clr b2)", 0x04, (p04 & ~1) & ~0x0004, p04 & ~1),
        ("6: PMU[0x04] |= 0x0002 (set b1)", 0x04, (p04 & ~1) | 0x0002, p04 & ~1),
        ("7: PMU[0x04] |= 0x0004 (set b2)", 0x04, (p04 & ~1) | 0x0004, p04 & ~1),
        ("8: PMU[0x1A] |= 0x0004 (set b2)", 0x1A, ((p1a & ~((1 << 2) | (0xF << 8))) | (12 << 8)) | 0x0004, (p1a & ~((1 << 2) | (0xF << 8))) | (12 << 8)),
        ("9: PMU[0x1B] = 0x42FF", 0x1B, 0x42FF, p1b),
    ]

    print("\nWatch the KEYPAD BACKLIGHT (2.0s per step):", flush=True)
    for label, reg, val, restore in tests:
        send_pkt(struct.pack("<BI", 0x83, 0xA1A02008) + struct.pack("<I", 0x10))
        print(f"  [{time.monotonic() - t0:5.1f}s] {label} -> 0x{val:04X}", flush=True)
        pmu_wr(reg, val)
        time.sleep(2.0)
        pmu_wr(reg, restore)

    print("Done! Which step(s) lit up the keypad backlight?", flush=True)


if __name__ == "__main__":
    main()
