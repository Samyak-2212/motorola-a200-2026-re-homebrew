# SC6533G / RDA8809 BootROM RAM Execution, LCD & Hardware Notes

Hardware behavior, BootROM protocol details, and bare-metal SRAM bring-up findings observed on the **Motorola Moto A200 2026** (`SC6533G` / `RDA8809`) over `HOST_USB` (`USB\VID_1E04&PID_0900\HOST_USB`).

---

## 1. `HOST_USB` (`0x1E04:0900`) Wire Protocol

- **Endpoints:** `EP 0x01` Bulk OUT, `EP 0x81` Bulk IN (`WinUSB` / `libusb-win32`).
- **Framing (`0xAD`):**
  ```text
  [0xAD] [len_hi] [len_lo] [0xFF] [payload...] [crc]
  ```
  - `len = len(payload) + 1` (includes the `0xFF` flow-id byte).
  - `crc = (~xor(payload)) & 0xFF` (bitwise NOT of XOR over `payload`, excluding `0xAD`, `len`, `0xFF`).
- **Commands (`hal_HostUsbDecode` at `0x81e02d28`):**
  - **`0x03` Read memory:** `struct.pack("<BIB", 0x03, addr, rid) + struct.pack(">H", size)` (chunked `<= 256` bytes). Reply packet has `pkt[3] == 0xFF`, `pkt[4] == rid`, `len(pkt) == 6 + size`.
  - **`0x83` Write memory:** `struct.pack("<BI", 0x83, addr) + data` (chunked `<= 128` bytes; verified with `0x03` readback).
  - **`0x84` Execute (`cmd = 0x84`, `param = 0x00000005`):**
    1. Write execution context to `0x81c000a0` (`<5I`: `0xFF`, `pc`, `sp`, `param`, `sentinel`):
       - Set `sp = 0` to keep BootROM's mapped `$sp` (`0x81c0edbc`).
       - `param` is passed in `$a0` to `pc`.
       - Return `$v0` is stored at `0x81c000b0`.
    2. Send `struct.pack("<BIB", 0x84, 0x00000005, 0xFF)`.
    3. **Status packets (`0x81e02c84`):** BootROM sends `0xFF000004` immediately before calling `pc` and `0xFF000005` immediately after `pc` returns, waiting up to `0x2000` OSTimer ticks (`500 ms`) each if the host does not read `EP 0x81 IN`. Draining both status packets reduces `call()` overhead from `~1,001 ms` to `~1–2 ms`.

---

## 2. BootROM Memory Map & CPU Constraints

- **BootROM code (`0x81e00000`–`0x81e04fff`):** MIPS32 startup (`0x81e00000`–`0x81e004ff`) + MIPS16e `boot_HostUsb` (`0x81e00580`), `hal_HostUsbRecv` (`0x81e03114`), `hal_HostUsbDecode` (`0x81e02d28`), `boot_UsbIrq` (`0x81e02808`).
- **BootROM SRAM (`0x81c000a0`–`0x81c001ff`, `$sp = 0x81c0edbc`):** Reserved for BootROM host context, RX/TX ring buffers, and stack.
- **Safe User SRAM (`0xa1c00800`–`0xa1c01fff`):** Verified safe uncached scratch/code/state region (`6 KB`) for bare-metal RAM-only stubs and games.
- **MIPS-I 1-Cycle Load-Delay Slot:** This XCPU MIPS core enforces the MIPS-I load-delay slot. Reading the destination register of `lw`/`lhu`/`lbu` in the immediately following instruction (including `lw $ra` directly before `jr $ra`) causes mis-jumps/crashes. All assembler payloads in `apps/` and `debug/` are audited for `0` load-use hazards.
- **Hardware Safety:** Never probe unmapped addresses (e.g., `0xe0000000`) over `HOST_USB`; unmapped reads trigger a MIPS data bus exception and freeze USB until battery pull.

---

## 3. Verified Hardware Peripherals (Observed Live)

