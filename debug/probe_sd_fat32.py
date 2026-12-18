#!/usr/bin/env python3
"""
Read-only, RAM-only SDMMC FAT32 Path Reader for Moto A200 2026.

Runs at 0xa1c00800 (exact verified location of probe_sd_mbr.py) and reads:
  1. LBA 0 (MBR)          -> P2 (MOTO_APPS) lba_start
  2. P2 BPB (FAT32)       -> spc, reserved, nfats, spf32, root_cluster, data_lba
  3. Root dir sector      -> find "APPS       " cluster
  4. /APPS dir sector     -> find "SNAKE   BIN" cluster & size
  5. First 512B of SNAKE.BIN -> compare byte-for-byte against build/apps/SNAKE.BIN[:512]!

Strictly read-only & RAM-only: never modifies flash or the microSD card.
"""
from __future__ import annotations

import argparse
import os
import struct
import sys
import time

_ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), ".."))
for _p in (os.path.dirname(__file__), os.path.join(_ROOT, "apps", "games", "neon_snake")):
    if _p not in sys.path:
        sys.path.insert(0, _p)
from bisect_hw import build_test_pmu_rd, build_test_pmu_wr
from neon_snake_live import check_load_use_hazards
from ram_game import (
    NOP, R_A0, R_A1, R_A2, R_RA, R_S0, R_S1, R_S2, R_S3, R_S4, R_S5, R_S6, R_S7, R_SP,
    R_T0, R_T1, R_T2, R_T3, R_T4, R_T5, R_T6, R_T7, R_V0, R_ZERO,
    addiu, addu, and_, andi, assemble, beq, bne, emit_bytes, j_, jal_, jr_ra, la, li32, lbu,
    lw, or_, ori, sll, sltu, subu, sw,
)

BUF_ADDR = 0xa1c01800
RES_ADDR = 0xa1c01a00


