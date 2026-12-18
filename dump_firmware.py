#!/usr/bin/env python3
"""Dump SPI NOR flash from a Coolsand / RDA (SC6533G / RDA8809) device in HOST_USB mode.

Requires WinUSB or libusb-win32 bound to USB\\VID_1E04&PID_0900 (e.g., via Zadig).
Run with:
    uv run --with pyusb --with libusb-package python dump_firmware.py
"""

from __future__ import annotations

import argparse
import hashlib
import os
import struct
import sys
import time
from pathlib import Path

import libusb_package

VID = 0x1E04
PID = 0x0900
EP_OUT = 0x01
EP_IN = 0x81
DEFAULT_BASE = 0x88000000
DEFAULT_OUT = "moto_a200_2026_flash_4mb.bin"


def build_block_read_packet(addr: int, size: int, rid: int) -> bytes:
    """Build a Coolsand HOST_USB block-read frame (Cmd=0x03)."""
    body = struct.pack("<BIB", 0x03, addr, rid) + struct.pack(">H", size)
    crc = 0
    for byte in body:
        crc ^= byte
    return b"\xAD" + struct.pack(">HB", len(body) + 1, 0xFF) + body + bytes([(~crc) & 0xFF])


def read_block(dev, addr: int, size: int, rid: int, timeout_ms: int = 2000) -> bytes:
    """Read `size` bytes (<= 1024) from `addr` via HOST_USB and verify the XOR checksum."""
    pkt = build_block_read_packet(addr, size, rid)
    dev.write(EP_OUT, pkt, timeout=timeout_ms)

    expected = size + 6
    buf = bytearray()
    while len(buf) < expected:
        chunk = bytes(dev.read(EP_IN, max(1024, expected - len(buf) + 64), timeout=timeout_ms))
        if not chunk:
            raise RuntimeError(f"Empty USB read at 0x{addr:08x}")
        buf.extend(chunk)

    if len(buf) != expected:
        raise RuntimeError(f"Unexpected response length {len(buf)} != {expected} at 0x{addr:08x}")
    if buf[0] != 0xAD or buf[3] != 0xFF or buf[4] != rid:
        raise RuntimeError(f"Invalid response header {buf[:8].hex()} at 0x{addr:08x}")

    chk = 0
    for byte in buf[4:-1]:
        chk ^= byte
    if ((~chk) & 0xFF) != buf[-1]:
        raise RuntimeError(f"Checksum mismatch at 0x{addr:08x}")

    return bytes(buf[5:-1])


def detect_flash_size(dev, base: int) -> int:
    """Detect SPI flash size by checking where CS0 wraps (supports 2, 4, 8, 16 MB)."""
    probe0_a = read_block(dev, base, 256, 1)
    probe0_b = read_block(dev, base + 0x100000, 256, 2)
    for mb in (2, 4, 8, 16):
        span = mb * 1024 * 1024
        if (
            read_block(dev, base + span, 256, 3) == probe0_a
            and read_block(dev, base + span + 0x100000, 256, 4) == probe0_b
        ):
            return span
    raise RuntimeError("Could not detect flash wrap boundary; pass --size explicitly.")


def parse_int(value: str) -> int:
    return int(value, 0)


def main() -> int:
    parser = argparse.ArgumentParser(description="Dump Coolsand/RDA flash over HOST_USB (1E04:0900).")
    parser.add_argument("-o", "--output", default=DEFAULT_OUT, help=f"Output binary path (default: {DEFAULT_OUT})")
    parser.add_argument("--base", type=parse_int, default=DEFAULT_BASE, help="Flash base address (default: 0x88000000)")
    parser.add_argument("--size", type=parse_int, default=None, help="Dump size in bytes (auto-detected if omitted)")
    parser.add_argument("--chunk-size", type=parse_int, default=1024, help="Bytes per USB read <= 1024 (default: 1024)")
    args = parser.parse_args()

    if not (1 <= args.chunk_size <= 1024):
        print("Error: --chunk-size must be between 1 and 1024.", file=sys.stderr)
        return 2

    dev = libusb_package.find(idVendor=VID, idProduct=PID)
    if dev is None:
        print(f"Error: USB device {VID:04x}:{PID:04x} not found.", file=sys.stderr)
        return 1
    dev.set_configuration()

    total = args.size if args.size is not None else detect_flash_size(dev, args.base)
    out_path = Path(args.output)
    tmp_path = out_path.with_name(out_path.name + ".part")
    sha_path = out_path.with_name(out_path.name + ".sha256")

    print(f"Dumping {total} bytes ({total // 1024} KB) from 0x{args.base:08x} -> {out_path}")
    t0 = time.time()
    digest = hashlib.sha256()
    ff_bytes = 0

    with open(tmp_path, "wb") as fh:
        for idx, offset in enumerate(range(0, total, args.chunk_size)):
            read_len = min(args.chunk_size, total - offset)
            rid = (idx % 250) + 1
            data = read_block(dev, args.base + offset, read_len, rid)
            fh.write(data)
            digest.update(data)
            ff_bytes += data.count(0xFF)
            if (offset + read_len) % (1024 * 1024) == 0 or offset + read_len == total:
                kb = (offset + read_len) // 1024
                print(f"  {kb} / {total // 1024} KB ({time.time() - t0:.1f}s)", flush=True)

    os.replace(tmp_path, out_path)
    sha_hex = digest.hexdigest()
    sha_path.write_text(f"{sha_hex} *{out_path.name}\n", encoding="utf-8")

    print(f"Done in {time.time() - t0:.2f}s")
    print(f"SHA-256: {sha_hex} (saved to {sha_path})")
    print(f"Non-0xFF bytes: {total - ff_bytes} / {total}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
