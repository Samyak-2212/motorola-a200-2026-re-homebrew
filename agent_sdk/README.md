# `agent_sdk/` — Portable Agent SDK for Motorola Moto A200 2026

Drop-in onboarding kit so **any AI agent on any Windows PC or fresh conversation** can immediately detect the phone, check/install drivers, read all verified hardware specs, and safely interact with the **Motorola Moto A200 2026** (`SC6533G` / `RDA8809` Coolsand MIPS).

## Files

| File | Purpose |
|---|---|
| `device_spec.json` | Machine-readable source of truth: USB VID/PIDs, memory map, `W25Q32` flash protocol, dual-boot hook/Stage-2 addresses, proven cold-boot bringup sequence, 21-key matrix, and safety deny-lists. |
| `moto_sdk.py` | Zero-side-effect CLI (`info`, `detect`, `doctor`, `install-drivers`, `probe-readonly`). |

## Quickstart (Run in This Order)

```powershell
# 1. Print full hardware & dual-boot reference (offline)
uv run python agent_sdk/moto_sdk.py info

# 2. Check Python/uv/pyusb/flash-backup readiness + attached USB devices
uv run --with pyusb --with libusb-package python agent_sdk/moto_sdk.py doctor

# 3. Detect attached USB modes & mounted SD card partitions (JSON supported)
uv run --with pyusb --with libusb-package python agent_sdk/moto_sdk.py detect --json

# 4. Windows driver setup guide (WinUSB via Zadig for 1E04:0900; optional pnputil for .inf)
uv run python agent_sdk/moto_sdk.py install-drivers

# 5. Strictly read-only HOST_USB live check (Sector 0 hook + Stage-2 MOTO header)
uv run --with pyusb --with libusb-package python agent_sdk/moto_sdk.py probe-readonly
```

## Key Links (Read When Needed)

- Full hardware & cold-boot error log: [docs/ram_execution_and_lcd.md](../docs/ram_execution_and_lcd.md)
- Probes & resolved bugs: [debug/README.md](../debug/README.md)
- Dual-boot builder & flasher: [apps/boot_menu/dualboot.py](../apps/boot_menu/dualboot.py), [apps/boot_menu/flash_dualboot.py](../apps/boot_menu/flash_dualboot.py)
- Boot Menu v5 (cold-boot SW-SPI): [apps/boot_menu/psram_boot_menu.py](../apps/boot_menu/psram_boot_menu.py)
- Repository rules & safety invariants: [AGENTS.md](../AGENTS.md)
