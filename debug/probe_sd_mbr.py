#!/usr/bin/env python3
"""
Read-only, RAM-only SDMMC + IFC DMA MBR Reader for Moto A200 2026.

Uses ONLY verified hardware addresses from live probes + Ghidra decompilation:
  - PMU[0x03] &= ~(1 << 6)  -> V_MMC ON (verified live: CMD8 returned r7=0x000001AA!)
  - SYS_CTRL (0xa1a00000)   -> hal_SdmmcOpen (0x880613c4)
  - SDMMC    (0xa1a17000)   -> CMD0 -> CMD8 -> ACMD41 -> CMD2 -> CMD3 -> CMD7 -> CMD16 -> CMD17
  - IFC DMA  (0xa1a09000)   -> get_channel + std_ch (0x88019714), req_id=0x0f (SDMMC_RX), tc=512
  - Reads LBA 0 (512-byte MBR) into uncached SRAM 0xa1c01800..0xa1c019ff
  - Restores PMU[0x03] cleanly on exit.

Strictly read-only & RAM-only: never writes to flash or the microSD card.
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
    NOP, R_A0, R_A1, R_A2, R_RA, R_S0, R_S1, R_S2, R_S3, R_S4, R_S7, R_SP,
    R_T0, R_T1, R_T2, R_T3, R_T4, R_T5, R_V0, R_ZERO,
    addiu, addu, and_, andi, assemble, beq, bne, j_, jal_, jr_ra, li32, lw, or_, ori, sll, sltu, subu, sw,
)

BUF_ADDR = 0xa1c01800     # 512B sector buffer (0xa1c01800..0xa1c019ff)
RES_ADDR = 0xa1c01a00     # diagnostic status block


def build_mbr_reader(base: int = 0xa1c00800, buf_addr: int = BUF_ADDR, res_addr: int = RES_ADDR) -> bytes:
    """
    Assemble standalone read-only SDMMC init + CMD17(lba=$a0) -> buf_addr (512 bytes).
    Writes diagnostics to res_addr:
      +0x00: magic (0x5D000003)
      +0x04: cmd8_r7 (expect 0x000001AA)
      +0x08: acmd41_ocr (bit 31=ready, bit 30=CCS/SDHC)
      +0x0c: acmd41_tries
      +0x10: cmd3_rca (raw RESP_ARG3)
      +0x14: cmd7_resp
      +0x18: ifc_ch (chosen IFC channel)
      +0x1c: cmd17_status
      +0x20: cmd17_int
      +0x24: ifc_tc_after (expect 0)
    """
    ops = [
        addiu(R_SP, R_SP, -36),
        sw(R_RA, 32, R_SP), sw(R_S7, 28, R_SP), sw(R_S4, 24, R_SP),
        sw(R_S3, 20, R_SP), sw(R_S2, 16, R_SP), sw(R_S1, 12, R_SP), sw(R_S0, 8, R_SP),

        # Stop WDT
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),

        addu(R_S4, R_A0, R_ZERO),  # S4 = target LBA
        *li32(R_S7, res_addr),
        *li32(R_T0, 0x5D000003), sw(R_T0, 0x00, R_S7),

        # Zero 512B buffer so stale data can't fool us
        *li32(R_T0, buf_addr), ori(R_T1, R_ZERO, 128),
        "z_lp",
        sw(R_ZERO, 0, R_T0), addiu(R_T0, R_T0, 4), addiu(R_T1, R_T1, -1),
        bne(R_T1, R_ZERO, "z_lp"), NOP,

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
        ori(R_T0, R_ZERO, 0x01), sw(R_T0, 0x824, R_S1),  # 1-bit bus
        ori(R_T0, R_ZERO, 0xFF), sw(R_T0, 0x838, R_S1),
        ori(R_A0, R_ZERO, 15), jal_("delay_ms"), NOP,

        # 3. CMD0 -> CMD8(0x1AA)
        ori(R_A0, R_ZERO, 0), addu(R_A1, R_ZERO, R_ZERO), ori(R_A2, R_ZERO, 0x01),
        jal_("send_cmd"), NOP,
        ori(R_A0, R_ZERO, 10), jal_("delay_ms"), NOP,

        ori(R_A0, R_ZERO, 8), *li32(R_A1, 0x000001AA), ori(R_A2, R_ZERO, 0x11),
        jal_("send_cmd"), NOP,
        lw(R_T0, 0x814, R_S1), NOP, sw(R_T0, 0x04, R_S7),

        # 4. ACMD41 loop (up to 64 tries)
        addiu(R_S2, R_ZERO, 0),
        "ac_lp",
        *li32(R_T0, 0xa1a02008), ori(R_T1, R_ZERO, 0x10), sw(R_T1, 0, R_T0),
        addiu(R_S2, R_S2, 1),
        ori(R_T0, R_ZERO, 64), beq(R_S2, R_T0, "ac_dn"), NOP,
        ori(R_A0, R_ZERO, 55), addu(R_A1, R_ZERO, R_ZERO), ori(R_A2, R_ZERO, 0x11),
        jal_("send_cmd"), NOP,
        ori(R_A0, R_ZERO, 41), *li32(R_A1, 0x40FF8000), ori(R_A2, R_ZERO, 0x11),
        jal_("send_cmd"), NOP,
        lw(R_T0, 0x814, R_S1), NOP,
        sw(R_T0, 0x08, R_S7),
        *li32(R_T1, 0x80000000), and_(R_T0, R_T0, R_T1),
        bne(R_T0, R_ZERO, "ac_dn"), NOP,
        ori(R_A0, R_ZERO, 10), jal_("delay_ms"), NOP,
        j_("ac_lp"), NOP,
        "ac_dn",
        sw(R_S2, 0x0c, R_S7),

        # 5. CMD2 (ALL_SEND_CID, R2 cfg=0x51) + CMD3 (SEND_RELATIVE_ADDR)
        ori(R_A0, R_ZERO, 2), addu(R_A1, R_ZERO, R_ZERO), ori(R_A2, R_ZERO, 0x51),
        jal_("send_cmd"), NOP,
        ori(R_A0, R_ZERO, 3), addu(R_A1, R_ZERO, R_ZERO), ori(R_A2, R_ZERO, 0x11),
        jal_("send_cmd"), NOP,
        lw(R_S3, 0x814, R_S1), NOP,
        sw(R_S3, 0x10, R_S7),
        # rca_arg = cmd3_resp & 0xFFFF0000
        *li32(R_T0, 0xFFFF0000), and_(R_S3, R_S3, R_T0),

        # 6. CMD7 (SELECT_CARD)
        ori(R_A0, R_ZERO, 7), addu(R_A1, R_S3, R_ZERO), ori(R_A2, R_ZERO, 0x11),
        jal_("send_cmd"), NOP,
        lw(R_T0, 0x814, R_S1), NOP, sw(R_T0, 0x14, R_S7),

        # 7. CMD16 (SET_BLOCKLEN = 512)
        ori(R_A0, R_ZERO, 16), ori(R_A1, R_ZERO, 512), ori(R_A2, R_ZERO, 0x11),
        jal_("send_cmd"), NOP,

        # Faster clock for transfer (still safe: ~1-2 MHz)
        ori(R_T0, R_ZERO, 0x08), sw(R_T0, 0x83c, R_S1),

        # 8. Compute CMD17 arg: if OCR bit 30 (CCS/SDHC) == 0, byte addr = LBA << 9
        lw(R_T0, 0x08, R_S7), NOP,
        *li32(R_T1, 0x40000000), and_(R_T0, R_T0, R_T1),
        bne(R_T0, R_ZERO, "is_sdhc"), NOP,
        sll(R_S4, R_S4, 9),
        "is_sdhc",

        # 9. Configure SDMMC block transfer (exact hal_SdmmcTransfer @ 0x88061270)
        ori(R_T0, R_ZERO, 0xFF), sw(R_T0, 0x838, R_S1),  # clear int status
        ori(R_T0, R_ZERO, 1),    sw(R_T0, 0x82c, R_S1),  # BLOCK_CNT = 1
        ori(R_T0, R_ZERO, 9),    sw(R_T0, 0x828, R_S1),  # BLOCK_SIZE = log2(512) = 9
        ori(R_T0, R_ZERO, 9),    sw(R_T0, 0x000, R_S1),  # APBI_CTRL = 9 (start DMA)

        # 10. Acquire & arm IFC DMA channel (exact FUN_88019714: req_id=0x0f SDMMC_RX, mode=0x20)
        *li32(R_T0, 0xa1a09000),
        lw(R_T1, 0, R_T0), NOP,
        andi(R_T1, R_T1, 0x0F),
        sw(R_T1, 0x18, R_S7),
        addiu(R_T2, R_T1, 1),
        sll(R_T2, R_T2, 4),
        addu(R_S0, R_T0, R_T2),   # S0 = 0xa1a09000 + (ch+1)*0x10
        sw(R_ZERO, 0x0c, R_S0),   # tc = 0
        sw(R_ZERO, 0x08, R_S0),   # start_addr = 0
        *li32(R_T2, 0x00000F25),  # req_id=0x0f<<8 | 0x20 | 0x05 (enable+auto_disable)
        sw(R_T2, 0x00, R_S0),
        *li32(R_T2, buf_addr & 0x01FFFFFF),
        sw(R_T2, 0x08, R_S0),     # physical/bus dst addr
        ori(R_T2, R_ZERO, 512),
        sw(R_T2, 0x0c, R_S0),     # tc = 512 bytes

        # 11. Send CMD17 (READ_SINGLE_BLOCK, cfg=0x0111 = SEND|RSP_EN|RD_WT_EN)
        ori(R_A0, R_ZERO, 17), addu(R_A1, R_S4, R_ZERO), *li32(R_A2, 0x0111),
        jal_("send_cmd"), NOP,

        # 12. Wait for IFC tc==0 OR SDMMC_INT_STATUS bit 4 (bounded)
        *li32(R_T3, 0x00040000),
        "dma_wait",
        lw(R_T2, 0x0c, R_S0), NOP,
        beq(R_T2, R_ZERO, "dma_done"), NOP,
        addiu(R_T3, R_T3, -1),
        bne(R_T3, R_ZERO, "dma_wait"), NOP,
        "dma_done",

        lw(R_T0, 0x804, R_S1), NOP, sw(R_T0, 0x1c, R_S7),
        lw(R_T0, 0x830, R_S1), NOP, sw(R_T0, 0x20, R_S7),
        lw(R_T0, 0x0c, R_S0),  NOP, sw(R_T0, 0x24, R_S7),
        # Reset APBI_CTRL back to idle (1)
        ori(R_T0, R_ZERO, 1), sw(R_T0, 0x000, R_S1),

        *li32(R_V0, 0x5D000003),
        lw(R_S0, 8, R_SP), lw(R_S1, 12, R_SP), lw(R_S2, 16, R_SP),
        lw(R_S3, 20, R_SP), lw(R_S4, 24, R_SP), lw(R_S7, 28, R_SP), lw(R_RA, 32, R_SP),
        addiu(R_SP, R_SP, 36),
        jr_ra(), NOP,

        # --- Helper: send_cmd(a0=cmd, a1=arg, a2=cfg) ---
        "send_cmd",
        sw(R_A0, 0x808, R_S1),
        sw(R_A1, 0x80c, R_S1),
        sw(R_A2, 0x800, R_S1),
        *li32(R_T3, 0x00020000),
        "sc_w",
        lw(R_T2, 0x804, R_S1), NOP,
        andi(R_T2, R_T2, 0x01),
        beq(R_T2, R_ZERO, "sc_d"), NOP,
        addiu(R_T3, R_T3, -1),
        bne(R_T3, R_ZERO, "sc_w"), NOP,
        "sc_d",
        jr_ra(), NOP,

        # --- Helper: delay_ms(a0=ms) ---
        "delay_ms",
        *li32(R_T2, 0xa1a02014),
        lw(R_T3, 0, R_T2), NOP,
        sll(R_T4, R_A0, 4),
        "dl_lp",
        lw(R_T0, 0, R_T2), NOP,
        subu(R_T0, R_T0, R_T3),
        sltu(R_T0, R_T0, R_T4),
        bne(R_T0, R_ZERO, "dl_lp"), NOP,
        jr_ra(), NOP,
    ]
    return assemble(ops, base=base)


def print_mbr(sector: bytes) -> None:
    sig = struct.unpack_from("<H", sector, 510)[0]
    print(f"MBR signature: 0x{sig:04X} ({'VALID!' if sig == 0xAA55 else 'NOT AA55'})")
    if sig != 0xAA55:
        print("First 64B:", sector[:64].hex())
        print("Last  64B:", sector[448:].hex())
        return
    for i in range(4):
        off = 0x1BE + i * 16
        boot, _, ptype, _, lba, count = struct.unpack_from("<B3sB3sII", sector, off)
        if ptype != 0 and count > 0:
            mb = (count * 512) / (1024 * 1024)
            print(f"  P{i+1}: type=0x{ptype:02X} LBA_start={lba} sectors={count} ({mb:.1f} MiB)")


def main() -> int:
    ap = argparse.ArgumentParser(description="Read-only SDMMC + IFC DMA MBR Reader")
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--lba", type=int, default=0, help="Sector LBA to read (default: 0 = MBR)")
    ap.add_argument("--wait-timeout", type=int, default=180)
    ap.add_argument("--no-wait", action="store_true")
    args = ap.parse_args()

    blob = build_mbr_reader()
    hazards = check_load_use_hazards(blob)
    end_addr = 0xa1c00800 + len(blob)
    print(f"[dry-run] probe_sd_mbr: {len(blob)}B (0xa1c00800..{end_addr:#x}), hazards={hazards}", flush=True)
    assert end_addr <= 0xa1c017ff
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

    # Enable V_MMC (PMU[0x03] clear bit 6 — verified live!)
    write_mem(0xa1c01b00, build_test_pmu_rd(0xa1c01b00))
    write_mem(0xa1c01c00, build_test_pmu_wr(0xa1c01c00))
    p03_orig = call(0xa1c01b00, 0x03)
    p03_on = p03_orig & ~(1 << 6)
    call(0xa1c01c00, (0x03 << 16) | p03_on)
    print(f"V_MMC enabled: PMU[0x03] 0x{p03_orig:04X} -> 0x{p03_on:04X}", flush=True)

    try:
        write_mem(0xa1c00800, blob)
        ret = call(0xa1c00800, args.lba, timeout_s=5.0)
        raw = read_block(RES_ADDR, 0x28, 3)
        vals = struct.unpack("<10I", raw)
        names = [
            "magic", "cmd8_r7", "acmd41_ocr", "acmd41_tries",
            "cmd3_rca", "cmd7_resp", "ifc_ch", "cmd17_status",
            "cmd17_int", "ifc_tc_after",
        ]
        print(f"MBR probe returned 0x{ret:08X}")
        for k, v in zip(names, vals):
            print(f"  {k:14s}: 0x{v:08X}")
        sector = read_block(BUF_ADDR, 512, 4)
        if args.lba == 0:
            print_mbr(sector)
        else:
            print(f"Sector {args.lba} first 64B:", sector[:64].hex())
    finally:
        call(0xa1c01c00, (0x03 << 16) | p03_orig)
        print(f"Restored PMU[0x03] = 0x{p03_orig:04X}", flush=True)
    return 0


if __name__ == "__main__":
    sys.exit(main())
