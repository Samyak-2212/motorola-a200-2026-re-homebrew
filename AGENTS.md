# AGENTS.md

Repository guidance for working with the **Motorola Moto A200 2026** (SC6533G / RDA8809 Coolsand MIPS feature phone) firmware backup and USB tooling.

## Repository Contents

- `README.md`: Verified Windows 10/11 USB modes, driver setup, chipset IDs, and memory map notes.
- `dump_firmware.py`: Python SPI NOR flash dumper using Coolsand `HOST_USB` (`0x1E04:0900`).
- `moto_a200_2026_flash_4mb.bin`: 4 MB (`4,194,304` bytes) SPI NOR flash dump (`0x88000000`–`0x883FFFFF`, **gitignored / private**).
- `docs/ram_execution_and_lcd.md`: **Read first for RAM-only execution work.** Documents `HOST_USB` `0xAD` wire protocol, `GC9109`/`PMU`/`V_MMC`/`SDMMC`/`IFC DMA`/`PSRAM`/`SYS_IRQ`/`WD_Ctrl`/keypad register notes, verified runs, and root causes of earlier bugs.
- `agent_sdk/`: Portable Agent SDK (`moto_sdk.py`, `device_spec.json`, `README.md`) to inspect specs, detect USB/SD modes, check readiness (`doctor`), guide driver setup, and run read-only `HOST_USB` checks from any Windows PC.
- `apps/`: Verified RAM-only **Universal PSRAM Boot Menu v5** (`apps/boot_menu/psram_boot_menu.py`, `7 ms` HW `OvlLayer0` DMA blit), standalone SD bootloader (`apps/boot_menu/sd_boot_snake.py`), app exporter (`apps/boot_menu/export_app.py`), **`NEON MAZE` 3D Raycaster** (`apps/games/ray3d/ray3d.py`, `111 FPS` engine), **Neon Snake** (`apps/games/neon_snake/`), **`PSDIAG` 60 KB self-check** (`apps/tools/psram_diag/psram_diag.py`), and dual-partition SD tools & exports (`apps/sd_card/`).
- `debug/`: Verified hardware probes (`probe_sdmmc.py`, `probe_sd_mbr.py`, `probe_sd_fat32.py`, `probe_psram_ro.py`, `probe_psram_heap.py`, `probe_gouda_speed.py`), shared helpers (`bisect_hw.py`, `dis16.py`), and **failure log** (`debug/README.md`).
- `tests/`: Offline firmware & Ghidra verification helpers (`verify_boot_unpack.c`, `build_src_recon.py`).
- `src/` & `include/`: Clean reconstructed C source tree (`Makefile` builds offline checks).
- `src_recon/`: Ghidra 12.2 pseudo-C decompilation (`2,841` functions).

## Environment & Running Scripts

- Python is managed by `uv`; do not run bare `pip install` into the global environment.
- Run `dump_firmware.py` with inline dependencies:
  ```powershell
  uv run --with pyusb --with libusb-package python dump_firmware.py
  ```
- Verify script CLI without hardware attached:
  ```powershell
  uv run --with pyusb --with libusb-package python dump_firmware.py --help
  ```

## Device & USB Modes (Windows)

- **Download / BootROM (`HOST_USB`):** `USB\VID_1E04&PID_0900\HOST_USB` (`Class_FF&SubClass_66&Prot_66`, EP `0x01` OUT / `0x81` IN, bound to `WinUSB` via Zadig).
  - Trigger: **turn off phone → plug in charger/USB → let option screen turn on → press `0` until `Open USB Download` screen appears**.
  - **Capture window:** The `Open USB Download` screen lasts only **~1 second**, so start the host script first with tight polling (e.g., `20 ms`, no long settle sleep) to capture `1E04:0900` inside that window.