def build_fat32_probe(base: int = 0xa1c00800, buf_addr: int = BUF_ADDR, res_addr: int = RES_ADDR) -> bytes:
    """
    Writes results to res_addr (0xa1c01a00):
      +0x00: magic (0x5D000004)
      +0x04: ckpt (1=MBR, 2=BPB, 3=ROOT, 4=APPS, 5=SNAKE_READ)
      +0x08: p2_lba
      +0x0c: spc
      +0x10: data_lba
      +0x14: root_cluster
      +0x18: apps_cluster
      +0x1c: snake_cluster
      +0x20: snake_first_lba
    And leaves the first 512 bytes of SNAKE.BIN in buf_addr (0xa1c01800..0xa1c019ff)!
    """
    ops = [
        addiu(R_SP, R_SP, -36),
        sw(R_RA, 32, R_SP), sw(R_S7, 28, R_SP), sw(R_S6, 24, R_SP),
        sw(R_S5, 20, R_SP), sw(R_S4, 16, R_SP), sw(R_S3, 12, R_SP),
        sw(R_S2, 8, R_SP),  sw(R_S1, 4, R_SP),  sw(R_S0, 0, R_SP),

        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),
        *li32(R_S6, res_addr),
        *li32(R_T0, 0x5D000004), sw(R_T0, 0x00, R_S6),
        sw(R_ZERO, 0x04, R_S6),

        # SYS_CTRL clock enable & reset release
        *li32(R_S0, 0xa1a00000),
        *li32(R_T0, 0x00A50001), sw(R_T0, 0x00, R_S0),
        *li32(R_T0, 0x02000000), sw(R_T0, 0x08, R_S0),
        ori(R_T0, R_ZERO, 0x20), sw(R_T0, 0x24, R_S0),
        lw(R_T1, 0x20, R_S0), NOP,
        *li32(R_T2, 0xFFFFFFDF), and_(R_T1, R_T1, R_T2),
        sw(R_T1, 0x20, R_S0),
        *li32(R_T0, 0x00A50000), sw(R_T0, 0x00, R_S0),

        # SDMMC open
        *li32(R_S1, 0xa1a17000),
        ori(R_T0, R_ZERO, 0x01), sw(R_T0, 0x00, R_S1),
        sw(R_ZERO, 0x834, R_S1),
        ori(R_T0, R_ZERO, 0x7F), sw(R_T0, 0x83c, R_S1),
        ori(R_T0, R_ZERO, 0x10), sw(R_T0, 0x840, R_S1),
        ori(R_T0, R_ZERO, 0x01), sw(R_T0, 0x824, R_S1),
        ori(R_T0, R_ZERO, 0xFF), sw(R_T0, 0x838, R_S1),
        ori(R_A0, R_ZERO, 15), jal_("delay_ms"), NOP,

        # CMD0 -> CMD8 -> ACMD41 -> CMD2 -> CMD3 -> CMD7 -> CMD16
        ori(R_A0, R_ZERO, 0), addu(R_A1, R_ZERO, R_ZERO), ori(R_A2, R_ZERO, 0x01),
        jal_("send_cmd"), NOP,
        ori(R_A0, R_ZERO, 10), jal_("delay_ms"), NOP,
        ori(R_A0, R_ZERO, 8), *li32(R_A1, 0x000001AA), ori(R_A2, R_ZERO, 0x11),
        jal_("send_cmd"), NOP,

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
        *li32(R_T1, 0x40000000), and_(R_S7, R_S7, R_T1),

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
        ori(R_T0, R_ZERO, 0x08), sw(R_T0, 0x83c, R_S1),

        # 1. Read MBR (LBA 0)
        addu(R_A0, R_ZERO, R_ZERO), *li32(R_A1, buf_addr),
        jal_("read_sec"), NOP,
        ori(R_T0, R_ZERO, 1), sw(R_T0, 0x04, R_S6),
        *li32(R_S0, buf_addr),
        addiu(R_A0, R_S0, 0x1FE), jal_("rd_u16"), NOP,
        *li32(R_T0, 0xAA55), bne(R_V0, R_T0, "done"), NOP,
        addiu(R_A0, R_S0, 0x1D6), jal_("rd_u32"), NOP,
        addu(R_S3, R_V0, R_ZERO),  # S3 = p2_lba
        sw(R_S3, 0x08, R_S6),

        # 2. Read P2 BPB (FAT32)
        addu(R_A0, R_S3, R_ZERO), *li32(R_A1, buf_addr),
        jal_("read_sec"), NOP,
        ori(R_T0, R_ZERO, 2), sw(R_T0, 0x04, R_S6),
        *li32(R_S0, buf_addr),
        lbu(R_S4, 0x0D, R_S0), NOP,            # S4 = spc
        sw(R_S4, 0x0c, R_S6),
        addiu(R_A0, R_S0, 0x0E), jal_("rd_u16"), NOP,
        addu(R_S5, R_S3, R_V0),                # S5 = fat0_lba
        lbu(R_S3, 0x10, R_S0), NOP,            # S3 = nfats (safe across rd_u32!)
        addiu(R_A0, R_S0, 0x24), jal_("rd_u32"), NOP,
        "nf_lp",
        beq(R_S3, R_ZERO, "nf_dn"), NOP,
        addu(R_S5, R_S5, R_V0),
        addiu(R_S3, R_S3, -1), j_("nf_lp"), NOP,
        "nf_dn",
        sw(R_S5, 0x10, R_S6),                  # data_lba
        addiu(R_A0, R_S0, 0x2C), jal_("rd_u32"), NOP,
        addu(R_S2, R_V0, R_ZERO),              # S2 = root_cluster
        sw(R_S2, 0x14, R_S6),

        # 3. Read root dir -> find APPS
        addu(R_A0, R_S2, R_ZERO), jal_("cl_to_lba"), NOP,
        addu(R_A0, R_V0, R_ZERO), *li32(R_A1, buf_addr),
        jal_("read_sec"), NOP,
        ori(R_T0, R_ZERO, 3), sw(R_T0, 0x04, R_S6),
        *la(R_A0, "s_apps"), jal_("find_sfn"), NOP,
        sw(R_V0, 0x18, R_S6),
        beq(R_V0, R_ZERO, "done"), NOP,
        addu(R_S2, R_V0, R_ZERO),

        # 4. Read /APPS -> find SNAKE.BIN
        addu(R_A0, R_S2, R_ZERO), jal_("cl_to_lba"), NOP,
        addu(R_A0, R_V0, R_ZERO), *li32(R_A1, buf_addr),
        jal_("read_sec"), NOP,
        ori(R_T0, R_ZERO, 4), sw(R_T0, 0x04, R_S6),
        *la(R_A0, "s_snake"), jal_("find_sfn"), NOP,
        sw(R_V0, 0x1c, R_S6),
        beq(R_V0, R_ZERO, "done"), NOP,

        # 5. Zero sentinel word, then read first 512B of SNAKE.BIN into buf_addr!
        addu(R_A0, R_V0, R_ZERO), jal_("cl_to_lba"), NOP,
        sw(R_V0, 0x20, R_S6),
        *li32(R_T0, buf_addr), *li32(R_T1, 0xDEADBEEF), sw(R_T1, 0, R_T0),
        ori(R_A0, R_ZERO, 2), jal_("delay_ms"), NOP,
        lw(R_A0, 0x20, R_S6), NOP, *li32(R_A1, buf_addr),
        jal_("read_sec"), NOP,
        ori(R_T0, R_ZERO, 5), sw(R_T0, 0x04, R_S6),

        "done",
        *li32(R_V0, 0x5D000004),
        lw(R_S0, 0, R_SP), lw(R_S1, 4, R_SP), lw(R_S2, 8, R_SP),
        lw(R_S3, 12, R_SP), lw(R_S4, 16, R_SP), lw(R_S5, 20, R_SP),
        lw(R_S6, 24, R_SP), lw(R_S7, 28, R_SP), lw(R_RA, 32, R_SP),
        addiu(R_SP, R_SP, 36), jr_ra(), NOP,

        # --- Helper: cl_to_lba(a0=cluster) -> v0 ---
        "cl_to_lba",
        addiu(R_T0, R_A0, -2), addu(R_T1, R_S4, R_ZERO), addu(R_V0, R_S5, R_ZERO),
        "cl_m", beq(R_T1, R_ZERO, "cl_d"), NOP, addu(R_V0, R_V0, R_T0), addiu(R_T1, R_T1, -1), j_("cl_m"), NOP,
        "cl_d", jr_ra(), NOP,

        # --- Helper: find_sfn(a0=11-byte SFN ptr) -> v0=first_cluster ---
        "find_sfn",
        addiu(R_SP, R_SP, -8), sw(R_RA, 4, R_SP),
        *li32(R_T0, buf_addr), ori(R_T1, R_ZERO, 16),
        "fs_lp",
        beq(R_T1, R_ZERO, "fs_miss"), NOP,
        lbu(R_T2, 0, R_T0), NOP,
        beq(R_T2, R_ZERO, "fs_miss"), NOP,
        ori(R_T3, R_ZERO, 11), addu(R_T4, R_T0, R_ZERO), addu(R_T5, R_A0, R_ZERO),
        "fs_cmp",
        beq(R_T3, R_ZERO, "fs_hit"), NOP,
        lbu(R_T6, 0, R_T4), lbu(R_T7, 0, R_T5), NOP,
        bne(R_T6, R_T7, "fs_nxt"), NOP,
        addiu(R_T4, R_T4, 1), addiu(R_T5, R_T5, 1), addiu(R_T3, R_T3, -1), j_("fs_cmp"), NOP,
        "fs_nxt",
        addiu(R_T0, R_T0, 32), addiu(R_T1, R_T1, -1), j_("fs_lp"), NOP,
        "fs_hit",
        addiu(R_A0, R_T0, 20), jal_("rd_u16"), NOP,
        sll(R_T6, R_V0, 16),
        addiu(R_A0, R_T0, 26), jal_("rd_u16"), NOP,
        or_(R_V0, R_V0, R_T6),
        j_("fs_end"), NOP,
        "fs_miss", addu(R_V0, R_ZERO, R_ZERO),
        "fs_end", lw(R_RA, 4, R_SP), addiu(R_SP, R_SP, 8), jr_ra(), NOP,

        # --- Helper: rd_u16 / rd_u32 ---
        "rd_u16",
        lbu(R_V0, 0, R_A0), lbu(R_T2, 1, R_A0), NOP,
        sll(R_T2, R_T2, 8), or_(R_V0, R_V0, R_T2), jr_ra(), NOP,

        "rd_u32",
        lbu(R_V0, 0, R_A0), lbu(R_T2, 1, R_A0), lbu(R_T3, 2, R_A0), lbu(R_T4, 3, R_A0), NOP,
        sll(R_T2, R_T2, 8), sll(R_T3, R_T3, 16), sll(R_T4, R_T4, 24),
        or_(R_V0, R_V0, R_T2), or_(R_V0, R_V0, R_T3), or_(R_V0, R_V0, R_T4), jr_ra(), NOP,

        # --- Helper: read_sec(a0=lba, a1=dst_addr) ---
        "read_sec",
        addiu(R_SP, R_SP, -12), sw(R_RA, 8, R_SP), sw(R_S0, 4, R_SP),
        bne(R_S7, R_ZERO, "rs_sdhc"), NOP, sll(R_A0, R_A0, 9),
        "rs_sdhc",
        ori(R_T0, R_ZERO, 0xFF), sw(R_T0, 0x838, R_S1),
        ori(R_T0, R_ZERO, 1),    sw(R_T0, 0x82c, R_S1),
        ori(R_T0, R_ZERO, 9),    sw(R_T0, 0x828, R_S1),
        ori(R_T0, R_ZERO, 9),    sw(R_T0, 0x000, R_S1),
        *li32(R_T0, 0xa1a09000), lw(R_T1, 0, R_T0), NOP, andi(R_T1, R_T1, 0x0F),
        addiu(R_T2, R_T1, 1), sll(R_T2, R_T2, 4), addu(R_S0, R_T0, R_T2),
        sw(R_ZERO, 0x0c, R_S0), sw(R_ZERO, 0x08, R_S0),
        *li32(R_T2, 0x00000F25), sw(R_T2, 0x00, R_S0),
        *li32(R_T2, 0x01FFFFFF), and_(R_T2, R_A1, R_T2), sw(R_T2, 0x08, R_S0),
        ori(R_T2, R_ZERO, 512), sw(R_T2, 0x0c, R_S0),
        addu(R_A1, R_A0, R_ZERO), ori(R_A0, R_ZERO, 17), *li32(R_A2, 0x0111),
        jal_("send_cmd"), NOP,
        *li32(R_T3, 0x00040000),
        "rs_w", lw(R_T2, 0x0c, R_S0), NOP, beq(R_T2, R_ZERO, "rs_d"), NOP,
        addiu(R_T3, R_T3, -1), bne(R_T3, R_ZERO, "rs_w"), NOP,
        "rs_d",
        # Release IFC DMA channel (SYS_IFC_DISABLE = 2) so channels are NEVER leaked!
        ori(R_T0, R_ZERO, 0x02), sw(R_T0, 0x00, R_S0),
        sw(R_ZERO, 0x0c, R_S0),
        ori(R_T0, R_ZERO, 1), sw(R_T0, 0x000, R_S1),
        ori(R_A0, R_ZERO, 1), jal_("delay_ms"), NOP,
        lw(R_S0, 4, R_SP), lw(R_RA, 8, R_SP), addiu(R_SP, R_SP, 12), jr_ra(), NOP,

        "send_cmd",
        sw(R_A0, 0x808, R_S1), sw(R_A1, 0x80c, R_S1), sw(R_A2, 0x800, R_S1),
        *li32(R_T3, 0x00020000),
        "sc_w", lw(R_T2, 0x804, R_S1), NOP, andi(R_T2, R_T2, 0x01),
        beq(R_T2, R_ZERO, "sc_d"), NOP, addiu(R_T3, R_T3, -1), bne(R_T3, R_ZERO, "sc_w"), NOP,
        "sc_d", jr_ra(), NOP,

        "delay_ms",
        *li32(R_T2, 0xa1a02014), lw(R_T3, 0, R_T2), NOP, sll(R_T4, R_A0, 4),
        "dl_lp", lw(R_T0, 0, R_T2), NOP, subu(R_T0, R_T0, R_T3), sltu(R_T0, R_T0, R_T4),
        bne(R_T0, R_ZERO, "dl_lp"), NOP, jr_ra(), NOP,

        "s_apps",  *emit_bytes(b"APPS       \x00"),
        "s_snake", *emit_bytes(b"SNAKE   BIN\x00"),
    ]
    return assemble(ops, base=base)


