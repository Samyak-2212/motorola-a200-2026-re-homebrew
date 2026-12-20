# `debug/` — Hardware Bring-Up Probes, Low-Level Helpers & Failure Log

Hardware probes and low-level helpers used to bring up **PMU (`V_MMC`)**, **`SDMMC` (`0xa1a17000`)**, **`IFC DMA` (`0xa1a09000`)**, and **`PSRAM` (`0xA2500000..0xA27FFFFF`)** on the **Motorola Moto A200 2026** (`SC6533G` / `RDA8809`) over `HOST_USB` (`1E04:0900`).

> **Safety:** All scripts here are strictly RAM-only and never write/erase SPI NOR flash or microSD card data. Run with `uv run --with pyusb --with libusb-package python ...`.

---

## Kept Debug Tools & Helpers

| File | Purpose & Verified Result |
|---|---|
| `bisect_hw.py` | Shared `PMU` (`ISPI` `0xa1a13000`) read/write stub builders (`build_test_pmu_rd`, `build_test_pmu_wr`) imported by launchers and probes. |
| `dis16.py` | Lightweight MIPS16e decoder helper used when inspecting BootROM and flash HAL routines. |
| `probe_sdmmc.py` | Read-only `SDMMC` card-ID & `PMU[0x03]` `V_MMC` sweep probe (`476 B`, `0` hazards). **Verified live:** clearing `PMU[0x03]` bit `6` (`0x0040`) enabled `V_MMC` and returned `CMD8` `ridx=0x8, r7=0x000001AA`. |
| `probe_sd_mbr.py` | Read-only `SDMMC + IFC DMA` single-sector reader (`932 B`, `0` hazards). **Verified live:** read real `0xAA55` MBR (`P1 LBA=128`, `P2 LBA=2611328`). |
| `probe_sd_fat32.py` | Read-only `FAT32` path probe (`1,656 B`, `0` hazards) with `SYS_IFC_DISABLE = 0x02` channel release. **Verified live:** `512/512 B` byte-for-byte match of `F:\APPS\SNAKE.BIN`. |
| `probe_sd_write.py` | Safe 1-sector `SDMMC CMD24` + `IFC DMA TX (0x0E)` write probe (`2,324 B`, `0` hazards). Verifies `MOTO_SAV` magic before writing `/SAVES/RAY3D.SAV` (`LBA 8376`). **Verified live:** `0x5A000000`, `cmd24_resp=0x00000900`, `int_status=0x00000020`, `tc=0`, `verify_match=1`. |
| `probe_psram_ro.py` | Pure `0x03` read-only `SYS_CTRL` / `EBC` / `MEM_BRIDGE` / `0xA2000000..0xA2100000` snapshot. **Verified live:** proved `0xA2000900..0xA2369820` already holds the retail OS runtime/ISRs out of BootROM. |
| `probe_psram_heap.py` | Free PSRAM heap (`0xA2500000..0xA27FFFFF`, `3.0 MB`) R/W + direct MIPS32 execute probe. **Verified live:** all offsets `ok=True`, `0xA2500000` returned `0xCAFEBEEF`. |
| `probe_gouda_speed.py` | Standalone `GOUDA` SPI clock divider (`div=10, 5, 3, 2, 1`) and `OvlLayer0` hardware DMA blit benchmark (`1,860 B`, `0` hazards; dry-run verified; live numbers confirmed via `RAY3D` v1–v6). |
| `probe_key_lsk.py` | Read-only keypad matrix (`0xa1a05000`/`0x04`/`0x08`) bitmask capture probe over `HOST_USB`. **Verified live:** mapped all **21 physical keys** (`LSK=0x0001`, `CALL=0x0002`, `RSK=0x0004`, `END/POWER=KP_STATUS&0x80000000`, D-pad, `0`–`9`, `*`, `#`; see [docs/ram_execution_and_lcd.md](../docs/ram_execution_and_lcd.md)). |
| `probe_flash_id.py` | Read-only SPI NOR flash JEDEC probe (`0xA236D938/3C/40`). **Verified live:** Winbond `W25Q32` (`EF 40 16`, `4 MB`, `SR1=0x14, SR2=0x42`). |
| `probe_kp_bl.py` | Read-only / RAM keypad backlight probe (companion to `apps/tools/kpbl_test/kpbl_test.py`). |
| `probe_os_state.py` | Read-only snapshot of live booted Stock OS `SYS_CTRL`, `CFG_REGS`, `GPIO`, `PWL`, `ISPI`, `GOUDA`, and `PMU[0x00..0x36]` over `HOST_USB`. **Verified live:** revealed `ISPI +0x0C=0x00070007`, `GOUDA +0x90=0x00040201`, and `PMU[0x01/0x02/0x14/0x18]`. |
| `coldboot_xray.py` | One-shot cold-boot register capture (`0x88302000`, untouched reset state). |
| `coldboot_trace_menu.py` / `v2` / `v3` / `v4` | Progressive cold-boot Stage-2 tracers (`0x88302100..0x88302400`) that isolated `ISPI +0x0C=0x00070007`, `FUN_880184b4` `SYS_CTRL`, `CFG_REGS`, retail `PWL 0x001100FF`, full 7-reg `PMU` diff, and the cold-boot `OvlLayer0` DMA stall (`pf_timeout=1`). |
| `test_stage1_flash.py` / `test_stage2_flash.py` | Live `HOST_USB` execution tests for flashed Stage-1 (`0x88000B40`) and Stage-2 (`0x882FF020`). |

