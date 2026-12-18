# `tests/` — Offline Firmware & Source Verification

This folder contains **offline** firmware verification and Ghidra source organization helpers.

- **RAM-only apps, boot menus, games & SD card tools** → [`apps/`](../apps/README.md)
- **Hardware bring-up probes (`SDMMC`, `IFC DMA`, `PSRAM`), low-level helpers & failure log** → [`debug/`](../debug/README.md)

| File | Purpose |
|---|---|
| `verify_boot_unpack.c` | Verifies `lz1` / `lz2` / `lz3` LZMA decompression and POSIX CRC-32 (`0x348BDEBC`, `0xCC930D1B`) against `moto_a200_2026_flash_4mb.bin`. |
| `build_src_recon.py` | Organizes Ghidra 12.2 headless output (`decomp_all.jsonl`) into `src_recon/`. |
