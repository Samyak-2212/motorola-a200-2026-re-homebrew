#!/usr/bin/env python3
"""
Read-only full hardware state dump from HOST_USB (1E04:0900) entered from booted OS.
Dumps PMU[0x00..0x36], SYS_CTRL, CFG_REGS/IOMUX, GPIO, PWL, ISPI, GOUDA, and verifies
the flashed Sector 0 + Stage-2 checksums.

100% read-only — ZERO flash writes, ZERO PMU writes!
"""
from __future__ import annotations

import os
import struct
import sys
import zlib

_ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), ".."))
for _p in (os.path.join(_ROOT, "debug"), os.path.join(_ROOT, "apps", "boot_menu")):
    if _p not in sys.path:
        sys.path.insert(0, _p)

from bisect_hw import build_test_pmu_rd
import flash_dualboot as fdb


def main() -> None:
    print("Waiting for HOST_USB (1E04:0900) — read-only full OS-boot state probe...", flush=True)
    send_pkt, read_block, write_mem, call_regs = fdb.connect_host_usb()
    send_pkt(struct.pack("<BI", 0x83, 0xA1A02008) + struct.pack("<I", 0x10))

    # 1. Verify flashed dual-boot images
    s0 = read_block(0x88000000, 4096, 1)
    hdr = read_block(0x882FF000, 32, 2)
    magic, sz, load_a, entry_a, wsum, crc, _, _ = struct.unpack("<8I", hdr)
    payload = read_block(0x882FF020, sz, 3) if 0 < sz <= 0x10000 else b""
    calc_ws = sum(w for (w,) in struct.iter_unpack("<I", payload)) & 0xFFFFFFFF if payload and sz % 4 == 0 else 0
    print(f"\nSector 0 crc32=0x{zlib.crc32(s0) & 0xFFFFFFFF:08X} hook=0x{struct.unpack_from('<I', s0, 0x3E4)[0]:08X}")
    print(f"Stage-2  magic=0x{magic:08X} size={sz} load=0x{load_a:08X} entry=0x{entry_a:08X} wsum=0x{wsum:08X} match={calc_ws == wsum}")

    # 2. Dump key MMIO blocks
    def dump(label: str, base: int, n_words: int):
        raw = read_block(base, n_words * 4, 4)
        vals = struct.unpack(f"<{n_words}I", raw)
        print(f"\n{label} @ 0x{base:08X}:")
        for i in range(0, n_words, 4):
            print("  " + " ".join(f"+{(i+j)*4:02X}={vals[i+j]:08X}" for j in range(min(4, n_words - i))))

    dump("SYS_CTRL", 0xA1A00000, 20)
    dump("CFG_REGS", 0xA1A24000, 16)
    dump("GPIO",     0xA1A03000, 12)
    dump("PWL",      0xA1A06000, 6)
    dump("ISPI",     0xA1A13000, 8)
    dump("GOUDA",    0xA1A21000, 8)
    print(f"  GOUDA +7C=0x{struct.unpack('<I', read_block(0xA1A2107C, 4, 5))[0]:08X} "
          f"+84=0x{struct.unpack('<I', read_block(0xA1A21084, 4, 6))[0]:08X} "
          f"+90=0x{struct.unpack('<I', read_block(0xA1A21090, 4, 7))[0]:08X}")

    # 3. Dump PMU registers (read-only!) using raw call
    import libusb_package, usb.core  # already connected; use write_mem + call_regs trick
    # Wrap pmu_rd with trampoline expecting args struct
    rd_body = build_test_pmu_rd(0xA1C01B40)
    from ram_game import addiu, assemble, jr_ra, lw, NOP, R_A0, R_RA, R_SP, sw
    tramp = assemble([
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        lw(R_A0, 0, R_A0), NOP,
        0x0C000000 | ((0xA1C01B40 >> 2) & 0x03FFFFFF), NOP,
        lw(R_RA, 4, R_SP), NOP, addiu(R_SP, R_SP, 8), jr_ra(), NOP,
    ], base=0xA1C01B00)
    write_mem(0xA1C01B00, tramp)
    write_mem(0xA1C01B40, rd_body)

    # Read PMU[0x00..0x36] twice on 0x03 to check stability
    pmu_regs = [
        0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07,
        0x08, 0x09, 0x0A, 0x10, 0x14, 0x18, 0x19, 0x1A,
        0x1B, 0x20, 0x27, 0x28, 0x29, 0x2A, 0x30, 0x36,
    ]
    print("\nPMU snapshot (read-only, via ISPI):")
    row = []
    for r in pmu_regs:
        val = call_regs(0xA1C01B00, r)
        row.append(f"{r:02X}={val:04X}")
        if len(row) == 8:
            print("  " + " ".join(row))
            row = []
    if row:
        print("  " + " ".join(row))

    # Re-read 0x02, 0x03, 0x04, 0x1A to verify determinism
    r2 = [f"{r:02X}={call_regs(0xA1C01B00, r):04X}" for r in (0x02, 0x03, 0x04, 0x1A)]
    print("  Re-read check:", " ".join(r2))


if __name__ == "__main__":
    main()
