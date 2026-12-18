---
name: moto-a200-ram-app
description: >-
  Build, verify, upload, and run volatile RAM-only and SD-card MIPS32 apps and
  games on the Motorola Moto A200 2026 (SC6533G / RDA8809 Coolsand MIPS) over
  HOST_USB (1E04:0900) or Boot Menu v5. Use whenever creating, debugging, or
  launching a standalone app, game, LCD demo, save helper, or hardware tool.
---

# Moto A200 2026 — RAM-Only App Workflow

Reference docs (read when exact register dumps or prior failure details are needed):
- [docs/ram_execution_and_lcd.md](../../../docs/ram_execution_and_lcd.md)
- [apps/README.md](../../../apps/README.md) & [debug/README.md](../../../debug/README.md)
- Working reference implementations: [apps/boot_menu/psram_boot_menu.py](../../../apps/boot_menu/psram_boot_menu.py), [apps/games/neon_snake/snake_save_export.py](../../../apps/games/neon_snake/snake_save_export.py), [apps/games/neon_snake/neon_snake_live.py](../../../apps/games/neon_snake/neon_snake_live.py), [apps/games/neon_snake/test_gameplay_step.py](../../../apps/games/neon_snake/test_gameplay_step.py), and [apps/sd_card/init_saves.py](../../../apps/sd_card/init_saves.py)

## 1. Environment & Safety Invariants
- Always run Python via `uv run --with pyusb --with libusb-package python ...` (never bare `pip install`).
- Keep apps **strictly RAM-only** inside verified uncached SRAM (`0xa1c00800`–`0xa1c01fff`, `6 KB`) **or** the verified free PSRAM heap (`0xA2500000`–`0xA27FFFFF`, `3.0 MB`). Never write to `0xA2000900`–`0xA2369820` (live retail OS/ISRs in BootROM) and never write/erase SPI NOR flash or NV sectors.
- Keep `ctx.sp = 0` in the `0x84` execution context (`0x81c000a0`) so BootROM keeps its mapped stack (`0x81c0edbc`).
- Never probe unmapped memory addresses (e.g., `0xe0000000`) over `HOST_USB`.

## 2. Required Hardware Boilerplate (Every RAM App)
1. **Mask all IRQs at entry** (prevents charging indicator / OS tick / USB ISRs from overdrawing the LCD):
   - Save `SYS_IRQ_SC` (`0xa1a01014`) to state (atomically enters critical section).
   - Save `SYS_IRQ_MASK_SET` (`0xa1a01008`) to state.
   - Write `0xFFFFFFFF` to `SYS_IRQ_MASK_CLEAR` (`0xa1a0100c`).
   - Restore `0x1008` and `0x1014` cleanly before returning to BootROM (`*+#` exit).
2. **Stop the hardware watchdog continuously** (prevents `~25–30 s` screen-off/reset):
   - Write `0x10` to `WD_Ctrl` (`0xa1a02008`) on entry **and** periodically in every idle, gameplay, and menu/end loop.
   - Note: `WD_Ctrl` reads back `0x8` even after writing `0x10` (write-only stop strobe).
3. **Never return to `boot_HostUsb` between frames:**
   - Returning to BootROM lets its `30 s` auto-boot timer (`0x00078000` ticks at `0x81e005d2`) exit to Flash charging mode. Keep the main loop resident in SRAM until explicit user exit.
4. **Enforce MIPS-I 1-cycle load-delay slots & avoid `divu`:**
   - Never read the destination of `lb`/`lh`/`lw`/`lbu`/`lhu` in the immediately following instruction (including `lw $ra` directly before `jr $ra`).
   - Replace `divu` with shift/mask/subtract loops to save space and avoid trap issues.
