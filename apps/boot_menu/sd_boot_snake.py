#!/usr/bin/env python3
"""
True Standalone SD-Card App Loader for Motorola Moto A200 2026 (RAM-only).

Lives at 0xa1c01a00..0xa1c01fff (completely out of the way of 0xa1c00800..0xa1c017ff!).
Uses 0xa1c01800..0xa1c019ff as its 512B temporary sector buffer.

Boot sequence (executed directly on the phone CPU with zero PC involvement):
  1. SYS_CTRL clock/reset release + SDMMC open (0xa1a17000)
  2. CMD0 -> CMD8(0x1AA) -> ACMD41 -> CMD2 -> CMD3 -> CMD7 -> CMD16(512)
  3. Read LBA 0 (MBR) -> extract Partition 2 (MOTO_APPS) lba_start
  4. Read P2 BPB (FAT32) -> compute data_lba, spc, root_cluster
  5. Scan root dir -> find "APPS       " cluster
  6. Scan /APPS    -> find "SNAKE   BIN" cluster & size
  7. DMA-load SNAKE.BIN (up to 8 sectors = 4,096 B) directly into 0xa1c00800
  8. Jump straight to 0xa1c00800 -> LIVE 60 FPS NEON SNAKE FROM microSD!

Host script only:
  - Stops WDT, enables LCD backlight + V_MMC (PMU[0x03] clear bit 6)
  - Uploads this tiny loader to 0xa1c01a00 and jumps to 0xa1c01a00
  - Does NOT upload SNAKE.BIN over USB! SNAKE.BIN is read strictly from the microSD card!
"""
from __future__ import annotations

import argparse
import os
import struct
import sys
import time

_ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
for _p in (os.path.join(_ROOT, "debug"), os.path.join(_ROOT, "apps", "games", "neon_snake")):
    if _p not in sys.path:
        sys.path.insert(0, _p)
from bisect_hw import build_test_pmu_rd, build_test_pmu_wr
from neon_snake_live import check_load_use_hazards
from ram_game import (
    NOP, R_A0, R_A1, R_A2, R_RA, R_S0, R_S1, R_S2, R_S3, R_S4, R_S5, R_S6, R_S7, R_SP,
    R_T0, R_T1, R_T2, R_T3, R_T4, R_T5, R_T6, R_T7, R_V0, R_ZERO,
    addiu, addu, and_, andi, assemble, beq, bne, emit_bytes, j_, jal_, jr_ra, la, li32, lbu,
    lw, ori, sll, sllv, sltu, subu, sw,
)

LOADER_BASE = 0xa1c01a00
LOADER_MAX = 0xa1c01fff
BUF_ADDR = 0xa1c01800
APP_LOAD_ADDR = 0xa1c00800


