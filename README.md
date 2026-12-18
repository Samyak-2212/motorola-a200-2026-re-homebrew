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
| [`apps/`](apps/README.md) | Verified RAM-only **Universal PSRAM Boot Menu v4** (`boot_menu/psram_boot_menu.py`), standalone SD bootloader (`sd_boot_snake.py`), app exporter (`export_app.py`), **Neon Snake** (`games/neon_snake/`), and dual-partition SD tools & exports (`sd_card/`). |
| [`debug/`](debug/README.md) | Hardware bring-up probes (`SDMMC`/`V_MMC`, `IFC DMA` MBR & `FAT32`, `PSRAM` heap/exec), shared `PMU` & `MIPS16e` helpers, and **complete failure log**. |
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

# Dry-run Universal PSRAM Boot Menu v4 & MIPS-I load-use hazard audit
uv run python apps/boot_menu/psram_boot_menu.py --dry-run

# Launch Universal PSRAM Boot Menu v4 live (start script first, then enter Download Mode:
# turn off -> plug in charger/USB -> option screen -> press 0 until "Open USB Download" (~1s window))
uv run --with pyusb --with libusb-package python apps/boot_menu/psram_boot_menu.py --no-wait

# Launch RAM-only Neon Snake directly over USB
uv run --with pyusb --with libusb-package python apps/games/neon_snake/neon_snake_live.py

# Export SNAKE.BIN + SNAKE.CFG to F:\APPS\ (when connected in Mass Storage mode)
uv run python apps/boot_menu/export_app.py --out-dir apps/sd_card/exports --copy-to F:\APPS
```

> **Verified Live Milestones (100% RAM-only, flash untouched):**
> - **Universal PSRAM Boot Menu v4** (`apps/boot_menu/psram_boot_menu.py`): launches in **`0.07 s`** @ `0xA2500000` (`6,148 B`, `0` hazards), `8×8` icons, framed cyan/cobalt UI, inlined `GOUDA` SPI, partial 2-row redraw, live dual-partition FAT32 browsing (`PHONE OS`, `P1:SAVES/`, `P2:APPS/`), and **multi-cluster FAT32 chain loading** (`<= 4 KB` → `0xa1c00800`, `> 4 KB` → `0xA2520000` up to `2.875 MB`). User-confirmed **"Perfect"**.
> - **Standalone SD Boot** (`apps/boot_menu/sd_boot_snake.py`): `0.03 s` launch, `108.6 s` continuous Neon Snake loaded 100% off `P2:/APPS/SNAKE.BIN` with zero bytes sent over USB.
> - **Direct USB Neon Snake** (`apps/games/neon_snake/neon_snake_live.py`): `0.07 s` launch, `122.1 s+` verified, clean `*+#` exit.
> - **8 MB PSRAM (`0xA2000000`–`0xA27FFFFF`):** already enabled by BootROM; **`0xA2500000`–`0xA27FFFFF` (`3.0 MB`)** is clean, writable, and directly executable (`0xCAFEBEEF`).
>
> **Safety:** All scripts run strictly from volatile RAM and never modify SPI NOR flash or NV sectors. See [`AGENTS.md`](AGENTS.md), [`debug/README.md`](debug/README.md), and [`docs/ram_execution_and_lcd.md`](docs/ram_execution_and_lcd.md).