def main() -> int:
    ap = argparse.ArgumentParser(description="Read-only FAT32 path probe for /APPS/SNAKE.BIN")
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--no-wait", action="store_true")
    ap.add_argument("--wait-timeout", type=int, default=180)
    args = ap.parse_args()

    blob = build_fat32_probe()
    hazards = check_load_use_hazards(blob)
    end_addr = 0xa1c00800 + len(blob)
    print(f"[dry-run] probe_sd_fat32: {len(blob)}B (0xa1c00800..{end_addr:#x}), hazards={hazards}", flush=True)
    assert end_addr <= 0xa1c017ff
    assert hazards == 0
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

    write_mem(0xa1c01b00, build_test_pmu_rd(0xa1c01b00))
    write_mem(0xa1c01c00, build_test_pmu_wr(0xa1c01c00))
    p03_orig = call(0xa1c01b00, 0x03)
    call(0xa1c01c00, (0x03 << 16) | (p03_orig & ~(1 << 6)))

    try:
        write_mem(0xa1c00800, blob)
        ret = call(0xa1c00800, 0, timeout_s=5.0)
        vals = struct.unpack("<9I", read_block(RES_ADDR, 0x24, 3))
        names = [
            "magic", "ckpt", "p2_lba", "spc",
            "data_lba", "root_cl", "apps_cl", "snake_cl", "snake_lba",
        ]
        print(f"FAT32 probe returned 0x{ret:08X}")
        for k, v in zip(names, vals):
            print(f"  {k:10s}: {v} (0x{v:08X})")
        sec = read_block(BUF_ADDR, 512, 4)
        exp_path = os.path.join(os.path.dirname(__file__), "..", "apps", "sd_card", "exports", "SNAKE.BIN")
        if vals[1] == 5 and os.path.exists(exp_path):
            exp = open(exp_path, "rb").read(512)
            print(f"First 512B match build/apps/SNAKE.BIN: {sec == exp}")
            if sec != exp:
                print("  got[:32]:", sec[:32].hex())
                print("  exp[:32]:", exp[:32].hex())
        else:
            print("Sector[:64]:", sec[:64].hex())
    finally:
        call(0xa1c01c00, (0x03 << 16) | p03_orig)
    return 0


if __name__ == "__main__":
    sys.exit(main())