| Subsystem | Address / ID | Verified Values & Behavior |
|---|---|---|
| **PMU (`ISPI` `0xa1a13000`)** | Chip ID `PMU[0x00]` | `0x1274` (`RDA8809` PMU). BootROM snapshot: `0x01=0x0355` (`PD_MODE_SEL` active), `0x02=0x0ef0`, `0x03=0xa769`/`0xa7ed`, `0x04=0x8894`/`0x8895`, `0x14=0x0cc0`, `0x1a=0x828a`, `0x1b=0x421c`, `0x27=0xc007`, `0x28=0x0924`, `0x29=0x0924`, `0x2a=0xf924`, `0x30=0x8001`, `0x36=0xfe20`. |
| **Backlight (`PMU` + `PWL`)** | `PMU[0x02,0x03,0x04,0x1a]` | Clearing `PMU[0x03]` bit 7, clearing `PMU[0x04]` bit 0, setting `PMU[0x02]` bit 4, and setting `PMU[0x1a]` bits `[11:8]=12` (`~bit 2`) turns on **both** the LCD backlight **and** the keypad backlight (`PWL0/PWL1 = 0x07ff3ff0 / 0x00006500`). Verified live with `KPBLTEST` (`apps/tools/kpbl_test/kpbl_test.py`): keypad BL stays ON at baseline `0`; setting `PMU[0x1a]` bit `2` (`0x0004`, step `8`) turns OFF the LCD backlight. |
| **SPI NOR Flash (`SPI_FLASH`)** | `0xa1a25000` (JEDEC `EF 40 16`) | Verified read-only (`debug/probe_flash_id.py`, cached globals `0xA236D938/3C/40`): **Winbond `W25Q32`** (`maker=0xEF`, `mem_type=0x40`, `capacity=0x16` = **`4 MB` / `32 Mbit`**, `4 KB` sector erase `0x20`, `256 B` Quad page program `0x32` when `SPI_CONFIG[0]=1`), `mode_flag=0x01` (`0xA236D909`), `SPI_CONFIG` (`+0x14`) = `0x00000211`. **Retail driver findings (`FUN_88011cf0` / `FUN_88012008`):** `+0x0C` `STATUS` bit `0` = `BUSY`, bit `1` = **`TX_FIFO_EMPTY` (`1`=empty!)**, bit `3` = `RX_FIFO_EMPTY`; `+0x18` `FIFO_CTRL` (`1`=clr RX, `3`=clr both); send **`0xFF`** (exit continuous read) before `WREN` (`0x06`) and **`0xA3`** (`DAT_820026e8`, re-enter XIP read) after `SE`/`PP` completes. |
| **LCD (`GOUDA` `0xa1a21000`)** | 3-line SPI `GC9109` | `3L_04 = 0x009109ff`, `128x160` RGB565, `gd_spilcd_config = 0x00040501`, GPIO_2 (`0xa1a03000` bit 2) active-low reset (`5ms / 15ms / 30ms`). |
| **OSTimer (`0xa1a02014`)** | `16,384 Hz` | Free-running 32-bit tick counter (`16` ticks ≈ `1 ms`, `49,152` ticks = `3.0 s`). |
| **Watchdog (`0xa1a02008` / `0x0c`)** | `WD_Ctrl` / `WD_Load` | BootROM leaves `WD_Ctrl = 0x08` (`bit 3` enabled) and `WD_Load = 0x002d0000` (`~29–30 s`). Flash HAL `hal_TimWatchDogStop` (`0x88019bbc`) stops WDT by writing `0x10` to `0xa1a02008`. |
| **SYS_IRQ (`0xa1a01000`)** | `MASK_SET`/`CLR`/`SC` | Reading `SYS_IRQ_SC` (`0xa1a01014`) atomically enters critical section; writing `0xFFFFFFFF` to `SYS_IRQ_MASK_CLEAR` (`0xa1a0100c`) masks all peripheral IRQs so background ISRs cannot redraw the charging indicator. Save/restore `0x1008` & `0x1014` on exit. |
| **Keypad (`0xa1a05000` / `0x04` / `0x08`)** | `KP_L` / `KP_H` / `KP_STATUS` | Full verified 5×4 matrix + power key (below). Legacy combined masks: `UP = KP_H & 0x000a`, `RIGHT = KP_L & 0x04001008`, `DOWN = KP_L & 0x000a0000`, `LEFT = KP_L & 0x01000800`, `OK/5 = KP_L & 0x0a000000`, `*+# = (KP_L & 0x0500) == 0x0500`. |

### Complete Verified Keypad Matrix (`KP_DATA_L` / `KP_DATA_H` / `KP_STATUS`)

| Register / Bits | Col 0 (`0x01`) | Col 1 (`0x02`) | Col 2 (`0x04`) | Col 3 (`0x08`) |
|---|---|---|---|---|
| `KP_DATA_L` (`0xa1a05000`) `[7:0]` | **`LSK`** (`0x00000001`) | **`CALL`** (`0x00000002`) | **`RSK`** (`0x00000004`) | **`RIGHT`** (`0x00000008`) |
| `KP_DATA_L` (`0xa1a05000`) `[15:8]` | **`*`** (`0x00000100`) | **`0`** (`0x00000200`) | **`#`** (`0x00000400`) | **`LEFT`** (`0x00000800`) |
| `KP_DATA_L` (`0xa1a05000`) `[23:16]` | **`7`** (`0x00010000`) | **`8`** (`0x00020000`) | **`9`** (`0x00040000`) | **`DOWN`** (`0x00080000`) |
| `KP_DATA_L` (`0xa1a05000`) `[31:24]` | **`4`** (`0x01000000`) | **`5`** (`0x02000000`) | **`6`** (`0x04000000`) | **`OK`** (`0x08000000`) |
| `KP_DATA_H` (`0xa1a05004`) `[7:0]` | **`1`** (`0x00000001`) | **`2`** (`0x00000002`) | **`3`** (`0x00000004`) | **`UP`** (`0x00000008`) |
| `KP_STATUS` (`0xa1a05008`) `[31]` | — | — | — | **`END / POWER`** (`0x80000000`) |

