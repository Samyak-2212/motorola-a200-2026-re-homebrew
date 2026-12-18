# Motorola Moto A200 2026 (`SC6533G` / `RDA8809`) Clean C Source Tree

Reconstructed and organized from `moto_a200_2026_flash_4mb.bin`, Flash XIP (`0x88000000`–`0x8809FFFF`), internal SRAM (`0x81C00280`–`0x81C08C10`), and the unpacked PSRAM runtime (`0x82000900`–`0x82369820`) decompiled via the `MotoA200` Ghidra project (`11,244 / 11,244` PSRAM/SRAM/overlay-helper functions decompiled, `11,241` clean).

## Boot Copy & LZMA Decompression Chain

1. **`boot_ResetEntry` (`0x88000010`) -> `boot_EarlyInit` (`0x88000574`)**:
   - Checks SRAM warm-boot / `HOST_USB` markers and keypad download trigger (`0` + `M`, `boot_KeypadScanCheck` at `0x880008A8`).
   - Copies `0x88004FE0`–`0x880051E0` to SRAM `0x81C03130` and switches PLL/EBC (`0x81C03240`).
   - Copies `0x88011490`–`0x88013280` (`0x1DF0` bytes, `part1`) to PSRAM `0x82000900` (SPI NOR flash driver) and probes flash JEDEC ID via `0x820024B4`.
2. **`boot_SramPsramLoader` (`0x8800494C`)**:
   - Copies `0x88004C00`–`0x88004FE0` (`0x3E0` bytes) to SRAM `0x81C00280` (exception/IRQ vectors).
   - Copies `0x880051E0`–`0x8800AAC0` (`0x58E0` bytes) to SRAM `0x81C03330` (critical RFSPI/IFC/flash drivers).
   - Copies `0x88013280`–`0x880352F0` (`0x22070` bytes, `part2`) to PSRAM `0x820026F0` (core HAL, AIF, SXR RTOS, GSM stack).
   - Zeroes PSRAM `.bss` (`0x8236D950`–`0x8249FEA0`) and calls `0x82007924` -> `0x88035504` / `0x880396BC`.
3. **Boot LZMA Unpackers (`0x88035504`, `0x8807444C`–`0x88074728`, `0x88133A10`, `0x88133A24`)**:
   - **`lz3`** (`0x88133C60`, `0x5CCC1` bytes -> `0x822E2520`, `0x87300` bytes): FAT FS, `cos_task.c`, `vCard.c`, `CFW`, SIM/network tables.
   - **`lz1`** (`0x88190940`, `0x70C95` bytes -> `0x82024760`, `0xC8680` bytes, POSIX CRC-32 `0x348BDEBC`): VOIS PCM, `cc_edc1.c`, `csn1lib.c`, ADP events, UI core.
   - **`lz2`** (`0x88201680`, `0xFD512` bytes -> `0x820ECDE0`, `0x1F5720` bytes, POSIX CRC-32 `0xCC930D1B`): AT/CFW, Bluetooth (`BTMMICm.c`), FM Radio, Media apps, CoolMMI applications.
   - **Language/Font Overlays** (`0x8809FFE0`–`0x880C6C40`, 10 LZMA slots): Dynamically unpacked into `0x824791E8` by `0x88079CDC`.

## Module Structure

- `include/`: `sc6533g_types.h`, `sc6533g_regs.h`, `boot_loader.h`, `hal_drivers.h`, `rtos_cos.h`, `fs_nvram.h`, `gsm_cfw.h`, `media_conn.h`, `mmi_apps.h`
- `src/boot/`: `boot_reset.c`, `boot_flash_psram.c`, `boot_lzma_unpack.c`
- `src/hal/`: `hal_sys_irq_tim.c`, `hal_gpio_keypad_ispi.c`, `hal_gouda_lcd.c`, `hal_spi_flash.c`, `hal_aif_rfspi.c`, `hal_usb.c`
- `src/rtos/`: `sxr_kernel.c`, `cos_task.c`
- `src/fs/`: `fs_fat.c`, `nvram_cfg.c`
- `src/media/`: `vois_audio.c`, `media_apps.c`
- `src/conn/`: `bt_fm.c`
- `src/gsm/`: `stack_l1_rr.c`, `cfw_at_sim.c`
- `src/mmi/`: `mmi_core.c`, `mmi_call_sms.c`, `mmi_phonebook.c`, `mmi_settings_pim.c`, `mmi_tools_games.c`
- `tests/`: `verify_boot_unpack.c` (verifies `lz1`/`lz2`/`lz3` LZMA decompression + POSIX CRC-32 against `moto_a200_2026_flash_4mb.bin`)
