#!/usr/bin/env python3
"""
Export verified RAM-only Moto A200 apps as standalone flat binaries (.BIN)
plus a companion manifest (.CFG) suitable for F:\\APPS\\ on the MOTO_APPS partition.

Usage:
  uv run python tests/export_app.py
  uv run python tests/export_app.py --out-dir build/apps --copy-to F:\\APPS
"""
from __future__ import annotations

import argparse
import os
import shutil
import sys
import zlib

_ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
for _p in (os.path.join(_ROOT, "debug"), os.path.join(_ROOT, "apps", "games", "neon_snake")):
    if _p not in sys.path:
        sys.path.insert(0, _p)
from neon_snake_live import check_load_use_hazards
from test_gameplay_step import build_compact_snake


def export_snake(out_dir: str, base: int = 0xa1c00800, state_addr: int = 0xa1c01800) -> tuple[str, str]:
    os.makedirs(out_dir, exist_ok=True)
    blob = build_compact_snake(mode=0, base=base, state_addr=state_addr)
    hazards = check_load_use_hazards(blob)
    end_addr = base + len(blob)

    assert end_addr <= 0xa1c017ff, f"SNAKE.BIN too large: {len(blob)}B (end {end_addr:#x} > 0xa1c017ff)"
    assert hazards == 0, f"Found {hazards} MIPS-I load-use hazards in SNAKE.BIN!"

    crc32 = zlib.crc32(blob) & 0xFFFFFFFF
    bin_path = os.path.join(out_dir, "SNAKE.BIN")
    cfg_path = os.path.join(out_dir, "SNAKE.CFG")

    with open(bin_path, "wb") as f:
        f.write(blob)

    manifest = "\n".join([
        "name=NEON SNAKE",
        "bin=SNAKE.BIN",
        f"load=0x{base:08X}",
        f"entry=0x{base:08X}",
        f"state=0x{state_addr:08X}",
        f"size={len(blob)}",
        f"crc32=0x{crc32:08X}",
        "save=/SAVES/SNAKE.SAV",
        "arch=MIPS32-LE",
        "lcd=GC9109-128x160-RGB565",
        "",
    ])
    with open(cfg_path, "w", encoding="ascii", newline="\n") as f:
        f.write(manifest)

    print(
        f"Exported SNAKE.BIN: {len(blob)} B "
        f"(0x{base:08X}..0x{end_addr:08X}), crc32=0x{crc32:08X}, hazards={hazards}"
    )
    print(f"  BIN: {bin_path}")
    print(f"  CFG: {cfg_path}")
    return bin_path, cfg_path


def main() -> int:
    ap = argparse.ArgumentParser(description="Export RAM-only apps for MOTO_APPS /APPS/")
    ap.add_argument("--out-dir", default="apps/sd_card/exports", help="Local output directory (default: apps/sd_card/exports)")
    ap.add_argument("--copy-to", default=None, help="Optional destination folder (e.g. F:\\APPS)")
    args = ap.parse_args()

    bin_path, cfg_path = export_snake(args.out_dir)

    if args.copy_to:
        if not os.path.isdir(args.copy_to):
            raise FileNotFoundError(f"Destination folder not found: {args.copy_to}")
        for src in (bin_path, cfg_path):
            dst = os.path.join(args.copy_to, os.path.basename(src))
            shutil.copy2(src, dst)
            src_bytes = open(src, "rb").read()
            dst_bytes = open(dst, "rb").read()
            assert src_bytes == dst_bytes, f"Readback mismatch for {dst}"
            print(f"Copied & verified: {dst} ({len(dst_bytes)} B)")
    return 0


if __name__ == "__main__":
    sys.exit(main())