> Note: Low bits of `KP_STATUS` (`0x01`–`0x08`) pulse transiently during column scanning; only bit 31 (`0x80000000`, matching `hal_KeyOnOffStateGet`) is the dedicated **End Call / Power** key.

---

## 4. Download Mode Entry & Timers / BootROM Interaction Findings

1. **Download Mode Entry (`Open USB Download`, ~1 s window):**
   - **Steps:** Turn off the phone → plug in charger/USB → let the option screen turn on → press `0` until **`Open USB Download`** appears.
   - The `Open USB Download` screen lasts only **~1 second**, so `apps/games/neon_snake/neon_snake_live.py` polls `1E04:0900` every `20 ms`, claims the interface immediately without a `0.5 s` settle sleep, and jumps to SRAM within `< 0.3 s`.
2. **BootROM 30s Auto-Boot Timer (`0x00078000` ticks at `0x81e005d2`):**
   - If control returns to `boot_HostUsb` (`0x81e00580`), `0x84` commands do not reset the `30s` countdown, so BootROM exits to Flash (`0x88000010`) and launches the retail charging indicator.
3. **Charging Indicator Overdraw (`SYS_IRQ` Masking):**
   - Masking all hardware interrupts via `SYS_IRQ_SC` (`0xa1a01014`) and `SYS_IRQ_MASK_CLEAR = 0xFFFFFFFF` (`0xa1a0100c`) ensures no timer/charger/USB ISR can preempt the SRAM game or overdraw the LCD. Original `SYS_IRQ_MASK` (`0x28`) and `SYS_IRQ_SC` (`0x2c`) are saved in `STATE` (`0xa1c01800`) and restored cleanly on `*+#` exit.
4. **Hardware Watchdog (`WD_Ctrl = 0x08`, `WD_Load = 0x002d0000`):**
   - When staying in SRAM without returning to BootROM, the unstopped hardware watchdog expired right before `~30s`, hard-resetting the chip to `0xBFC00000` (which then booted Flash charging indicator since `0` was released).
      - `apps/games/neon_snake/neon_snake_live.py` and `apps/games/neon_snake/test_gameplay_step.py` now write `WD_Ctrl = 0x10` before launch **and** inside the title (`t_wait`), gameplay (`g_tick`), and game-over (`ow`) loops so gameplay lasts indefinitely without turning off the screen.

---

## 5. Verified Live Run (`apps/games/neon_snake/neon_snake_live.py`)

Verified live on the **Motorola Moto A200 2026** (hardware confirmation: no charging indicator, playable all the way through, clean `*+#` exit):

```text
[19.43s] 1E04:0900 detected! Claiming immediately...
ResetCause=0x00600000, WDT before: ctrl=0x8 load=0x2d0000 -> after stop: ctrl=0x8
Neon Snake 60FPS live in 0.07s! (IRQs masked, WDT stopped; monitor: unlimited (*+# or Ctrl+C to exit); 5/OK play, D-pad/2468 steer, *+# exit)...
[10.3s]..[120.0s] running (IRQs masked, WDT stopped; press *+# on phone to exit)
[122.1s] EP1 IN received 10B (ad0006ff00050000ff05) -> Game exited to BootROM!
```

- **Note on `WD_Ctrl` readback:** `0xa1a02008` reads back `0x8` even after writing `0x10` (bit 4 behaves as a write-only stop strobe / feed rather than a latched readback bit). Writing `WD_Ctrl = 0x10` at startup and continuously inside `t_wait`, `g_tick`, and `ow` kept the phone running for `122.1 s+` with zero resets.

---

## 6. Why Earlier Approaches Were Buggy (Root Causes & Fixes)

