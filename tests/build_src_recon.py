#!/usr/bin/env python3
"""Organize Ghidra decompiled output (decomp_all.jsonl) into src_recon/ modules."""

import json
import os
import re
import shutil
from collections import defaultdict
from pathlib import Path

JSONL_PATH = Path(r"C:\Users\naska\.gemini\antigravity\brain\9b81a726-7f85-4e73-92c4-4456c1354fc0\scratch\decomp_all.jsonl")
FLASH_PATH = Path(r"c:\Users\naska\OneDrive\Documents\GitHub\Motorola A200 2026\moto_a200_2026_flash_4mb.bin")
OUT_ROOT = Path(r"c:\Users\naska\OneDrive\Documents\GitHub\Motorola A200 2026\src_recon")


def sanitize_ident(s: str) -> str:
    s = re.sub(r"[^A-Za-z0-9_]", "_", s)
    s = re.sub(r"_+", "_", s).strip("_")
    if not s or s[0].isdigit():
        s = "fn_" + s
    return s[:48]


def infer_name(rec: dict) -> str:
    name = rec["name"]
    if not name.startswith("FUN_"):
        return name
    for s in rec.get("strings", []):
        # Prefer explicit Coolsand/HAL/driver symbol names embedded in assert/trace strings
        m = re.search(r"\b((?:hal|pmd|lcdd|sxr|boot|aud|cam|usb|spi|ispi|gouda|gpio|key|gc9106|gc9109|st7735)[A-Za-z0-9_]*)\b", s, re.I)
        if m:
            tag = sanitize_ident(m.group(1))
            return f"{tag}_{rec['hex'][2:]}"
    return name


def classify_module(rec: dict) -> str:
    addr = rec["addr"]
    name = rec["name"].lower()
    mmios = [int(x, 16) for x in rec.get("mmio", [])]
    strs = " | ".join(rec.get("strings", [])).lower()

    if addr < 0x88001000 or name.startswith("boot_"):
        return "boot_reset.c"
    if any(0xa1a21000 <= m <= 0xa1a21fff for m in mmios) or (0x88045000 <= addr <= 0x88045fff) or (0x88063d00 <= addr <= 0x88065fff) or any(k in strs for k in ("gouda", "gc9106", "gc9109", "st7735", "lcd")):
        return "hal_gouda_lcd.c"
    if any(0xa1a05000 <= m <= 0xa1a05fff for m in mmios) or (0x88046100 <= addr <= 0x880466ff) or "key" in strs or "hal_key" in name:
        return "hal_keypad.c"
    if any(0xa1a13000 <= m <= 0xa1a14fff for m in mmios) or "ispi" in strs or "rfspi" in strs or "spi " in strs or "pmu" in strs or "ispi" in name:
        return "hal_ispi_pmu_spi.c"
    if any((0xa1a03000 <= m <= 0xa1a03fff or 0xa1a18000 <= m <= 0xa1a18fff or 0xa1a24000 <= m <= 0xa1a24fff) for m in mmios) or any(k in strs for k in ("gpio", "pwl", "buzz")) or "gpio" in name or "lps" in name:
        return "hal_gpio_lps_cfg.c"
    if any(0xa1a80000 <= m <= 0xa1a8ffff or 0xa1a3f000 <= m <= 0xa1a3ffff for m in mmios) or "usb" in strs:
        return "hal_usb_host.c"
    if any((0xa1a00000 <= m <= 0xa1a02fff or 0xa1a0f000 <= m <= 0xa1a0ffff) for m in mmios):
        return "hal_sys_irq_tim.c"
    if any(k in strs for k in ("sxr_", "mutex", "aif", "cam_", "i2c", "sdmmc", "voc", "aud", "flsh", "factory_")):
        return "rtos_periph_drivers.c"
    page = (addr - 0x88000000) // 0x10000
    return f"firmware_0x880{page:x}xxxx.c"