5. **Reuse verified helpers:**
   - Import the MIPS32 assembler, `GC9109` init table (`0x00040501`, 3-line SPI `128x160` RGB565), and 5x7 font from `apps/games/neon_snake/ram_game.py`.
   - Import `build_test_pmu_rd` / `build_test_pmu_wr` from `debug/bisect_hw.py` for backlight enable (`PMU[0x03]` clear bit 7, `PMU[0x04]` clear bit 0, `PMU[0x02]` set bit 4, `PMU[0x1a]` clear bit 2 and set bits `[11:8]=12`) and `V_MMC` (`PMU[0x03]` clear bit 6).
   - For `SDMMC` (`0xa1a17000`) + `IFC DMA` (`0xa1a09000`, `mode=0x20`), use **`req_id=0x0F` / `0x00000F25` / `CONFIG=0x0111` for `CMD17` read** and **`req_id=0x0E` / `0x00000E25` / `CONFIG=0x0311` for `CMD24` single-block write** (verified live to preallocated `512 B` `MOTO_SAV` files in `P1:/SAVES/`!). **Always release channels with `control = 0x02` (`SYS_IFC_DISABLE`)** after every sector transfer.
   - For fast full-screen LCD updates (`7 ms` / `142.8 FPS` ceiling — **`17.6×` faster** than software SPI!), use **hardware `GOUDA` `OvlLayer0` DMA blit** (`0xa1a21000`): disable `VidLayer` (`+0x1c=0`), `OvlLayer1` (`+0x54=0`), `OvlLayer2` (`+0x68=0`); set `OvlLayer0` `+0x40=0x80000200` (`stride=128` **pixels**, `fmt=0` `RGB565` **LE**), `+0x44=0`, `+0x48=(159<<16)|127`, `+0x4c=0x0FF00000`, `+0x50=fb_addr`, `+0x90=0x00040101` (`div=2`; `div=1` stalls GC9109!), send `0x2A/0x2B/0x2C`, set `+0x10=0`, `+0x14=(159<<16)|127`, `+0x7c=0x60`, `+0x0c=0`, `+0x84=0`, write `+0x00=1`, and poll `(+0x04 & 0x11) == 0`.
   - **Performance tip (`6.6×` faster CPU!):** For large PSRAM apps, put a `64 B` trampoline at `0xA2520000` to copy hot MIPS32 code (`<= 6 KB`) into **zero-wait-state internal SRAM (`0xA1C00800..0xA1C01FFF`)** and pair with **async double-buffered `OvlLayer0`** (`FB0=0xA2540000`, `FB1=0xA2550000`). Verified live in `RAY3D v6`: `R=9 ms`, `B=0 ms` wait (**`111 FPS`** textured 3D raycaster!).
   - **Watch register clobbers:** Never assume `$s6 == 0xa1a21000` inside helpers called from SD/app loaders (`restore_gouda` / `present_fb` should reload `0xa1a21000` explicitly).
   - Verified keypad matrix (`0xa1a05000` `KP_L`, `0xa1a05004` `KP_H`, `0xa1a05008` `KP_STATUS`):
     - `KP_L[7:0]`: `LSK=0x00000001`, `CALL=0x00000002`, `RSK=0x00000004`, `RIGHT=0x00000008`
     - `KP_L[15:8]`: `*=0x00000100`, `0=0x00000200`, `#=0x00000400`, `LEFT=0x00000800`
     - `KP_L[23:16]`: `7=0x00010000`, `8=0x00020000`, `9=0x00040000`, `DOWN=0x00080000`
     - `KP_L[31:24]`: `4=0x01000000`, `5=0x02000000`, `6=0x04000000`, `OK=0x08000000` *(must NOT include bit `0`!)*
     - `KP_H[7:0]`: `1=0x00000001`, `2=0x00000002`, `3=0x00000004`, `UP=0x00000008`
     - `KP_STATUS[31]`: `END/POWER=0x80000000` *(low bits `0x01..0x08` are transient scan status; ignore them)*
     - Combined game shortcuts: `UP=KP_H&0x000a`, `RIGHT=KP_L&0x04001008`, `DOWN=KP_L&0x000a0000`, `LEFT=KP_L&0x01000800`, `OK/5=KP_L&0x0a000000`, `*+#=(KP_L&0x0500)==0x0500`.
   - OSTimer (`0xa1a02014`) ticks at `16,384 Hz` (`16` ticks ≈ `1 ms`).

## 3. Fast `HOST_USB` Launch Procedure (`~1 s` Capture Window)
1. Start the host script **before** touching the phone.
2. Poll `1E04:0900` every **`20 ms`** with **no** `0.5 s` settle sleep; call `set_configuration()` immediately with a brief retry loop (`<= 0.5 s`).
3. Use `0xAD` framing (`len = len(body) + 1`, `crc = (~xor(body)) & 0xFF`) with `0x03` reads (`<= 256 B`), `0x83` writes (`<= 128 B`, readback-verified), and `0x84` execute.
4. **Drain both BootROM `0x84` status packets** (`0xFF000004` before calling `pc`, `0xFF000005` after return) on `EP 0x81 IN` to cut call overhead from `~1,001 ms` to `~1–2 ms` (verified `0.07 s` total launch).
5. Trigger Download Mode on the phone: **turn off phone → plug in charger/USB → let option screen turn on → press `0` until `Open USB Download` appears**.
6. Wait on `EP 0x81 IN` (do not spam `EP0 GET_STATUS` while IRQs are masked) until the app returns `0xFF000005` on `*+#` exit.

