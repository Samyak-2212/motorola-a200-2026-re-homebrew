# `apps/` — RAM-Only Boot Menus, Games & SD Card Tooling

Verified standalone apps, games, and microSD card setup tools for the **Motorola Moto A200 2026** (`SC6533G` / `RDA8809`). All runtime launchers are **100% RAM-only** and never modify internal SPI NOR flash.

---

## Folder Layout

```text
apps/
├── boot_menu/
│   ├── psram_boot_menu.py     # Universal PSRAM Boot Menu v5 (7ms HW OvlLayer0 DMA blit!)
│   ├── sd_boot_snake.py       # Minimal 1.5 KB SRAM standalone /APPS/SNAKE.BIN bootloader
│   └── export_app.py          # Exports .BIN + .CFG manifest to apps/sd_card/exports/ (or F:\APPS)
├── games/
│   ├── neon_snake/
│   │   ├── neon_snake_live.py # Direct USB launch of 60 FPS Neon Snake (0.07s, 122.1s+)
│   │   ├── snake_save_export.py # SD-card NEON SNAKE exporter (11,380 B, v2 6-slot saves, PSRAM)
│   │   ├── test_gameplay_step.py # Core 0-hazard NEON SNAKE builder (grid, BND/INF, E/M/H, 4-screen UI, LSK/RSK)
│   │   └── ram_game.py        # Shared MIPS32 LE assembler, GC9109 init table, 5x7 font
│   └── ray3d/
│       └── ray3d.py           # NEON MAZE 3D Raycaster v8 (111 FPS engine, 8 orbs, exit & RAY3D.SAV!)
├── tools/
│   ├── key_check/
│   │   └── key_check.py       # KEYTEST 21-key simulated keypad checker (3,536 B, SRAM, 7ms DMA blit)
│   └── psram_diag/
│       └── psram_diag.py      # 60 KB (15-cluster) PSRAM diagnostics, splash & CRC self-check
└── sd_card/
    ├── init_saves.py          # Creates & inspects preallocated 512 B MOTO_SAV files for E:\SAVES\
    ├── partition_moto_sd.ps1  # Safety-locked Admin script (P1=MOTO_SAVES, P2=MOTO_APPS)
    ├── sd_partitioner.py      # Offline MBR + FAT16/FAT32 image builder & verifier
    └── exports/
        ├── saves/             # Preallocated RAY3D.SAV & SNAKE.SAV templates (512 B each)
        ├── KEYTEST.BIN        # Ready-to-copy 3,536 B 21-key keypad checker (gitignored)
        ├── KEYTEST.CFG        # Companion metadata manifest (CRC-32, load addr)
        ├── PSDIAG.BIN         # Ready-to-copy 61,440 B PSRAM diagnostic app (gitignored)
        ├── PSDIAG.CFG         # Companion metadata manifest (CRC-32, clusters, load addr)
        ├── RAY3D.BIN          # Ready-to-copy 37,124 B textured 3D raycaster (gitignored)
        ├── RAY3D.CFG          # Companion metadata manifest (CRC-32, fb addr, load addr)
        ├── SNAKE.BIN          # Ready-to-copy 11,380 B SD-card NEON SNAKE (gitignored)
        └── SNAKE.CFG          # Companion metadata manifest (load addr, CRC-32, save path)
```

---

## Quick Start

### 1. Launch Universal PSRAM Boot Menu v5 (Recommended)
Lives completely inside the clean `3.0 MB` PSRAM arena (`0xA2500000..0xA27FFFFF`), renders into a `40 KB` framebuffer (`0xA2512000`), and blasts full `128×160` RGB565 frames via **`7 ms` hardware `GOUDA` `OvlLayer0` DMA blit** (`0x80000200`, `div=2`). Includes `8×8` icons, framed cyan/cobalt UI, live dual-partition browsing (`PHONE OS`, `P1:SAVES/`, `P2:APPS/`), and **multi-cluster FAT32 chain loading** (`<= 4 KB` → `0xa1c00800`, `> 4 KB` → `0xA2520000` up to `2.875 MB`).

```powershell
# Offline assemble & MIPS-I load-use hazard audit
uv run python apps/boot_menu/psram_boot_menu.py --dry-run

# Launch live (start script first, then enter Download Mode:
# turn off -> plug in USB -> option screen -> press '0' until "Open USB Download")
uv run --with pyusb --with libusb-package python apps/boot_menu/psram_boot_menu.py --no-wait
```

**Controls:** `2`/`8` (or Up/Down) scroll · `5`/`OK` open folder or launch · `4`/Left back · `*+#` exit to BootROM.

### 2. Direct Neon Snake Launch (USB Only)
```powershell
uv run python apps/games/neon_snake/neon_snake_live.py --dry-run
uv run --with pyusb --with libusb-package python apps/games/neon_snake/neon_snake_live.py
```

### 3. Export Apps to the `MOTO_APPS` microSD Partition (`F:\APPS\`)
```powershell
uv run python apps/games/neon_snake/snake_save_export.py --out-dir apps/sd_card/exports --copy-to F:\APPS
uv run python apps/tools/key_check/key_check.py --export --copy-to F:\APPS
uv run python apps/tools/psram_diag/psram_diag.py --out-dir apps/sd_card/exports --copy-to F:\APPS
uv run python apps/games/ray3d/ray3d.py --out-dir apps/sd_card/exports --copy-to F:\APPS
```

### 4. Dual-Partition a 2 GB microSD Card
- **P1 (`MOTO_SAVES`, `1,275 MiB FAT32`):** `/SAVES`, `/CONFIG` — visible normally in the retail phone OS (`E:\` in Windows).
- **P2 (`MOTO_APPS`, `~601 MiB FAT32`):** `/APPS`, `/OS`, `/SYSTEM` — hidden/protected in the retail phone OS (`F:\` in Windows), read directly by `psram_boot_menu.py`.

```powershell
# Offline preview / image test
uv run python apps/sd_card/sd_partitioner.py --dry-run --size-mb 1876 --apps-mb 600

# Live partitioning (run in Administrator PowerShell from repo root; safety-locked to Disk 2 Moto A20*)
& ".\apps\sd_card\partition_moto_sd.ps1"
```

---

## Removed Superseded Menu Prototypes

| Removed File | Why Replaced |
|---|---|
| `tests/sd_explorer_live.py` | Early static-tree UI shell (`2,900 B`, `APP SELECTED` stub only, no live SDMMC reads). Replaced by `apps/boot_menu/psram_boot_menu.py`. |
| `tests/universal_boot_menu.py` | v1 SRAM boot menu (`P2:/APPS/*.BIN` only, no folder navigation). Replaced by `apps/boot_menu/psram_boot_menu.py`. |
| `tests/universal_boot_menu_v2.py` | v2 SRAM dual-partition explorer (`4 KB` app cap, no FAT32 chain loader, slow full-screen redraw). Replaced by `apps/boot_menu/psram_boot_menu.py`. |