def build_sd_boot_loader(base: int = LOADER_BASE, buf_addr: int = BUF_ADDR, app_addr: int = APP_LOAD_ADDR) -> bytes:
    """
    Assemble compact standalone MBR + FAT32 + SDMMC/IFC DMA loader for /APPS/SNAKE.BIN.
    Returns negative/0xE0xxxxxx error code in $v0 if card/partition/file lookup fails.
    """
    ops = [
        addiu(R_SP, R_SP, -16),
        sw(R_RA, 12, R_SP), sw(R_S7, 8, R_SP), sw(R_S6, 4, R_SP), sw(R_S5, 0, R_SP),

        # Feed WDT
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),

        # 1. SYS_CTRL clock enable & reset release (hal_SdmmcOpen @ 0x880613c4)
        *li32(R_S0, 0xa1a00000),
        *li32(R_T0, 0x00A50001), sw(R_T0, 0x00, R_S0),
        *li32(R_T0, 0x02000000), sw(R_T0, 0x08, R_S0),
        ori(R_T0, R_ZERO, 0x20), sw(R_T0, 0x24, R_S0),
        lw(R_T1, 0x20, R_S0), NOP,
        *li32(R_T2, 0xFFFFFFDF), and_(R_T1, R_T1, R_T2),
        sw(R_T1, 0x20, R_S0),
        *li32(R_T0, 0x00A50000), sw(R_T0, 0x00, R_S0),

        # 2. SDMMC open (slow clock for init)
        *li32(R_S1, 0xa1a17000),
        ori(R_T0, R_ZERO, 0x01), sw(R_T0, 0x00, R_S1),
        sw(R_ZERO, 0x834, R_S1),
        ori(R_T0, R_ZERO, 0x7F), sw(R_T0, 0x83c, R_S1),
        ori(R_T0, R_ZERO, 0x10), sw(R_T0, 0x840, R_S1),
        ori(R_T0, R_ZERO, 0x01), sw(R_T0, 0x824, R_S1),
        ori(R_T0, R_ZERO, 0xFF), sw(R_T0, 0x838, R_S1),
        ori(R_A0, R_ZERO, 15), jal_("delay_ms"), NOP,

        # 3. CMD0 -> CMD8(0x1AA)
        ori(R_A0, R_ZERO, 0), addu(R_A1, R_ZERO, R_ZERO), ori(R_A2, R_ZERO, 0x01),
        jal_("send_cmd"), NOP,
        ori(R_A0, R_ZERO, 10), jal_("delay_ms"), NOP,
        ori(R_A0, R_ZERO, 8), *li32(R_A1, 0x000001AA), ori(R_A2, R_ZERO, 0x11),
        jal_("send_cmd"), NOP,

        # 4. ACMD41 loop (max 64 tries), keep OCR in S7
        addiu(R_S2, R_ZERO, 0), addiu(R_S7, R_ZERO, 0),
        "ac_lp",
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),
        addiu(R_S2, R_S2, 1),
        ori(R_T0, R_ZERO, 64), beq(R_S2, R_T0, "ac_dn"), NOP,
        ori(R_A0, R_ZERO, 55), addu(R_A1, R_ZERO, R_ZERO), ori(R_A2, R_ZERO, 0x11),
        jal_("send_cmd"), NOP,
        ori(R_A0, R_ZERO, 41), *li32(R_A1, 0x40FF8000), ori(R_A2, R_ZERO, 0x11),
        jal_("send_cmd"), NOP,
        lw(R_S7, 0x814, R_S1), NOP,
        *li32(R_T1, 0x80000000), and_(R_T0, R_S7, R_T1),
        bne(R_T0, R_ZERO, "ac_dn"), NOP,
        ori(R_A0, R_ZERO, 10), jal_("delay_ms"), NOP,
        j_("ac_lp"), NOP,
        "ac_dn",
        # S7 = is_sdhc (1 if OCR bit 30 set, else 0)
        *li32(R_T1, 0x40000000), and_(R_S7, R_S7, R_T1),

        # 5. CMD2 -> CMD3 -> CMD7(RCA) -> CMD16(512)
        ori(R_A0, R_ZERO, 2), addu(R_A1, R_ZERO, R_ZERO), ori(R_A2, R_ZERO, 0x51),
        jal_("send_cmd"), NOP,
        ori(R_A0, R_ZERO, 3), addu(R_A1, R_ZERO, R_ZERO), ori(R_A2, R_ZERO, 0x11),
        jal_("send_cmd"), NOP,
        lw(R_S3, 0x814, R_S1), NOP,
        *li32(R_T0, 0xFFFF0000), and_(R_S3, R_S3, R_T0),
        ori(R_A0, R_ZERO, 7), addu(R_A1, R_S3, R_ZERO), ori(R_A2, R_ZERO, 0x11),
        jal_("send_cmd"), NOP,
        ori(R_A0, R_ZERO, 16), ori(R_A1, R_ZERO, 512), ori(R_A2, R_ZERO, 0x11),
        jal_("send_cmd"), NOP,
        # Transfer clock
        ori(R_T0, R_ZERO, 0x08), sw(R_T0, 0x83c, R_S1),

        # 6. Read MBR (LBA 0) -> BUF_ADDR
        addu(R_A0, R_ZERO, R_ZERO), *li32(R_A1, buf_addr),
        jal_("read_sec"), NOP,
        *li32(R_S0, buf_addr),
        addiu(R_A0, R_S0, 0x1FE), jal_("rd_u16"), NOP,
        *li32(R_T0, 0xAA55), bne(R_V0, R_T0, "err_mbr"), NOP,
        addiu(R_A0, R_S0, 0x1D6), jal_("rd_u32"), NOP,
        addu(R_S3, R_V0, R_ZERO),  # S3 = p2_lba

        # 7. Read P2 BPB (FAT32) -> BUF_ADDR
        addu(R_A0, R_S3, R_ZERO), *li32(R_A1, buf_addr),
        jal_("read_sec"), NOP,
        *li32(R_S0, buf_addr),
        lbu(R_S4, 0x0D, R_S0), NOP,            # S4 = spc
        addiu(R_A0, R_S0, 0x0E), jal_("rd_u16"), NOP,
        addu(R_S5, R_S3, R_V0),                # S5 = fat0_lba = p2_lba + reserved
        lbu(R_S6, 0x10, R_S0), NOP,            # S6 = nfats (usually 2)
        addiu(R_A0, R_S0, 0x24), jal_("rd_u32"), NOP,
        "nf_lp",
        beq(R_S6, R_ZERO, "nf_dn"), NOP,
        addu(R_S5, R_S5, R_V0),
        addiu(R_S6, R_S6, -1), j_("nf_lp"), NOP,
        "nf_dn",                               # S5 = data_lba
        addiu(R_A0, R_S0, 0x2C), jal_("rd_u32"), NOP,
        addu(R_S2, R_V0, R_ZERO),              # S2 = root_cluster

        # 8. Scan root dir -> find "APPS       " (16 entries x 32B)
        addu(R_A0, R_S2, R_ZERO), jal_("cl_to_lba"), NOP,
        addu(R_A0, R_V0, R_ZERO), *li32(R_A1, buf_addr),
        jal_("read_sec"), NOP,
        *la(R_A0, "s_apps"), jal_("find_sfn"), NOP,
        beq(R_V0, R_ZERO, "err_apps"), NOP,
        addu(R_S2, R_V0, R_ZERO),              # S2 = apps_cluster

        # 9. Scan /APPS -> find "SNAKE   BIN"
        addu(R_A0, R_S2, R_ZERO), jal_("cl_to_lba"), NOP,
        addu(R_A0, R_V0, R_ZERO), *li32(R_A1, buf_addr),
        jal_("read_sec"), NOP,
        *la(R_A0, "s_snake"), jal_("find_sfn"), NOP,
        beq(R_V0, R_ZERO, "err_snake"), NOP,

        # 10. Load up to 8 contiguous sectors (4,096 B) of SNAKE.BIN -> app_addr (0xa1c00800)
        addu(R_A0, R_V0, R_ZERO), jal_("cl_to_lba"), NOP,
        addu(R_S2, R_V0, R_ZERO),              # S2 = cur lba
        *li32(R_S3, app_addr),                 # S3 = dst ptr
        ori(R_S6, R_ZERO, 8),                  # S6 = 8 sectors = 4096 B (covers 3920 B)
        "ld_lp",
        addu(R_A0, R_S2, R_ZERO), addu(R_A1, R_S3, R_ZERO),
        jal_("read_sec"), NOP,
        addiu(R_S2, R_S2, 1),
        addiu(R_S3, R_S3, 512),
        addiu(R_S6, R_S6, -1),
        bne(R_S6, R_ZERO, "ld_lp"), NOP,

        # 11. Jump straight into loaded SNAKE.BIN @ 0xa1c00800!
        *li32(R_T0, app_addr),
        0x00000008 | (R_T0 << 21),  # jr $t0
        NOP,

        # Error returns (never leave stack corrupt)
        "err_mbr",   ori(R_V0, R_ZERO, 0xE1), j_("err_ret"), NOP,
        "err_apps",  ori(R_V0, R_ZERO, 0xE2), j_("err_ret"), NOP,
        "err_snake", ori(R_V0, R_ZERO, 0xE3),
        "err_ret",
        lw(R_S5, 0, R_SP), lw(R_S6, 4, R_SP), lw(R_S7, 8, R_SP), lw(R_RA, 12, R_SP),
        addiu(R_SP, R_SP, 16), jr_ra(), NOP,

        # --- Helper: cl_to_lba(a0=cluster) -> v0 = data_lba + (cl-2)*spc ---
        "cl_to_lba",
        addiu(R_T0, R_A0, -2),
        addu(R_T1, R_S4, R_ZERO),
        addu(R_V0, R_S5, R_ZERO),
        "cl_m",
        beq(R_T1, R_ZERO, "cl_d"), NOP,
        addu(R_V0, R_V0, R_T0),
        addiu(R_T1, R_T1, -1), j_("cl_m"), NOP,
        "cl_d", jr_ra(), NOP,

        # --- Helper: find_sfn(a0=11-byte SFN ptr) -> v0=first_cluster (0 if not found) ---
        "find_sfn",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        *li32(R_T0, buf_addr),
        ori(R_T1, R_ZERO, 16),  # 16 entries in 512B sector
        "fs_lp",
        beq(R_T1, R_ZERO, "fs_miss"), NOP,
        lbu(R_T2, 0, R_T0), NOP,
        beq(R_T2, R_ZERO, "fs_miss"), NOP,
        ori(R_T3, R_ZERO, 11),
        addu(R_T4, R_T0, R_ZERO),
        addu(R_T5, R_A0, R_ZERO),
        "fs_cmp",
        beq(R_T3, R_ZERO, "fs_hit"), NOP,
        lbu(R_T6, 0, R_T4), lbu(R_T7, 0, R_T5), NOP,
        bne(R_T6, R_T7, "fs_nxt"), NOP,
        addiu(R_T4, R_T4, 1), addiu(R_T5, R_T5, 1), addiu(R_T3, R_T3, -1),
        j_("fs_cmp"), NOP,
        "fs_nxt",
        addiu(R_T0, R_T0, 32), addiu(R_T1, R_T1, -1), j_("fs_lp"), NOP,
        "fs_hit",
        addiu(R_A0, R_T0, 20), jal_("rd_u16"), NOP,
        sll(R_T6, R_V0, 16),
        addiu(R_A0, R_T0, 26), jal_("rd_u16"), NOP,
        0x00000000 | (R_V0 << 21) | (R_T6 << 16) | (R_V0 << 11) | 0x25,  # or v0,v0,t6
        j_("fs_end"), NOP,
        "fs_miss", addu(R_V0, R_ZERO, R_ZERO),
        "fs_end", lw(R_RA, 4, R_SP), addiu(R_SP, R_SP, 8), jr_ra(), NOP,

        # --- Helper: rd_u16(a0=ptr) -> v0 ---
        "rd_u16",
        lbu(R_V0, 0, R_A0), lbu(R_T2, 1, R_A0), NOP,
        sll(R_T2, R_T2, 8),
        0x00000000 | (R_V0 << 21) | (R_T2 << 16) | (R_V0 << 11) | 0x25,  # or v0,v0,t2
        jr_ra(), NOP,

        # --- Helper: rd_u32(a0=ptr) -> v0 ---
        "rd_u32",
        lbu(R_V0, 0, R_A0), lbu(R_T2, 1, R_A0), lbu(R_T3, 2, R_A0), lbu(R_T4, 3, R_A0), NOP,
        sll(R_T2, R_T2, 8), sll(R_T3, R_T3, 16), sll(R_T4, R_T4, 24),
        0x00000000 | (R_V0 << 21) | (R_T2 << 16) | (R_V0 << 11) | 0x25,
        0x00000000 | (R_V0 << 21) | (R_T3 << 16) | (R_V0 << 11) | 0x25,
        0x00000000 | (R_V0 << 21) | (R_T4 << 16) | (R_V0 << 11) | 0x25,
        jr_ra(), NOP,

        # --- Helper: read_sec(a0=lba, a1=dst_addr) ---
        "read_sec",
        addiu(R_SP, R_SP, -12), sw(R_RA, 8, R_SP), sw(R_S0, 4, R_SP),
        bne(R_S7, R_ZERO, "rs_sdhc"), NOP,
        sll(R_A0, R_A0, 9),
        "rs_sdhc",
        ori(R_T0, R_ZERO, 0xFF), sw(R_T0, 0x838, R_S1),
        ori(R_T0, R_ZERO, 1),    sw(R_T0, 0x82c, R_S1),
        ori(R_T0, R_ZERO, 9),    sw(R_T0, 0x828, R_S1),
        ori(R_T0, R_ZERO, 9),    sw(R_T0, 0x000, R_S1),
        *li32(R_T0, 0xa1a09000),
        lw(R_T1, 0, R_T0), NOP,
        andi(R_T1, R_T1, 0x0F),
        addiu(R_T2, R_T1, 1), sll(R_T2, R_T2, 4),
        addu(R_S0, R_T0, R_T2),
        sw(R_ZERO, 0x0c, R_S0),
        *li32(R_T2, 0x00000F25), sw(R_T2, 0x00, R_S0),
        *li32(R_T2, 0x01FFFFFF), and_(R_T2, R_A1, R_T2),
        sw(R_T2, 0x08, R_S0),
        ori(R_T2, R_ZERO, 512), sw(R_T2, 0x0c, R_S0),
        # CMD17 (arg = a0)
        addu(R_A1, R_A0, R_ZERO), ori(R_A0, R_ZERO, 17), *li32(R_A2, 0x0111),
        jal_("send_cmd"), NOP,
        *li32(R_T3, 0x00040000),
        "rs_w",
        lw(R_T2, 0x0c, R_S0), NOP,
        beq(R_T2, R_ZERO, "rs_d"), NOP,
        addiu(R_T3, R_T3, -1), bne(R_T3, R_ZERO, "rs_w"), NOP,
        "rs_d",
        ori(R_T0, R_ZERO, 0x02), sw(R_T0, 0x00, R_S0),  # SYS_IFC_DISABLE (free channel!)
        ori(R_T0, R_ZERO, 1), sw(R_T0, 0x000, R_S1),
        lw(R_S0, 4, R_SP), lw(R_RA, 8, R_SP), addiu(R_SP, R_SP, 12), jr_ra(), NOP,

        # --- Helper: send_cmd(a0=cmd, a1=arg, a2=cfg) ---
        "send_cmd",
        sw(R_A0, 0x808, R_S1), sw(R_A1, 0x80c, R_S1), sw(R_A2, 0x800, R_S1),
        *li32(R_T3, 0x00020000),
        "sc_w",
        lw(R_T2, 0x804, R_S1), NOP, andi(R_T2, R_T2, 0x01),
        beq(R_T2, R_ZERO, "sc_d"), NOP,
        addiu(R_T3, R_T3, -1), bne(R_T3, R_ZERO, "sc_w"), NOP,
        "sc_d", jr_ra(), NOP,

        # --- Helper: delay_ms(a0=ms) ---
        "delay_ms",
        *li32(R_T2, 0xa1a02014), lw(R_T3, 0, R_T2), NOP,
        sll(R_T4, R_A0, 4),
        "dl_lp",
        lw(R_T0, 0, R_T2), NOP, subu(R_T0, R_T0, R_T3), sltu(R_T0, R_T0, R_T4),
        bne(R_T0, R_ZERO, "dl_lp"), NOP, jr_ra(), NOP,

        # --- Embedded 11-byte SFN targets ---
        "s_apps",  *emit_bytes(b"APPS       \x00"),
        "s_snake", *emit_bytes(b"SNAKE   BIN\x00"),
    ]
    return assemble(ops, base=base)