- **COM Port Mode:** `USB\VID_1782&PID_3D00` (`MI_00` `SPRD AT`, `MI_01` `SPRD DIAG`, Unisoc `sprdvcom.inf` v`4.20.42.134`).
  - Note: `MI_00` (`SPRD AT`) opens in Windows, but writes (`AT\r`) time out / fail with Win32 error `31` (`ERROR_GEN_FAILURE`) or `121` (`ERROR_SEM_TIMEOUT`) on retail firmware.
- **Mass Storage Mode:** `USB\VID_1E04&PID_0920\USB_CONTROLLER_1.0` (exposes 32 KB internal UDISK `Memory Card` and inserted microSD card).

### Driver Installation (Windows, Requires Admin / UAC Elevation)

- **Download / BootROM (`1E04:0900`) — Zadig (`akeo.ie.Zadig` v2.9.788):**
  - Neither `SPD_Driver_R4.20.4201.zip` (`rdavcom.inf`) nor `rda-driver-v1.2-signed.zip` / `RDA_Driver_v1.2.zip` includes `VID_1E04&PID_0900`.
  1. Enter Download Mode (**turn off phone → plug in charger/USB → let option screen turn on → press `0` until `Open USB Download`**).
  2. Open **Zadig** as Administrator (or approve the UAC prompt).
  3. Enable **Options → List All Devices** if `Coolsand` is not shown.
  4. Select **`Coolsand`** (confirm USB ID `1E04 0900`).
  5. Select **`WinUSB`** (recommended for Python `pyusb` / `libusb-package`) or **`libusb-win32`** (for CSDTK / Cooltools / CoolWatcher) and click **Install Driver**.
- **COM Port Mode (`1782:3D00`) — `pnputil`:**
  - Package: `SPD_Driver_R4.20.4201.zip` (`Win10\Drivers\sprdvcom.inf`, Unisoc v`4.20.42.134`).
  - Run in an **Administrator PowerShell**:
    ```powershell
    pnputil /add-driver "<path-to-extracted>\Win10\Drivers\*.inf" /subdirs /install
    ```
- **Mass Storage Mode (`1E04:0920`):** Uses built-in Windows `USBSTOR` driver (no manual install needed).

## Hardware Safety Rules

- **Do not probe unmapped memory addresses** (e.g., `0xe0000000`) over `HOST_USB`. Reading unmapped addresses causes a MIPS data bus exception and freezes the phone's USB loop until battery-pull reset.
- **Do not write to `0xA2000900`–`0xA2369820` (retail PSRAM image/ISRs) from BootROM.** Use `0xa1c00800`–`0xa1c01fff` (`6 KB` internal SRAM) or **`0xA2500000`–`0xA27FFFFF` (`3.0 MB` verified free PSRAM heap)**.
- **Always power `V_MMC` (`PMU[0x03]` clear bit `6`) before `SDMMC` (`0xa1a17000`) commands, and release every `IFC DMA` (`0xa1a09000`) channel with `control = 0x02` (`SYS_IFC_DISABLE`).**
- **For `GOUDA` `OvlLayer0` (`0xa1a21000`) DMA blit:** disable `VidLayer` (`+0x1c=0`), `OvlLayer1` (`+0x54=0`), and `OvlLayer2` (`+0x68=0`); use `+0x40 = 0x80000200` (`stride=128` **pixels**, `fmt=0` `RGB565` LE) and `+0x90 = 0x00040101` (`div=2`; `div=1` stalls GC9109).
- **Keep operations read-only unless explicitly requested:** Only read from verified mapped regions (e.g., SPI NOR flash at `0x88000000`–`0x883FFFFF`, wrapping at `+4 MB`, max `1024` bytes per block read). Do not issue flash write/erase commands or `DIAG` NV writes without explicit user instruction and a verified backup.
- **Never commit or expose sensitive personal data** extracted from the flash dump (such as IMEI, contacts, SMS, or user credentials).
- **Driver installation requires elevation:** Installing `.inf` drivers (`pnputil`) or binding `WinUSB` (Zadig) requires Windows Administrator / UAC elevation.
