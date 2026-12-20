#!/usr/bin/env python3
"""
Read-only diagnostic: verify flashed Stage-1/Stage-2, dump working BootROM
SYS_CTRL/GPIO/PWL/GOUDA/IOMUX snapshot, then copy flashed Stage-2 from
0x882FF020 -> 0xA2500000 and jump to entry_addr (0xA2502000) live over HOST_USB!

ZERO flash writes!
"""
from __future__ import annotations

import struct
import time

import libusb_package
import usb.core


def main() -> None:
    print("Waiting for HOST_USB (1E04:0900) — Stage-2 live flash test (ZERO flash writes)...", flush=True)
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

    # 1. Verify live Stage-2 header & payload in flash
    hdr = read_block(0x882FF000, 32, 1)
    magic, sz, load_a, entry_a, wsum, crc, _, _ = struct.unpack("<8I", hdr)
    print(f"Stage-2 hdr @ 0x882FF000: magic=0x{magic:08X} size={sz} load=0x{load_a:08X} entry=0x{entry_a:08X} wsum=0x{wsum:08X}")
    payload = read_block(0x882FF020, sz, 2)
    calc_sum = sum(w for (w,) in struct.iter_unpack("<I", payload)) & 0xFFFFFFFF
    print(f"Stage-2 calc wsum=0x{calc_sum:08X} (MATCH={calc_sum == wsum})")

    # 2. Verify live Sector 0 hook
    hook_w = struct.unpack("<I", read_block(0x880003E4, 4, 3))[0]
    print(f"Sector 0 hook @ 0x880003E4: 0x{hook_w:08X}")

    # 3. Snapshot working BootROM MMIO registers (SYS_CTRL, GPIO, CFG_REGS/IOMUX)
    def dump_regs(label, base, count):
        raw = read_block(base, count * 4, 4)
        vals = struct.unpack(f"<{count}I", raw)
        print(f"\n{label} @ 0x{base:08X}:")
        for i in range(0, count, 4):
            row = " ".join(f"+{((i+j)*4):02X}={vals[i+j]:08X}" for j in range(min(4, count - i)))
            print("  " + row)

    dump_regs("SYS_CTRL", 0xA1A00000, 20)
    dump_regs("GPIO", 0xA1A03000, 12)
    dump_regs("CFG_REGS/IOMUX", 0xA1A24000, 16)
    dump_regs("EBC", 0xA1A04400, 8)

    # 4. Copy flashed Stage-2 -> load_a and execute entry_a!
    print(f"\nCopying flashed Stage-2 ({sz} B) -> 0x{load_a:08X} and jumping to 0x{entry_a:08X}...", flush=True)
    write_mem(load_a, payload)
    rx_buf.clear()
    write_mem(0x81C000A0, struct.pack("<5I", 0xFF, entry_a, 0, 0, 0xBADC0FFE))
    send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
    recv_pkt(2.0)
    print("Stage-2 launched from flashed bytes! Watch the screen (press *+# to exit)...", flush=True)
    start = time.monotonic()
    while True:
        time.sleep(1.0)
        elapsed = time.monotonic() - start
        try:
            pkt = bytes(dev.read(0x81, 64, timeout=30))
            if pkt:
                print(f"[{elapsed:.1f}s] Exited cleanly to BootROM ({pkt.hex()})!", flush=True)
                break
        except Exception as e:
            if "timed out" not in str(e).lower() and getattr(e, "errno", None) != 10060:
                print(f"[{elapsed:.1f}s] USB ended: {e}", flush=True)
                break


if __name__ == "__main__":
    main()
