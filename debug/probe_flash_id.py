#!/usr/bin/env python3
"""
Read-only SPI NOR Flash JEDEC ID & controller register probe for Moto A200 2026.

Reads:
  1. Cached JEDEC ID bytes populated by retail boot_ProbeFlashAndPsram():
       0xA236D938 (maker), 0xA236D93C (mem_type), 0xA236D940 (capacity_id)
       0xA236D909 (controller mode flag)
  2. SPI_FLASH MMIO snapshot (0xA1A25000..0xA1A2501C)

100% read-only — ZERO flash writes, ZERO SPI controller commands.
"""
from __future__ import annotations

import struct
import time

import libusb_package
import usb.core

MAKERS = {
    0xC2: "Macronix",
    0xEF: "Winbond",
    0xC8: "GigaDevice",
    0x1C: "EON",
    0x8C: "ESMT",
    0x0B: "XTX",
    0x20: "Micron/Numonyx",
    0x5E: "Zbit",
    0x68: "BoyaMicro",
    0x85: "Puya",
    0xEB: "FM/Fudan",
}


def main() -> None:
    print("Waiting for HOST_USB (1E04:0900) — read-only flash ID probe...", flush=True)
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

    # Read cached JEDEC ID from retail OS PSRAM globals
    maker = read_block(0xA236D938, 1, 1)[0]
    mtype = read_block(0xA236D93C, 1, 2)[0]
    cap = read_block(0xA236D940, 1, 3)[0]
    mode = read_block(0xA236D909, 1, 4)[0]

    print(f"\nCached JEDEC ID (from retail OS globals @ 0xA236D938/3C/40):")
    print(f"  maker    : 0x{maker:02X} ({MAKERS.get(maker, 'Unknown')})")
    print(f"  mem_type : 0x{mtype:02X}")
    print(f"  capacity : 0x{cap:02X} ({(1 << cap) // (1024 * 1024) if 16 <= cap <= 28 else '?'} MB / {(1 << cap) // (128 * 1024) if 16 <= cap <= 28 else '?'} Mbit)")
    print(f"  mode_flag: 0x{mode:02X} (0xA236D909)")

    # Read SPI_FLASH MMIO snapshot (0xA1A25000..0xA1A2501C)
    print(f"\nSPI_FLASH MMIO snapshot (0xA1A25000..0xA1A2501C):")
    for off in range(0, 0x20, 4):
        val = struct.unpack("<I", read_block(0xA1A25000 + off, 4, 5 + (off >> 2)))[0]
        print(f"  0x{0xA1A25000 + off:08X} (+0x{off:02X}): 0x{val:08X}")


if __name__ == "__main__":
    main()