### Quick Offline Verification
```powershell
uv run python debug/probe_sdmmc.py --dry-run
uv run python debug/probe_sd_mbr.py --dry-run
uv run python debug/probe_sd_fat32.py --dry-run
```

---

## Removed Failed Probes & Logged Errors (Do Not Repeat)

These experimental scripts were deleted after diagnosing their exact root causes. Keep these lessons in mind for any future hardware work:

| Removed File | Error / Symptom | Root Cause | Permanent Fix / Lesson |
|---|---|---|---|
| `tests/probe_psram.py` | `USBError: [Errno 32] Pipe error` immediately after writing `0xA2010000` (while `0xA2000000` succeeded and persisted `0xA55A1000` across reboot). | `0xA2000900..0xA2369820` still holds the live retail runtime/ISRs out of BootROM (`part1`, `part2`, `lz1`–`lz3`). Overwriting `0xA2010000` corrupted active code and reset USB. | **Never write to `0xA2000900..0xA2369820` from BootROM.** Use the verified free **`3.0 MB` heap at `0xA2500000..0xA27FFFFF`** (`debug/probe_psram_heap.py`). |
| `tests/probe_psram_init.py` | `USBError: [Errno 32] Pipe error` during probe execution. | Unnecessarily called `FUN_81c03240` (PLL/clock init) and then wrote to `0xA2010000` (active retail runtime). | Full `8 MB` PSRAM (`0xA2000000..0xA27FFFFF`) is **already enabled and clocked** by BootROM (`SYS_CLK_CFG=0x43`, `EBC_CS1=0x100A2206 / 0x00300015`). No extra init is needed. |
| `tests/probe_psram_step.py` | `USBError: [Errno 32] Pipe error` at `0xA2001000`/`0xA2004000` (Stage B/D) and inside `FUN_88000400(0x88000ad0)` (Stage C). | `0xA2001000` sits inside retail `part1` (`0xA2000900..0xA20026F0`), and `FUN_88000400`'s `CRE`/`BCR` callback (`0x81c032e8`) polled `0xA210E21E`. Also caught an earlier overlap where `s_ebc` (`140 B` at `0xa1c00840`) overlapped `s_ex` (`0xa1c008c0`). | Read-only snapshot (`debug/probe_psram_ro.py`) cleanly identified the occupied range without crashing. Always verify stub end offsets never overlap. |

