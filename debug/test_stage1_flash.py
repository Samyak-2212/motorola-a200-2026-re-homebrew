#!/usr/bin/env python3
"""
Read-only live test of the ACTUAL flashed Stage-1 stub @ 0x88000B40!
Waits 2.5s after connecting so user can hold [5]+[*], then calls 0x88000B40 directly.

ZERO flash writes!
Note: if [5]+[*] is NOT held, 0x88000B40 jumps to 0x880048C0 (boots Stock OS).
      if [5]+[*] IS held,  0x88000B40 copies 0x882FF020->0xA2500000 and runs 0xA2502000!
"""
from __future__ import annotations

import struct
import time

import libusb_package
import usb.core


def main() -> None:
    print("Waiting for HOST_USB (1E04:0900) — live flashed Stage-1 test (0x88000B40)...", flush=True)
    backend = libusb_package.get_libusb1_backend()
    t0 = time.monotonic()
    dev = None
    while dev is None:
        dev = usb.core.find(idVendor=0x1E04, idProduct=0x0900, backend=backend)
        if dev is None:
            time.sleep(0.02)
    print(f"[{time.monotonic() - t0:.2f}s] 1E04:0900 detected! Claiming...", flush=True)
    for _ in range(50):
        try:
            dev.set_configuration()
            break
        except Exception:
            time.sleep(0.02)
            nd = usb.core.find(idVendor=0x1E04, idProduct=0x0900, backend=backend)
            if nd is not None:
                dev = nd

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

    # Stop WDT
    send_pkt(struct.pack("<BI", 0x83, 0xA1A02008) + struct.pack("<I", 0x10))

    print("HOLD [5]+[*] NOW — calling flashed Stage-1 @ 0x88000B40 in 2.5s...", flush=True)
    time.sleep(2.5)
    rx_buf.clear()
    write_mem(0x81C000A0, struct.pack("<5I", 0xFF, 0x88000B40, 0, 0, 0xBADC0FFE))
    send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
    recv_pkt(2.0)
    print("Jumped to 0x88000B40! Watch the screen (press *+# to exit if menu loads)...", flush=True)
    start = time.monotonic()
    while True:
        time.sleep(1.0)
        elapsed = time.monotonic() - start
        try:
            pkt = bytes(dev.read(0x81, 64, timeout=30))
            if pkt:
                print(f"[{elapsed:.1f}s] Exited cleanly ({pkt.hex()})!", flush=True)
                break
        except Exception as e:
            if "timed out" not in str(e).lower() and getattr(e, "errno", None) != 10060:
                print(f"[{elapsed:.1f}s] USB ended: {e}", flush=True)
                break


if __name__ == "__main__":
    main()