## 4. Offline Verification Before Live Run
1. Verify assembled binary fits strictly inside `0xa1c00800..0xa1c017ff` (leaving `0xa1c01800..0xa1c01dff` for state and PMU/WDT stubs).
2. Run a MIPS-I load-use hazard scan **stopping at the start of embedded data** (e.g., `b"\x00\xFE\x00\xEF"` for `GC9109` init data) and assert `hazards == 0`.
3. Provide a `--dry-run` flag and run it via `uv` before asking the user to enter Download Mode.
4. Remember `delay_ms` clobber lesson: keep delay loop temporaries (`$t2`–`$t5`) disjoint from caller temporaries (`$t0`–`$t1`, `$s0`–`$s1`).

## 5. SD-Card Apps, Menus & Persistent Saves
1. **PSRAM vs. SRAM placement:**
   - Apps `<= 4 KB` are loaded by Boot Menu v5 to `0xa1c00800`; apps `> 4 KB` load to `0xA2520000` (up to `2.875 MB`, never touching `0xA2510000..0xA251FFFF` Boot Menu buffers/FB).
   - Run full games/menus directly from PSRAM (`0xA2521000+`, e.g., `NEON SNAKE`) when SRAM is tight; reserve `0xA1C00800..0xA1C01FFF` (`6 KB`) for hot inner loops where CPU speed matters (e.g., `NEON MAZE` 111 FPS).
   - Keep `save_io` / state / 512 B sector buffers at `0xA2560000..0xA25607FF` (or above code end).
2. **Returning cleanly to SD Boot Menu v5:**
   - Boot Menu v5 launches apps with `jalr $s6` (not `jr $s6`), then runs `restore_gouda`, reloads `NAV_ST` (`0xA2510700`), re-enables keypad scan, and debounces `250 ms`. Exit apps cleanly with `jr $ra` (restoring `$s0..$s7`, `$ra`, and `SYS_IRQ`) to return straight to `P2:APPS/`.
3. **Responsive menu & soft-key conventions:**
   - **Never** redraw full SW-SPI bordered boxes on every D-pad press (causes ~600 ms blind time and dropped keys). Use a minimal `5×7` cursor bar (~0.2 ms erase/draw) with **wait-for-release (`wait_rel`)** debounce, or draw to a PSRAM framebuffer + `7 ms` `OvlLayer0` DMA blit.
   - **Soft-key bar** (`y=144..159`, left label): **`LSK` (`0x0001`)** = `EXIT` (to Boot Menu v5) on the Title screen and `BACK` on sub-screens / in-game; **`RSK` (`0x0004`)** = in-game `PAUSE` only (ignored on menus).
   - Keep Title screens uncluttered (e.g., `PLAY`, `MENU`, `HI SCORE`, `MORE`); remember user preferences (mode/difficulty) in the `.SAV` sector.
   - Verify UI text against `FONT_ORDER` (`" 0123456789ABCDEFGHIKLMNOPRSTUVWXY:/-+*#!"`) — `<`, `>`, `Q`, `Z`, `J` are **not** included.
4. **Preallocated `MOTO_SAV` persistence (`P1:/SAVES/*.SAV`, `512 B`):**
   - Preallocate files in Windows (`apps/sd_card/init_saves.py`) so bare-metal MIPS only overwrites **one data sector** via `CMD24` (never touches MBR/FAT32/directories).
   - Layout: `0x00` `"MOTO_SAV"`, `0x08` version, `0x0C` best, `0x10` last, `0x14` games/wins, `0x18` FNV-1a checksum (`[0..23]`), `0x20..0x7F` human-readable ASCII summary, `0x80..0x97` optional multi-slot `u32[]` scores, `0x98`/`0x9C` remembered prefs (`diff` stored as `diff+1` so `0` = unset).
   - Always check `MOTO_SAV` magic before writing, wait `30 ms` for flash commit before `CMD17` readback verify, and preserve existing user `.SAV` files during deployment.