### Earlier SDMMC Bring-Up Errors (Already Fixed in Kept Scripts)

| Error / Symptom | Root Cause | Fix Applied |
|---|---|---|
| `CMD8` returned `ridx=0x0, r7=0x00000000` | `V_MMC` power rail is OFF in BootROM (`PMU[0x03]` bit `6` = `1`). | Clear `PMU[0x03]` bit `6` (`~0x0040`) before SDMMC commands. |
| `ifc_ch = 0x0F`, `ifc_tc_after = 0x0F`, zeroed buffer | `read_sec` never released hardware IFC DMA channels (`0..6`), exhausting all 7 channels after ~7 reads. | Always write `0x02` (`SYS_IFC_DISABLE`) to `ch_base + 0x00` after every sector read (and power-cycle once if channels were already leaked). |
| `data_lba` pointed to `FAT0` (`f8ffff0f...`) | In early `probe_sd_fat32.py`, `nfats` was stored in `$t3`, which helper `rd_u32` clobbered to `0`. | Keep `nfats` in callee-saved register `$s3`/`$s6` across `rd_u32`. |
| `sd_boot_snake.py` raw `sltu` / `0x01AC0000` typo (caught in review) | Early `sd_explorer_live.py` OR'd `0x01AC0000` with register fields in `delay_ms` and used a dict instead of `LCD_INIT_TABLES["gc9109"]["seq"]`. | Replaced with `sltu()` / `srlv()` helpers from `ram_game.py` and verified GOUDA offsets (`0x90`, `0x8c`, `0x04`). |

### GOUDA `OvlLayer0` DMA & `RAY3D` Bring-Up Lessons (Resolved Live)

| Error / Symptom | Root Cause | Fix Applied |
|---|---|---|
| `D1` (`0x00040081`) paused / stalled screen | `div=1` exceeds GC9109 SPI clock limit. | Cap at **`div=2` (`0x00040101`, `50 MHz`)** as used by retail `hal_GoudaSerialOpen(1, 50000000, ...)`. |
| `HW` blit showed `"Open USB Download"` splash | BootROM leaves its splash active on `OvlLayer1` (`+0x54`) / `OvlLayer2` (`+0x68`), which hardware-composite over `OvlLayer0`. | Always clear `+0x1c`, `+0x54`, and `+0x68` to `0` before triggering `GOUDA`. |
| `HW` blit looked dotted, whitish-green, and saturated | `OvlLayer0` `fmt=1` (`0x80000401`) is 32-bit RGBA, not 16-bit RGB565. | Use **`fmt=0` (`RGB565` LE)**. |
| `HW` blit squeezed full scene into top half + dots below | `gd_ol_stride` (`bits [14:2]`) is in **pixels (halfwords)**, not bytes; `256` stepped 2 rows per scanline. | Use **`0x80000200`** (`stride=128` pixels `<< 2`, `fmt=0`). |
| Boot Menu v5 powered off when launching `RAY3D` | `restore_gouda` assumed `$s6 == 0xa1a21000`, but `load_chain_and_run` holds the app entry address (`0xA2520000`) in `$s6`, overwriting app code. | Load `0xa1a21000` explicitly into `$t4` inside `restore_gouda` and reload `$s6` in `present_fb`. |
| `RAY3D v7` sprites invisible (`sra 8` typo) | `det = -256 * 170`, so `invDet = -385 / 65536` required `sra(..., 16)` instead of `sra(..., 8)`. | Changed camera transform shift to `sra(..., 16)`. |
| `probe_sd_write.py` `[Errno 32] Pipe error` on return | First version returned to `BootROM` without saving/restoring callee-saved `$s0..$s7` (even though `CMD24` itself already succeeded!). | Save/restore `$s0..$s7` + `$ra` on `$sp` in every BootROM-returning probe. |