def main() -> int:
    ap = argparse.ArgumentParser(description="Standalone SD-card /APPS/SNAKE.BIN bootloader")
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--no-wait", action="store_true")
    ap.add_argument("--wait-timeout", type=int, default=180)
    ap.add_argument("--duration", type=int, default=0)
    args = ap.parse_args()

    loader = build_sd_boot_loader()
    hazards = check_load_use_hazards(loader)
    end_addr = LOADER_BASE + len(loader)
    print(f"[dry-run] sd_boot_snake: {len(loader)}B ({LOADER_BASE:#x}..{end_addr:#x}), max={LOADER_MAX:#x}, hazards={hazards}", flush=True)
    assert end_addr <= LOADER_MAX + 1, f"Loader too large: {len(loader)}B (exceeds {LOADER_MAX - LOADER_BASE + 1}B)"
    assert hazards == 0, f"Found {hazards} MIPS-I load-use hazards!"
    if args.dry_run:
        return 0

    import libusb_package
    t0 = time.time()
    saw_gone = args.no_wait
    print(
        f"Waiting up to {args.wait_timeout}s for Download mode (1E04:0900, 20ms poll)...\n"
        "  Steps: Turn off phone -> plug in USB -> option screen -> press '0' until 'Open USB Download'.",
        flush=True,
    )
    dev = None
    while time.time() - t0 < args.wait_timeout:
        d = libusb_package.find(idVendor=0x1E04, idProduct=0x0900)
        if d is None:
            saw_gone = True
            time.sleep(0.02)
            continue
        if saw_gone:
            claim_deadline = time.time() + 0.5
            while time.time() < claim_deadline:
                try:
                    d.set_configuration()
                    dev = d
                    break
                except Exception:
                    time.sleep(0.02)
                    d = libusb_package.find(idVendor=0x1E04, idProduct=0x0900) or d
            if dev is not None:
                break
        time.sleep(0.02)
    if dev is None:
        print("TIMEOUT waiting for 1E04:0900.")
        return 1

    rx_buf = bytearray()

    def recv_pkt(timeout_s=3.0):
        deadline = time.time() + timeout_s
        while True:
            while len(rx_buf) > 0 and rx_buf[0] != 0xAD:
                del rx_buf[0]
            if len(rx_buf) >= 4:
                plen = (rx_buf[1] << 8) | rx_buf[2]
                total = 4 + plen
                if len(rx_buf) >= total:
                    pkt = bytes(rx_buf[:total])
                    del rx_buf[:total]
                    return pkt
            if time.time() >= deadline:
                raise TimeoutError("Timed out waiting for USB packet")
            try:
                rx_buf.extend(bytes(dev.read(0x81, 2048, timeout=100)))
            except Exception as e:
                if "timed out" not in str(e).lower() and getattr(e, "errno", None) != 10060:
                    raise

    def send_pkt(body):
        crc = 0
        for b in body:
            crc ^= b
        dev.write(0x01, b"\xAD" + struct.pack(">HB", len(body) + 1, 0xFF) + body + bytes([(~crc) & 0xFF]), timeout=2000)

    def read_block(addr, size, rid=1):
        out = bytearray()
        while len(out) < size:
            chunk = min(256, size - len(out))
            send_pkt(struct.pack("<BIB", 0x03, addr + len(out), rid) + struct.pack(">H", chunk))
            while True:
                pkt = recv_pkt(3.0)
                if pkt[3] == 0xFF and pkt[4] == rid and len(pkt) == 6 + chunk:
                    out.extend(pkt[5:5 + chunk])
                    break
        return bytes(out)

    def write_mem(addr, data):
        for off in range(0, len(data), 128):
            send_pkt(struct.pack("<BI", 0x83, addr + off) + data[off:off + 128])
        assert read_block(addr, len(data), 2) == data

    def call(pc, param=0, timeout_s=5.0):
        rx_buf.clear()
        write_mem(0x81c000a0, struct.pack("<5I", 0xFF, pc, 0, param, 0xBADC0FFE))
        send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
        recv_pkt(2.0)
        recv_pkt(timeout_s)
        return struct.unpack("<I", read_block(0x81c000b0, 4, 1))[0]

    t_up = time.time()
    # 1. Enable LCD backlight + V_MMC (PMU[0x03] clear bit 6 AND bit 7!)
    write_mem(0xa1c01b00, build_test_pmu_rd(0xa1c01b00))
    write_mem(0xa1c01c00, build_test_pmu_wr(0xa1c01c00))
    p02, p03, p04, p1a = [call(0xa1c01b00, r) for r in (0x02, 0x03, 0x04, 0x1a)]
    for reg, val in [
        (0x03, p03 & ~((1 << 7) | (1 << 6))),  # backlight + V_MMC ON!
        (0x04, p04 & ~1),
        (0x02, p02 | 16),
        (0x1a, (p1a & ~((1 << 2) | (0xf << 8))) | (12 << 8)),
    ]:
        call(0xa1c01c00, (reg << 16) | (val & 0xffff))

    # 2. Upload ONLY the tiny SD bootloader to 0xa1c01a00 (SNAKE.BIN comes straight off microSD!)
    write_mem(LOADER_BASE, loader)
    rx_buf.clear()
    write_mem(0x81c000a0, struct.pack("<5I", 0xFF, LOADER_BASE, 0, 0, 0xBADC0FFE))
    send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
    recv_pkt(2.0)  # drain 0xFF000004

    print(
        f"SD Bootloader launched in {time.time()-t_up:.2f}s! "
        "Reading P2 (MOTO_APPS) -> /APPS/SNAKE.BIN straight from microSD into 0xa1c00800...",
        flush=True,
    )

    start_play = time.time()
    last_log = 0
    while args.duration <= 0 or (time.time() - start_play < args.duration):
        time.sleep(1.0)
        elapsed = time.time() - start_play
        try:
            pkt = bytes(dev.read(0x81, 64, timeout=30))
            if pkt:
                print(f"[{elapsed:.1f}s] EP1 IN received {len(pkt)}B ({pkt.hex()}) -> returned to BootROM!", flush=True)
                try:
                    rv = struct.unpack("<I", read_block(0x81c000b0, 4, 1))[0]
                    print(f"Return $v0 = 0x{rv:08X}", flush=True)
                except Exception:
                    pass
                break
        except Exception as e:
            if "timed out" not in str(e).lower() and getattr(e, "errno", None) != 10060:
                print(f"[{elapsed:.1f}s] USB disconnected / Pipe error: {e}", flush=True)
                break
        if int(elapsed) // 10 > last_log:
            last_log = int(elapsed) // 10
            print(f"[{elapsed:.1f}s] running (loaded from microSD! press *+# on phone to exit)", flush=True)
    return 0


if __name__ == "__main__":
    sys.exit(main())