SC6533G_TYPES_H = """#ifndef SC6533G_TYPES_H
#define SC6533G_TYPES_H

#include <stdint.h>
#include <stdbool.h>

/* Ghidra decompiler primitive type aliases for readability */
typedef uint8_t   undefined;
typedef uint8_t   undefined1;
typedef uint16_t  undefined2;
typedef uint32_t  undefined4;
typedef uint64_t  undefined8;
typedef uint8_t   byte;
typedef uint16_t  ushort;
typedef uint32_t  uint;
typedef uint64_t  ulonglong;
typedef int64_t   longlong;
typedef void     (*code)(void);

#endif /* SC6533G_TYPES_H */
"""

SC6533G_REGS_H = """#ifndef SC6533G_REGS_H
#define SC6533G_REGS_H

#include "sc6533g_types.h"

/* Verified SC6533G / RDA8809 Coolsand MIPS APB MMIO Base Addresses (KSEG1 Uncached) */
#define REG_SYS_CTRL_BASE     0xA1A00000u  /* +0x00 REG_DBG, +0x18 Clk_Sys_Enable, +0x24 Clk_Per_Enable */
#define REG_SYS_IRQ_BASE      0xA1A01000u  /* +0x14 SC critical section register */
#define REG_TIMER_BASE        0xA1A02000u  /* +0x14 OSTimer_CurVal */
#define REG_GPIO_BASE         0xA1A03000u  /* +0x00 OEN, +0x04 OEN_SET_OUT, +0x10 SET, +0x14 CLR */
#define REG_KEYPAD_BASE       0xA1A05000u  /* +0x00 KP_DATA_L, +0x04 KP_DATA_H, +0x08 KP_STATUS, +0x0C KP_CTRL */
#define REG_DEBUG_PORT_BASE   0xA1A0D000u
#define REG_SYS_IFC_BASE      0xA1A0F000u
#define REG_ISPI_SPI3_BASE    0xA1A13000u  /* +0x00 ctrl, +0x04 status, +0x08 rxtx_buffer, +0x0C cfg */
#define REG_DEBUG_UART_BASE   0xA1A15000u
#define REG_LPS_BASE          0xA1A18000u
#define REG_GOUDA_BASE        0xA1A21000u  /* +0x04 status, +0x7C lcd_ctrl, +0x80 timing, +0x8C single_access, +0x90 spilcd_config, +0x94 spilcd_rd */
#define REG_CFG_REGS_BASE     0xA1A24000u  /* +0x00 CHIP_ID (0x08090007), +0x08 GPIO_Mode, +0x0C Alt_mux_select */
#define REG_I2C_CAM_BASE      0xA1A25000u
#define REG_DEBUG_HOST_BASE   0xA1A3F000u  /* +0x10 H2P_STATUS */
#define REG_USBC_BASE         0xA1A80000u

/* Memory regions */
#define FLASH_CODE_BASE       0x88000000u  /* 0x88000000..0x8809FFFF unencrypted MIPS32/MIPS16e + RODATA */
#define SRAM_INT_BASE         0x81C00000u  /* 64 KB internal SRAM (KSEG1 0xA1C00000) */
#define BOOTROM_BASE          0x81E00000u  /* 20 KB BootROM (KSEG1 0xA1E00000) */
#define PSRAM_BASE            0x82000000u  /* Relocated runtime SRAM/PSRAM target */

typedef struct {
    uint32_t cmdType;
    uint32_t pc;
    uint32_t sp;
    uint32_t param;
    uint32_t returnedValue;
} BOOT_HST_MONITOR_X_CTX_T;

#endif /* SC6533G_REGS_H */
"""