| Earlier Issue / Symptom | Root Cause | Fix |
|---|---|---|
| **Missed `Open USB Download` window** | `100 ms` poll interval + `0.5 s` settle sleep wasted `~0.6 s` of the `~1 s` capture window. | Switched to `20 ms` polling with immediate `set_configuration()` (retry loop up to `0.5 s`). |
| **`~1 s` stall per `0x84` call** | BootROM (`0x81e02c84`) sends `0xFF000004` (pre-call) and `0xFF000005` (post-call), blocking `500 ms` (`0x2000` ticks) each if unread on `EP 0x81 IN`. | Drain both status packets on every `call()` (`~1–2 ms` overhead; **`0.07 s`** total launch). |
| **Charging indicator overdrew the game** | Hardware IRQs remained enabled (`SYS_IRQ`), allowing timer/charger/USB ISRs to preempt SRAM execution and redraw the battery UI on the LCD. | Read `SYS_IRQ_SC` (`0xa1a01014`) to enter critical section, mask all IRQs via `SYS_IRQ_MASK_CLEAR = 0xFFFFFFFF` (`0xa1a0100c`), and save/restore both on `*+#` exit. |
| **Screen turned off / reset at `~25–30 s`** | Two separate timers: (1) `boot_HostUsb`'s `30 s` auto-boot countdown (`0x00078000` ticks at `0x81e005d2`), which `0x84` calls do not refresh; and (2) the hardware watchdog (`WD_Ctrl = 0x08`, `WD_Load = 0x002d0000`). | Run standalone in SRAM (never returning to `boot_HostUsb` until `*+#`) and write `WD_Ctrl = 0x10` at entry **and** in `t_wait`, `g_tick`, and `ow`. |
| **Co-operative mode (`neon_snake_coop.py`) died at `~30 s`** | Returned to BootROM between frames, triggering the `30 s` auto-boot exit to Flash charging mode. | Keep game loop resident in SRAM with IRQs masked; poll `EP 0x81 IN` on the host only for the `*+#` exit packet. |
| **LCD init failed / blank screen in early builds** | `delay_ms` clobbered `$t0`/`$t1` during GPIO reset in early `test_gameplay_step.py`. | Changed `delay_ms` to use `$t2`–`$t5` and LCD reset to use `$s0`/`$s1`. |
| **Random crashes / mis-jumps** | This XCPU core enforces MIPS-I 1-cycle load-delay slots; early builds read `lw`/`lhu`/`lbu` destinations in the very next instruction and used `divu`. | Eliminated `divu` (replaced with shift/mask/subtract) and audited executable code for **`0` load-use hazards** (stopping before `init_data` `0x00FE00EF` to avoid false positives on LCD init bytes). |
| **False-positive hazard report** | `check_load_use_hazards()` originally scanned embedded `init_data` bytes (`0x80019600` decoded as `lb`). | Stop the scan at the `init_data` marker `b"\x00\xFE\x00\xEF"`. |
| **Removed `probe_psram*.py` `[Errno 32] Pipe error`** | Wrote directly to `0xA2001000`–`0xA2010000` (inside active retail runtime/ISRs at `0xA2000900`–`0xA2369820`) or ran `FUN_81c03240` / `FUN_88000400` (`0xA210E21E`). | Full `8 MB` PSRAM is already mapped by BootROM; only write to the clean **`3.0 MB` free heap (`0xA2500000`–`0xA27FFFFF`)** (`debug/probe_psram_heap.py`). |
| **`SDMMC` `CMD8` returned `0x00000000`** | `V_MMC` rail is off in BootROM (`PMU[0x03]` bit `6` = `1`). | Clear `PMU[0x03]` bit `6` (`~0x0040`) before SDMMC init. |
| **`IFC DMA` stalled (`ifc_ch = 0x0F`, zeroed buffer)** | Hardware IFC channels (`0..6`) were never released after each transfer and exhausted after ~7 reads. | Write `0x02` (`SYS_IFC_DISABLE`) to `ch_base + 0x00` after every sector read. |
| **FAT32 `data_lba` pointed to `FAT0`** | `nfats` was stored in `$t3` and clobbered by `rd_u32` in early `probe_sd_fat32.py`. | Store `nfats` in callee-saved register `$s3`/`$s6` across `rd_u32`. |

---

## 7. Verified `SDMMC`, `V_MMC`, `IFC DMA` & Standalone SD-Card App Boot

Verified live on the **Motorola Moto A200 2026** (real MBR read, byte-for-byte `512/512 B` match of `/APPS/SNAKE.BIN`, **`0.03 s`** launch, **`108.6 s`** live run with zero bytes of `SNAKE.BIN` sent over USB):

