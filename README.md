# Motorola Moto A200 2026 — USB, Chipset & Firmware Notes

Hardware, Windows 10/11 USB enumeration, and firmware dump findings observed on a **Motorola Moto A200 2026** feature phone:

- **Chipset / Platform:** **SC6533G** (`RDA8809` / Coolsand MIPS architecture)
- **Flash Size:** **4 MB** (`32 Mbit` SPI NOR flash, mapped uncached at `0x88000000`–`0x883FFFFF`, wrapping at `+4 MB`)
- **Firmware Build:** `MOTO_A200_2026_032_064_V02_M012_20261014_IND` (`YS096_IMG_Z18820_MOTO`)
- **Full Flash Dump:** `moto_a200_2026_flash_4mb.bin` (`4,194,304` bytes — **kept private / gitignored** because the dump contains per-device NV, IMEI, calibration, and proprietary firmware)

---

## Verified USB Modes

| Mode | Trigger | USB Hardware ID | Interface / Class | Driver / Notes |
|---|---|---|---|---|
| **Download / BootROM (`HOST_USB`)** | **Turn off phone → plug in charger/USB → let option screen turn on → press `0` until `Open USB Download` appears (~1 s window)** | `USB\VID_1E04&PID_0900\HOST_USB` (`Coolsand`) | `Class_FF&SubClass_66&Prot_66` (Vendor-specific, not a COM port) | Bind **`libusb-win32`** (for CSDTK / CoolWatcher) or **`WinUSB`** via **Zadig** |
| **COM Port Mode** | Connect USB and select **COM port** on phone prompt | `USB\VID_1782&PID_3D00` (`MI_00`, `MI_01`) | `Class_FF&SubClass_00&Prot_00` (`SPRD AT`, `SPRD DIAG`) | Unisoc `sprdvcom.inf` v`4.20.42.134` (`SPD_Driver_R4.20.4201.zip`) |
| **Mass Storage Mode** | Connect USB and select **Mass storage** on phone prompt | `USB\VID_1E04&PID_0920\USB_CONTROLLER_1.0` | Standard `USBSTOR` | Built-in Windows Mass Storage driver |

---

## Detailed Observations

### 1. Download / BootROM Mode (`VID_1E04&PID_0900`)
- Standard Spreadtrum keypad boot keys (`*`, `#`, `Center`, `1`, `2`) with the battery installed boot directly to the phone's `Mass storage / COM port` USB prompt.
- **Working trigger:**
  1. Turn off the phone completely.
  2. Plug in the charger / USB cable.
  3. Let the option screen turn on.
  4. Press the **`0`** key until the **`Open USB Download`** screen shows up.
  - **Timing note:** The `Open USB Download` screen lasts for only **~1 second**, so the host script must already be polling tightly (e.g. `20 ms` interval with no long settle sleep) to capture `VID_1E04&PID_0900` within that window.
  - *(Fallback hardware method: battery out → hold `0` → plug USB in → insert battery.)*
- Windows enumerates **`Coolsand`** (`USB\VID_1E04&PID_0900\HOST_USB`).
- Note: Neither `SPD_Driver_R4.20.4201.zip` (`rdavcom.inf`) nor `rda-driver-v1.2-signed.zip` / `RDA_Driver_v1.2.zip` includes `VID_1E04&PID_0900`.
- **Driver installation via Zadig (`akeo.ie.Zadig` v2.9.788):**
  1. Put the phone in Download mode (`turn off → plug in charger → wait for option screen → press 0 until "Open USB Download"`).
  2. Open **Zadig** (as Administrator, or approve the UAC prompt when installing).
  3. Enable **Options → List All Devices** if `Coolsand` is not listed immediately.
  4. Select **`Coolsand`** (verify USB ID shows `1E04 0900`).
  5. Choose **`libusb-win32`** (for CSDTK / Cooltools / CoolWatcher) or **`WinUSB`** and click **Install Driver**.

### 2. COM Port Mode (`VID_1782&PID_3D00`)
- Selecting **COM port** on the phone's USB prompt enumerates a `USB Composite Device` (`USB\VID_1782&PID_3D00`) with two interfaces:
  - `MI_00`: **`SPRD AT`** (observed as `COM5`)
  - `MI_01`: **`SPRD DIAG`** (observed as `COM4`)