def main():
    if not JSONL_PATH.exists():
        raise SystemExit(f"Missing {JSONL_PATH}")

    records = []
    with JSONL_PATH.open("r", encoding="utf-8") as f:
        for line in f:
            line = line.strip()
            if not line:
                continue
            records.append(json.loads(line))

    if OUT_ROOT.exists():
        shutil.rmtree(OUT_ROOT)
    (OUT_ROOT / "include").mkdir(parents=True, exist_ok=True)
    (OUT_ROOT / "src").mkdir(parents=True, exist_ok=True)
    (OUT_ROOT / "data").mkdir(parents=True, exist_ok=True)

    # Deduplicate inferred names while preserving explicit names
    used_names = set()
    for r in records:
        if not r["name"].startswith("FUN_"):
            used_names.add(r["name"])

    for r in records:
        cand = infer_name(r)
        if cand != r["name"]:
            base = cand
            idx = 1
            while cand in used_names:
                cand = f"{base}_{idx}"
                idx += 1
            r["display_name"] = cand
            used_names.add(cand)
        else:
            r["display_name"] = r["name"]

    modules = defaultdict(list)
    for r in records:
        modules[classify_module(r)].append(r)

    (OUT_ROOT / "include" / "sc6533g_types.h").write_text(SC6533G_TYPES_H, encoding="utf-8")
    (OUT_ROOT / "include" / "sc6533g_regs.h").write_text(SC6533G_REGS_H, encoding="utf-8")

    # Header of all reconstructed prototypes
    with (OUT_ROOT / "include" / "firmware_funcs.h").open("w", encoding="utf-8") as fh:
        fh.write("#ifndef FIRMWARE_FUNCS_H\n#define FIRMWARE_FUNCS_H\n\n")
        fh.write('#include "sc6533g_types.h"\n\n')
        for mod_name in sorted(modules):
            fh.write(f"/* === {mod_name} === */\n")
            for r in sorted(modules[mod_name], key=lambda x: x["addr"]):
                sig = r.get("sig", "").strip()
                if not sig:
                    sig = f"void {r['display_name']}(void)"
                if r["display_name"] != r["name"]:
                    sig = sig.replace(r["name"], r["display_name"], 1)
                fh.write(f"/* {r['hex']} (size {r['size']} B) */\n{sig};\n")
            fh.write("\n")
        fh.write("#endif /* FIRMWARE_FUNCS_H */\n")

    decomp_ok = sum(1 for r in records if r.get("c", "").strip())
    # Write C source files per reconstructed module
    for mod_name, funcs in sorted(modules.items()):
        funcs.sort(key=lambda x: x["addr"])
        out_file = OUT_ROOT / "src" / mod_name
        with out_file.open("w", encoding="utf-8") as cf:
            cf.write(f"/*\n * Reconstructed module: {mod_name}\n")
            cf.write(f" * Target: Motorola Moto A200 2026 (SC6533G / RDA8809 MIPS32 + MIPS16e)\n")
            cf.write(f" * Functions: {len(funcs)}\n")
            cf.write(" * Generated headless via Ghidra 12.2 Decompiler (pseudo-C reconstruction).\n */\n\n")
            cf.write('#include "../include/sc6533g_regs.h"\n')
            cf.write('#include "../include/firmware_funcs.h"\n\n')
            for r in funcs:
                cf.write(f"/* --------------------------------------------------------------------------\n")
                cf.write(f" * Address : {r['hex']} (size {r['size']} bytes)\n")
                if r["display_name"] != r["name"]:
                    cf.write(f" * Ghidra  : {r['name']} -> inferred {r['display_name']}\n")
                if r.get("mmio"):
                    cf.write(f" * MMIO    : {', '.join(r['mmio'])}\n")
                if r.get("strings"):
                    cf.write(f" * Strings : {' | '.join(r['strings'][:5])}\n")
                if r.get("callees"):
                    cf.write(f" * Callees : {', '.join(r['callees'][:8])}\n")
                cf.write(" * -------------------------------------------------------------------------- */\n")
                c_body = r.get("c", "").strip()
                if c_body:
                    if r["display_name"] != r["name"]:
                        c_body = c_body.replace(r["name"], r["display_name"], 1)
                    cf.write(c_body + "\n\n")
                else:
                    sig = r.get("sig", f"void {r['display_name']}(void)")
                    cf.write(f"{sig}\n{{\n    /* Decompilation failed or incomplete at {r['hex']} */\n}}\n\n")

    # Non-sensitive driver/diagnostic strings from 0x88000000..0x8809ffff ONLY
    flash = FLASH_PATH.read_bytes()
    code_region = flash[:0xa0000]
    with (OUT_ROOT / "data" / "driver_strings.txt").open("w", encoding="utf-8") as sf:
        sf.write("# ASCII strings extracted strictly from FLASH_CODE/RODATA (0x88000000..0x8809FFFF)\n")
        sf.write("# NV/factory/user sectors (0x88360000..0x883FFFFF) are excluded.\n\n")
        for m in re.finditer(rb"[ -~]{4,120}", code_region):
            s = m.group(0).decode("ascii")
            sf.write(f"0x{0x88000000 + m.start():08x}: {s}\n")

    # Summary README.md inside src_recon
    with (OUT_ROOT / "README.md").open("w", encoding="utf-8") as rf:
        rf.write("# Moto A200 2026 (`SC6533G` / `RDA8809`) Reconstructed Firmware Source (`src_recon`)\n\n")
        rf.write("Headless pseudo-C reconstruction generated by **Ghidra 12.2** from `moto_a200_2026_flash_4mb.bin`.\n\n")
        rf.write("> **Note:** Stripped RTOS binaries do not retain original `.c`/`.h` filenames, comments, or local names. Functions are decompiled MIPS32/MIPS16e pseudo-C grouped by MMIO target, flash address range, and embedded diagnostic strings. Compressed resource/payload regions (`0x880A0000`–`0x882FFFFF`) and NV/factory sectors (`0x88360000`–`0x883FFFFF`) are omitted.\n\n")
        rf.write("## Summary Metrics\n\n")
        rf.write(f"- **Total functions discovered (`0x88000000`–`0x8809FFFF`):** {len(records)}\n")
        rf.write(f"- **Functions decompiled to pseudo-C:** {decomp_ok} / {len(records)}\n")
        rf.write(f"- **Reconstructed `.c` modules:** {len(modules)}\n\n")
        rf.write("## Flash Memory Layout\n\n")
        rf.write("| Address Range | Size | Classification |\n")
        rf.write("|---|---|---|\n")
        rf.write("| `0x88000000`–`0x8808FFFF` | 576 KB | Unencrypted MIPS32 / MIPS16e Boot + HAL + Drivers |\n")
        rf.write("| `0x88090000`–`0x8809FFFF` | 64 KB | Read-only config tables, LCD configs, BT/FM patch data |\n")
        rf.write("| `0x880A0000`–`0x882FFFFF` | 2,432 KB | Compressed/packed code & UI resources (non-executable in flash) |\n")
        rf.write("| `0x88300000`–`0x8835FFFF` | 384 KB | Empty (`0xFF`) |\n")
        rf.write("| `0x88360000`–`0x883FFFFF` | 640 KB | Factory / NV / User data (excluded) |\n\n")
        rf.write("## Reconstructed Files\n\n")
        rf.write("- [`include/sc6533g_types.h`](include/sc6533g_types.h)\n")
        rf.write("- [`include/sc6533g_regs.h`](include/sc6533g_regs.h)\n")
        rf.write("- [`include/firmware_funcs.h`](include/firmware_funcs.h)\n")
        rf.write("- [`data/driver_strings.txt`](data/driver_strings.txt)\n\n")
        rf.write("| Module | Functions | Description |\n")
        rf.write("|---|---|---|\n")
        for mod_name in sorted(modules):
            rf.write(f"| [`src/{mod_name}`](src/{mod_name}) | {len(modules[mod_name])} | Subsystem / address slice `{mod_name}` |\n")

    print(f"Reconstructed {len(records)} functions ({decomp_ok} decompiled) into {OUT_ROOT} across {len(modules)} modules.")


if __name__ == "__main__":
    main()