| Subsystem | Address / Setting | Verified Live Behavior |
|---|---|---|
| **`V_MMC` Power Rail** | `PMU[0x03]` clear bit `6` (`~0x0040`) | Without clearing bit `6`, `CMD8` returns `ridx=0x0, r7=0x00000000`. Clearing bit `6` (`0xA769 → 0xA729` warm / `0xA7ED → 0xA7AD` cold) powers the microSD card immediately (`CMD8` → `ridx=0x8, r7=0x000001AA`). |
| **`SYS_CTRL` Clock / Reset** | `hal_SdmmcOpen` (`0x880613c4`) | Unlock `0xa1a00000 = 0x00A50001`, clock enable `0xa1a00008 = 0x02000000`, reset release `0xa1a00024 = 0x20` & clear bit `5` of `0xa1a00020`, lock `0xa1a00000 = 0x00A50000`. |
| **`SDMMC` Base** | `0xa1a17000` | `+0x000` `APBI_CTRL` (`1`=idle, `9`=DMA start), `+0x800` `CONFIG` (`0x0001` send, `0x0011` send+rsp, `0x0051` R2, `0x0111` `CMD17` read), `+0x804` `STATUS`, `+0x808` `CMD_INDEX`, `+0x80c` `CMD_ARG`, `+0x810` `RESP_INDEX`, `+0x814..0x820` `RESP_ARG3..0`, `+0x824` `DATA_WIDTH` (`1`/`4`), `+0x828` `BLOCK_SIZE` (`log2(bytes)`, `9`=512 B), `+0x82c` `BLOCK_CNT`, `+0x830` `INT_STATUS`, `+0x834` `INT_MASK` (`0`=poll), `+0x838` `INT_CLEAR`, `+0x83c` `MCLK_ADJUST` (`0x7F` init / `0x08` transfer), `+0x840` `CLK_CTRL` (`0x10`). |
| **`IFC DMA` (`SYS_IFC`)** | `0xa1a09000` (`0x88019714`) | Read channel via `ch = *(0xa1a09000) & 0x0F`, `base = 0xa1a09000 + (ch+1)*0x10`. **`SDMMC_RX` (`CMD17`):** `control = 0x00000F25` (`req_id=0x0F`, `mode=0x20`), `CONFIG = 0x0111`. **`SDMMC_TX` (`CMD24`, verified live!):** `control = 0x00000E25` (`req_id=0x0E`, `mode=0x20`), `CONFIG = 0x0311`, `cmd24_resp = 0x00000900` (`TRAN`), `int_status = 0x00000020` (`TX_DATA_DONE`), `tc = 0`. `start_addr = dst & 0x01FFFFFF`, `tc = 512`, poll `tc == 0`. **CRITICAL:** Always release channel with `control = 0x02` (`SYS_IFC_DISABLE`) after each transfer, or all 7 hardware channels leak and `*(0xa1a09000)` returns `0x0F`. |
| **Dual-Partition microSD** | `apps/sd_card/partition_moto_sd.ps1` | `P1` (`MOTO_SAVES`, `FAT32`, `LBA 128`, `1,275 MiB`) is mounted by the retail phone OS; `P2` (`MOTO_APPS`, `FAT32`, `LBA 2611328`, `~601 MiB`) stays hidden/protected in retail OS while both appear in Windows Mass Storage (`E:\`, `F:\`) and our custom bootloader reads `P2` directly. |
| **Verified App Boot** | `apps/boot_menu/sd_boot_snake.py` | `1,536 B` loader at `0xa1c01a00..0xa1c01fff` (with `512 B` scratch buffer at `0xa1c01800..0xa1c019ff`) walks `MBR → P2 BPB (data_lba=2619520, spc=8) → /APPS (cl=6) → SNAKE.BIN (cl=9, LBA=2619576)`, DMA-loads 8 sectors (`4,096 B`) into `0xa1c00800`, and jumps straight into live 60 FPS Neon Snake (**`0.03 s`** launch, **`108.6 s`** verified). |
| **Universal Boot Menu (v2, superseded)** | `universal_boot_menu_v2.py` *(removed)* | `menu_v2` (`3,104 B`, `0xa1c00800..0xa1c01420`) + `loader_v2` (`1,844 B`, `0xa1c01800..0xa1c01f34`), `0` hazards. Verified live (`0.07 s` launch): exposed `PHONE OS` (`0x88000010`), `P1:SAVES/`, and `P2:APPS/`. Superseded by `psram_boot_menu.py` v4. |
| **PSRAM (`0xA2500000`–`0xA27FFFFF`)** | Verified live (`debug/probe_psram_heap.py`) | **Full `8 MB` PSRAM is already enabled right out of BootROM** (`SYS_CLK_CFG=0x43`, `EBC_CS1_TIME=0x100A2206`, `EBC_CS1_MODE=0x00300015`). `0xA2000900`–`0xA2369820` still holds the retail OS image/ISRs (why naive writes to `0xA2010000` reset USB!). **`0xA2500000`–`0xA27FFFFF` (`3.0 MB` free heap) passes full R/W (`0xA2500000`..`0xA27FFFFC`) and direct MIPS32 execute (`0xA2500000` → `0xCAFEBEEF`) with ZERO extra init!** |
| **PSRAM Boot Menu (v5)** | `apps/boot_menu/psram_boot_menu.py` | `6,188 B` at `0xA2500000..0xA250182C`, `0` hazards. **Verified live (`0.08 s` launch):** renders UI into `40 KB` framebuffer (`0xA2512000`) and blasts full `128×160` RGB565 frames via **`7 ms` hardware `GOUDA` `OvlLayer0` DMA blit** (`0x80000200`, `div=2`). Live dual-partition folder explorer (`P1:SAVES/`, `P2:APPS/`), scrolling 7-row window, `PHONE OS` (`0x88000010`), multi-cluster FAT32 chain loading (`<= 4 KB` → `0xa1c00800`, `> 4 KB` → `0xA2520000` up to `2.875 MB`), `8×8` icons, and clean `GOUDA` restore before launching apps. |
| **Multi-Cluster PSRAM App (`PSDIAG.BIN`)** | `apps/tools/psram_diag/psram_diag.py` | `61,440 B` (`120` sectors, `15` FAT32 clusters @ `spc=8`) loaded by Boot Menu directly to **`0xA2520000`** via `IFC DMA` (`dst & 0x01FFFFFF`). **Verified live:** `128×160` RGB565 splash (`40,960 B`), **CRC-32 (`0xB9F2695A`) + 119/119 per-sector FNV-1a self-check PASSED** (0 DMA errors, 0 bad sectors), **2.88 MB PSRAM R/W bench (`0xA2530000`–`0xA27FFFFF`, `5,760 KB` R+W): `0` errors, `2,585 ms`, `2,228 KB/s`**, **LCD FPS test (`20` full-screen `128×160` RGB565 software-SPI fills @ `0x00040501`): `2,504 ms`, `7 FPS` (`7.99` exact)**. |
| **Hardware `GOUDA` `OvlLayer0` DMA Blit** | Verified live (`apps/games/ray3d/ray3d.py`) | **`17.6×` faster full-screen `128×160` RGB565 blit (`123 ms` SW SPI → `7 ms` HW DMA = `142.8 FPS` display ceiling)!** Exact registers (`0xa1a21000`): disable `VidLayer` (`+0x1c=0`), `OvlLayer1` (`+0x54=0`), `OvlLayer2` (`+0x68=0`); configure `OvlLayer0`: **`+0x40 = 0x80000200`** (`enable` \| `stride=128` **pixels/halfwords** `<< 2` \| `fmt=0` pixel-packed `RGB565` **LE**), `+0x44 = 0`, `+0x48 = (159<<16)\|127`, `+0x4c = 0x0FF00000` (`alpha=0xFF`), `+0x50 = fb_addr` (`LE` `RGB565`); set `spilcd_cfg` (`+0x90`) = **`0x00040101`** (`div=2`, `50 MHz` retail GC9109 clock; `div=1`/`0x00040081` stalls SPI!), send `0x2A`/`0x2B`/`0x2C`, set `+0x10=0`, `+0x14=(159<<16)\|127`, `+0x7c=0x60`, `+0x0c=0`, `+0x84=0`, write `+0x00=1`, poll `(+0x04 & 0x11) == 0`. *(Gotchas caught live: `fmt=1` is 32-bit RGBA → dotted whitish-green; `stride=256` steps 2 rows/line → top-half squeeze; forgetting `+0x54/+0x68=0` composites BootROM `"Open USB Download"` splash on top!)* |
| **Textured 3D Raycaster (`RAY3D.BIN` v6/v7/v8 `NEON MAZE`)** | `apps/games/ray3d/ray3d.py` | **v6 benchmark:** `31,820 B` (`63` sectors, `8` clusters, `crc32=0xF87C8306`). `64 B` trampoline @ `0xA2520000` copies hot code into **zero-wait-state internal SRAM (`0xA1C00800`)** + async double-buffered `OvlLayer0` (`FB0=0xA2540000`, `FB1=0xA2550000`). **Verified live FPS progression:** v1 uncached `D10` SW: `R=59 B=123` (`5 FPS`) → v2 `D2` SW: `R=59 B=100` (`6 FPS`) → v5 `HW3` DMA: `R=60 B=10` (`14 FPS`) → v5 `HW2` DMA: `R=59 B=7` (`15 FPS`) → **v6 SRAM `D2` SW: `R=9 B=25` (`29 FPS`) → v6 SRAM `SYN` DMA: `R=9 B=7` (`62 FPS`) → v6 SRAM `DBL` async DMA: `R=9 B=0` (`111 FPS`!!)** (`22.2×` total speedup!). **v8 `NEON MAZE` + Persistent Saves (verified live end-to-end!):** `37,124 B` (`73` sectors, `10` clusters, `sram_code=6,144/6,144 B`, cold SD save helper `2,436 B` in PSRAM @ `0xA2520040`, `crc32=0x88CDF075`, `0` hazards, `0` `divu`). Adds `OSTimer` `dt`-scaled smooth walking (`~2.4 tiles/s`) & turning (`~135°/s`), `±0.19` tile collision radius, 8 bobbing `16×16` Z-buffered 3D Energy Orbs, live minimap markers, emerald EXIT portal, and **preallocated `P1:/SAVES/RAY3D.SAV` (`512 B`, `LBA 8376`) persistence via `CMD24` + `IFC TX (0x0E)` + FNV-1a checksum** (verified in Windows: `valid=True, checksum_ok=True, 'NEON MAZE BEST=115S LAST=115S WINS=001'`). *(Cold-boot update: `present_fb` switched to direct SW-SPI in both `ray3d.py` and `key_check.py` because `OvlLayer0` DMA stalls on cold battery boot.)* |

---

## 8. Cold-Boot Dual-Booting & `Winbond W25Q32` Flashing (Verified Live)

Native battery-only dual-booting works end-to-end on retail hardware:
- **Power only** → boots **Stock Motorola Phone OS** (`~3 s`, zero interference).
- **Hold `5` + Power** → boots the badge-free **`MOTO A200` PSRAM Boot Menu** directly from SPI NOR flash (`0x882FF000`) with no PC/USB attached.
- **`PHONE OS` menu item** → waits `300 ms`, then triggers the retail hardware soft-reset (`SYS_CTRL +0x00=0x00A50001`, `+0x04=0x80000000`) straight into Stock OS.
- **Recovery / rollback:** `apps/boot_menu/flash_dualboot.py --restore-stock` restores original Sector 0 from local `moto_a200_2026_flash_4mb.bin` (`NV`/IMEI/contacts at `0x88361000..0x883FFFFF` are never touched).

### Flash Layout & `W25Q32` Protocol (`0xA1A25000`)
- **Chip:** Winbond `W25Q32` (`JEDEC EF 40 16`, `4 MB`, `4 KB` sector erase `0x20`, `256 B` Quad PP `0x32` when `SPI_CONFIG[0]==1`, `SPI_CONFIG=+0x14=0x00000211`).
- **Factory write protection:** `SR1=0x14, SR2=0x42` (`QE=1, CMP=1`). Temporarily unlock with `SR1=0x00, SR2=0x02` (preserve `QE=1`!) and **always re-lock `SR1=0x14, SR2=0x42` in `try/finally`**.
- **Retail driver quirks (`FUN_88011cf0`, `FUN_88012008`, `FUN_88012dc8`):**
  - `STATUS (+0x0C)`: bit `0` = `BUSY`, bit `1` = `TX_FIFO_EMPTY` (**`1` = empty!**), bit `3` = `RX_FIFO_EMPTY`.
  - Clear `read_len` (`0xA1A25004 &= 0xFFFE00FF`) before `WRSR` / `SE` / `PP`.
  - Use `mode=0` (`cmd` in `[7:0]`) for `0xFF` (exit continuous read), `0x06` (`WREN`), `0x01` (`WRSR`), and `0xA3` (`DAT_820026e8`, re-enter XIP read).
- **Dual-boot addresses:**
  - Single 4-byte hook at **`0x880003E4`**: `0x0E001230` (`jal 0x880048C0`) → `0x0E0002D0` (`jal 0x88000B40`). Delay slot `0x880003E8` (`addu $a0, $s1, $zero`) is untouched.
  - **Stage-1 stub:** `344 B` at `0x88000B40..0x88000C98` (inside `1,472 B` free `0xFF` gap in Sector 0, `patched_s0 crc32=0x22DAC9BF`). Triggers on `KP_DATA_L & 0x02000000` (`[5]` only). Copies Stage-2 payload to KSEG1 uncached `0xA2500000`, verifies 32-bit word-sum, stops WDT, jumps via `jr $t0` to `0xA2502000`.
  - **Stage-2 image:** `9,504 B` at `0x882FF000..0x88301FFF` (`32 B` `'MOTO'` header + `psram_boot_menu` @ `0xA2500000` + `build_pmu_init_entry` @ `0xA2502000`).

### Exact Working Cold-Boot Bringup Sequence (`coldboot_trace_v4.py` / `dualboot.py`)
1. Mask `SYS_IRQ` (`0xA1A0100C = 0xFFFFFFFF`), stop `WDT` (`0xA1A02008 = 0x10`).
2. **Exact retail `FUN_880184b4` `SYS_CTRL` init** (`hal_sys_irq_tim.c:2255-2285`): `+0x00=0x00A50001`, `+0x9C |= 0x00010001`, `+0x14=0x00420000`, `+0x2C=0x00200860`, `+0x38=0`, `+0x40=0x00002000`, `+0x28=0x0060` (W1C bits 5 & 6), `+0x20=0x0060`, `+0x00=0x00A50000`.
3. **`CFG_REGS` / IOMUX (`0xA1A24000`):** `+04=0x10090911`, `+08=0xFCFDF5FE`, `+0C=0x00600109`, `+10=0x0001E000`, `+14=0x00010000`, `+24=0x0008`.
4. **Retail `PWL` PWM (`0xA1A06000`):** `+08/+0C = 0x001100FF` (do **not** write read-only `+0x14`, which mirrors `PMU[0x20]`).
5. **`ISPI` (`0xA1A13000`):** **`+0x0C = 0x00070007`** (exact Stock OS config!), `+0x00 = 0x2019D821`, `+0x1C = 0`, drain RX FIFO.
6. **Full 7-reg Stock OS `PMU` diff:** `0x01=0x0355`, `0x02=0x8EF0`, `0x03=0xA729`, `0x04=0x8894`, `0x14=0x0CC0`, `0x18=0x0524`, `0x1A=0x8C8A`. Wait `20 ms` (`328` `OSTimer` ticks, iteration-capped at `0x00100000`).
7. **`GPIO_2` LCD reset** (`OEN_SET_OUT` `0xA1A03004 = 0x04`, pulse low `5 ms`, high `20 ms`) + `GC9109` init with **`GOUDA +0x80 = 0x00030311`**, `+0x7C = 0x60`, `+0x90 = 0x00040501`.
8. **Direct SW-SPI `present_fb` (`GOUDA +0x8C`)** — avoids the cold-boot `OvlLayer0` DMA stall (`GOUDA +0x04=1`, `pf_timeout=1`).

### Errors Encountered & Root Causes (Cold-Boot Dual-Booting)

| Error / Symptom | Root Cause | Verified Fix |
|---|---|---|
| `[5]+Power` stayed dark & silently booted Stock OS after ~1 min / keypress | Two combined gaps: (a) `bisect_hw.py:70` / `coldboot_trace_menu.py:148` set `ISPI +0x0C = 0x10040007` instead of Stock OS `0x00070007`, causing bogus PMU reads (`0x03=0x8001` mirroring `PMU[0x30]`, `0x04=0x8712`, `0x02=0x0F38`, `0x1A=0x888E`) which RMW wrote back; (b) `PMU[0x01/0x14/0x18]` + `CFG_REGS` + retail `PWL` (`0x001100FF`) were missing together. | Use `ISPI +0x0C = 0x00070007`, explicit 7-reg `PMU` writes (`0x01=0x0355`, `0x02=0x8EF0`, `0x03=0xA729`, `0x04=0x8894`, `0x14=0x0CC0`, `0x18=0x0524`, `0x1A=0x8C8A`), `CFG_REGS`, and retail `PWL` (`+08/+0C = 0x001100FF`). Verified with Trace v2/v3/v4 (`wr_ret=1`, exact readbacks, immediate bright cyan!). |
| `SYS_CTRL +0x24 = 0x00003F9F` didn't clear bits 5 & 6 | `SYS_CTRL +0x24` is W1S (paired with `+0x28` W1C); blasting raw `task-2126` readbacks (`+0x20=0x3840`, `+0x2C=0x00A00861`, `+0x38=0x0007FC00`) did not match retail init. | Replaced with exact retail `FUN_880184b4` sequence (`+0x28=0x60`, `+0x20=0x60`, `+0x14=0x00420000`, `+0x2C=0x00200860`, `+0x38=0`, `+0x40=0x2000`). |
| `PWL +0x14` read back `0x0000` after writing `0x04C4` | `0xA1A06014` is a read-only mirror of `PMU[0x20]`, and `0x5700` was the wrong format for `+0x08/+0x0C`. | Stop writing `+0x14`; use retail `0x001100FF` for `+0x08/+0x0C`. |
| `GOUDA` `OvlLayer0` DMA hung (`GOUDA +0x04 = 0x00000001`, `pf_timeout=1`) on cold boot in Traces v1/v2/v3; `RAY3D` & `KEYTEST` froze | On cold battery boot, `GC9109` SPI (`GOUDA +0x8C`, `init_timeouts=0`) works immediately, while `OvlLayer0` DMA (`+0x00=1`) never clears `ACTIVE` (even with `CFG_REGS`, `GOUDA +0x80=0x30311`, and `div=4`). | Switched `present_fb` in `psram_boot_menu.py`, `key_check.py`, and `ray3d.py` to direct SW-SPI (`GOUDA +0x8C`, `0x00040501`). All 4 SD apps now work cleanly on cold boot. |
| `PHONE OS` menu item turned the phone off | Jumping straight to `0x880048C0` after modifying `SYS_CTRL`/`CFG_REGS`/`PMU` left the SoC in a dirty state for Stock OS. | Wait `300 ms` (so `5` is released) and trigger retail hardware soft-reset (`SYS_CTRL +0x00=0x00A50001`, `+0x04=0x80000000`, `hal_sys_irq_tim.c:1096`). Verified live! |
| `diag` jump from `0xA2502xxx` crashed | `j 0x880048C0` uses top 4 bits of PC (`0xAxxxxxxx`), jumping to `0xA80048C0` instead of `0x880048C0`. | Always use `li32($t0, addr); jr $t0` for cross-region jumps (`0xAxxxxxxx` ↔ `0x8xxxxxxx`). |
| `pmu_wt` / `delay_ms` could hang if `OSTimer` stalled | Spin loops had no iteration timeout cap (reproduced in offline MIPS32 emulator `sim_dualboot.py`). | Added `0x00100000` iteration cap to both `pmu_wt` and `delay_ms`. |
| Uninitialized `NAV_ST+0x24/+0x28` & `BUF_ADDR+0x1FE` | Stale PSRAM garbage could spoof `0xAA55` MBR signature when no SD card is inserted. | Zero `NAV_ST+0x24/+0x28` and `BUF_ADDR+0x1FE` before `sd_init_mbr()`. |
| `HOST_USB` `OP_ERASE_SECTOR` timeout (`Errno 10060`) | Transient endpoint stall on erase left a stale `1E04:0900` handle. | Unplug USB, battery-pull once, and re-enter Download Mode from powered-off state. |
| `KPBLTEST` / `coldboot_trace_v4` keypad backlight note | Even when the LCD backlight is very bright on cold boot (`PMU[0x01/0x02/0x03/0x04/0x14/0x18/0x1A]` + `PWL 0x001100FF`), the keypad LEDs stay off (needs one of the remaining Stock OS `PMU` regs such as `0x19=0xAA`, `0x30=0x8001`, or `0x36=0xFE20`). | Left as a clean follow-up; LCD + Boot Menu + all apps work on cold boot. |