- **Signed driver package:** [`SPD_Driver_R4.20.4201.zip`](https://github.com/gsmusbdrivers/usbdrivers/raw/master/SPD_Driver_R4.20.4201.zip) (`Win10\Drivers\sprdvcom.inf`, WHQL-signed by Microsoft Windows Hardware Compatibility Publisher and Beijing Unisoc Technologies Co., Ltd.).
- Install from an **Administrator PowerShell**:
  ```powershell
  pnputil /add-driver "<path-to-extracted>\Win10\Drivers\*.inf" /subdirs /install
  ```
- **AT port behavior:** Opening `COM5` (`SPRD AT`) succeeds (`CTS=True`, `DSR=False`, `CD=False`), but writing `AT\r` / `AT\r\n` via both `.NET SerialPort` and raw Win32 `WriteFile` failed with Win32 error `31` (`ERROR_GEN_FAILURE`) / `121` (`ERROR_SEM_TIMEOUT`), indicating `MI_00` does not service AT writes in that state.

### 3. Mass Storage Mode (`VID_1E04&PID_0920`)
- Selecting **Mass storage** on the phone's USB prompt enumerates `USB\VID_1E04&PID_0920\USB_CONTROLLER_1.0` and exposes two removable FAT volumes (`Moto A20 0 2o26`):
  - **LUN 0 (`Memory Card`):** 32 KB internal UDISK partition (`35,328` bytes raw / `32,768` bytes FAT).
  - **LUN 1:** Inserted microSD card (observed with a 2 GB FAT card: `1,967,128,576` bytes raw / `1,966,800,896` bytes FAT).


---

## Repository Structure

| Path | Description |
|---|---|
| [`dump_firmware.py`](dump_firmware.py) | Read-only SPI NOR flash dumper (`0x88000000`–`0x883FFFFF`) over `HOST_USB` (`1E04:0900`). |
| [`apps/`](apps/README.md) | Verified RAM-only **Universal PSRAM Boot Menu v5** (`boot_menu/psram_boot_menu.py`), standalone SD bootloader (`sd_boot_snake.py`), app exporter (`export_app.py`), **`NEON MAZE` 3D Raycaster (`games/ray3d/`)**, **`NEON SNAKE` (`games/neon_snake/`)**, **`PSDIAG` 60 KB self-check (`tools/psram_diag/`)**, **`KEYTEST` 21-key simulated keypad checker (`tools/key_check/`)**, and dual-partition SD tools & exports (`sd_card/`). |
| [`debug/`](debug/README.md) | Hardware bring-up probes (`SDMMC`/`V_MMC`, `IFC DMA` MBR, `FAT32`, `CMD24` write, `PSRAM` heap/exec, `GOUDA` SPI/DMA speed, full 21-key `KP_DATA_L`/`KP_DATA_H`/`KP_STATUS` keypad bitmask probe), shared `PMU` & `MIPS16e` helpers, and **complete failure log**. |
| [`tests/`](tests/README.md) | Offline firmware verification (`verify_boot_unpack.c`) and Ghidra organization helper (`build_src_recon.py`). |
| [`src/`](src/README.md) & [`include/`](include/) | Reconstructed clean C source tree (`boot/`, `hal/`, `rtos/`, `fs/`, `media/`, `conn/`, `gsm/`, `mmi/`) and [`Makefile`](Makefile). |
| [`src_recon/`](src_recon/README.md) | Headless Ghidra 12.2 pseudo-C decompilation (`2,841` functions across `17` modules). |
| [`docs/ram_execution_and_lcd.md`](docs/ram_execution_and_lcd.md) | `HOST_USB` wire protocol, MIPS-I load-delay findings, `GC9109` LCD / `PMU` / `SDMMC` / `IFC DMA` / `PSRAM` verified register notes, and error log. |

---

## Running Scripts & Verification

Python dependencies are managed via `uv`:

```powershell
# Verify flash dumper CLI without hardware
uv run --with pyusb --with libusb-package python dump_firmware.py --help

# Dry-run Universal PSRAM Boot Menu v5 & MIPS-I load-use hazard audit
uv run python apps/boot_menu/psram_boot_menu.py --dry-run

# Launch Universal PSRAM Boot Menu v5 live (start script first, then enter Download Mode:
# turn off -> plug in charger/USB -> option screen -> press 0 until "Open USB Download" (~1s window))
uv run --with pyusb --with libusb-package python apps/boot_menu/psram_boot_menu.py --no-wait

# Build & export all SD apps to F:\APPS\ (when connected in Mass Storage mode)
uv run python apps/games/neon_snake/snake_save_export.py --out-dir apps/sd_card/exports --copy-to F:\APPS
uv run python apps/tools/psram_diag/psram_diag.py --out-dir apps/sd_card/exports --copy-to F:\APPS
uv run python apps/games/ray3d/ray3d.py --out-dir apps/sd_card/exports --copy-to F:\APPS

# Launch RAM-only Neon Snake directly over USB
uv run --with pyusb --with libusb-package python apps/games/neon_snake/neon_snake_live.py
```

## Verified Live Highlights (100% RAM-Only, Flash Untouched)

- **Universal PSRAM Boot Menu v5** (`apps/boot_menu/psram_boot_menu.py`): `0.07–0.09 s` launch @ `0xA2500000` (`6,372 B`, `0` hazards), renders into a `40 KB` framebuffer (`0xA2512000`) and blasts full `128×160` RGB565 frames via **`7 ms` hardware `GOUDA` `OvlLayer0` DMA blit** (`0x80000200`, `div=2`). Includes `8×8` icons, live dual-partition FAT32 browsing (`PHONE OS`, `P1:SAVES/`, `P2:APPS/`), friendly `NEON SNAKE` label for `SNAKE.BIN`, **multi-cluster FAT32 chain loading** (`<= 4 KB` → `0xa1c00800`, `> 4 KB` → `0xA2520000` up to `2.875 MB`), and clean `jalr $s6` return back into `P2:APPS/`.
- **`NEON SNAKE` SD-Card Edition** (`apps/games/neon_snake/snake_save_export.py`): `11,380 B` (`23` sectors, `3` clusters), runs directly in PSRAM (`0xA2521000`, `0` hazards). Clean 4-button Title Menu (**`PLAY`**, **`MENU`**, **`HI SCORE`**, **`MORE`**) with instant `5×7` cursor, faint row/column grid marks, **`BOUNDED` / `INFINITE` (wrap) modes**, **`EASY` / `MEDIUM` / `HARD`** progressive speed ramps, **6 separate persistent high scores** + remembered mode/difficulty in preallocated `P1:/SAVES/SNAKE.SAV` (v2, `512 B`, FNV-1a checksum, auto-migrates v1), `HI SCORE` table view, `RESET SAVES` confirmation, bottom soft-key bar, **`LSK` (`0x0001`)** = `EXIT`/`BACK`, and **`RSK` (`0x0004`)** = in-game `PAUSE`.
- **Hardware `GOUDA` `OvlLayer0` DMA Blit (`17.6×` faster LCD!):** Cuts full-screen `128×160` RGB565 updates from `123 ms` (SW SPI) → **`7 ms` (`142.8 FPS` display ceiling)**.
- **Textured 3D Raycaster — `NEON MAZE`** (`apps/games/ray3d/ray3d.py`): `32,924 B` (`65` sectors, `9` clusters), executes hot code from **zero-wait-state internal SRAM (`0xA1C00800`)** with **async double-buffered `OvlLayer0` DMA** (`FB0=0xA2540000`, `FB1=0xA2550000`):
  - **v6 FPS progression:** `5 FPS` (uncached PSRAM + SW SPI) → `15 FPS` (uncached + `OvlLayer0` DMA) → `29 FPS` (SRAM + SW SPI) → `62 FPS` (SRAM + sync DMA) → **`111 FPS`** (SRAM + async double-buffered DMA, `R=9 ms`, `B=0 ms` wait — **`22.2×` speedup!**).
  - **v8 mini-game + persistent saves:** `dt`-scaled smooth walking (`~2.4 tiles/s`) & turning (`~135°/s`), `±0.19` tile collision radius, 8 bobbing `16×16` Z-buffered 3D Energy Orbs, live minimap markers, emerald EXIT portal, `YOU WIN!` replay screen, and **preallocated `P1:/SAVES/RAY3D.SAV` persistence via `SDMMC CMD24` + `IFC DMA TX (0x0E)` + FNV-1a checksum** (verified in Windows: `'NEON MAZE BEST=115S LAST=115S WINS=001'`, `valid=True`).
- **`PSDIAG.BIN` (`60 KB` / 15 clusters)** (`apps/tools/psram_diag/psram_diag.py`): verified `CRC-32` (`0xB9F2695A`) + `119/119` per-sector FNV-1a self-check (0 DMA errors) and `2.88 MB` PSRAM R/W bench (`0xA2530000`–`0xA27FFFFF`: `0` errors, `2,228 KB/s`).
- **Standalone SD Boot** (`apps/boot_menu/sd_boot_snake.py`): `0.03 s` launch, `108.6 s` continuous Neon Snake loaded 100% off `P2:/APPS/SNAKE.BIN` with zero bytes sent over USB.
- **Direct USB Neon Snake** (`apps/games/neon_snake/neon_snake_live.py`): `0.07 s` launch, `122.1 s+` verified, clean `*+#` exit.

> **Safety:** All scripts run strictly from volatile RAM and never modify SPI NOR flash or NV sectors. See [`AGENTS.md`](AGENTS.md), [`debug/README.md`](debug/README.md), and [`docs/ram_execution_and_lcd.md`](docs/ram_execution_and_lcd.md).
