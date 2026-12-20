#!/usr/bin/env python3
"""
Safe SRAM-resident Winbond W25Q32 SPI NOR Flasher for Moto A200 2026 Dual-Boot.

Verified hardware:
  - Winbond W25Q32 (JEDEC EF 40 16, 4 MB / 32 Mbit, 4 KB sector erase 0x20,
    256 B page program 0x02, SPI_FLASH controller @ 0xA1A25000, mode_flag=0x01).

Fail-safe modes:
  --dry-run        : Build Stage-1/2 + Sector-0 image offline, verify 0 hazards & diff.
  --verify-only    : Read Sector 0 + Stage-2 gap live over HOST_USB (ZERO writes).
  --flash-stage2   : Write & verify ONLY Stage-2 (0x882FF000..0x88301FFF, all 0xFF gap).
                     Zero risk to normal Phone OS boot!
  --flash-stage1   : After Stage-2 is verified in flash, update Sector 0
                     (0x880003E4 4B hook + 0x88000B40 348B stub) & verify all 4,096 B.
  --restore-stock  : Restore original Sector 0 from moto_a200_2026_flash_4mb.bin.

All flash operations execute from internal SRAM (0xA1C00800) with SYS_IRQ masked
and hardware watchdog stopped (WD_Ctrl = 0x10).
"""
from __future__ import annotations

import argparse
import os
import struct
import sys
import time
import zlib

_ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
for _p in (
    os.path.join(_ROOT, "debug"),
    os.path.join(_ROOT, "apps", "boot_menu"),
    os.path.join(_ROOT, "apps", "games", "neon_snake"),
):
    if _p not in sys.path:
        sys.path.insert(0, _p)

import dualboot as db
from neon_snake_live import check_load_use_hazards
from ram_game import (
    NOP,
    R_A0, R_A1, R_A2, R_RA, R_S0, R_S1, R_S2, R_S3, R_S4, R_S5,
    R_SP, R_T0, R_T1, R_T2, R_T3, R_T4, R_V0, R_ZERO,
    addiu, addu, andi, assemble, beq, bne, j_, jal_, jr_ra, lbu, li32, lw, or_, ori, sw,
)

FLASH_BACKUP_PATH = os.path.join(_ROOT, "moto_a200_2026_flash_4mb.bin")
FLASH_BASE        = 0x88000000
SECTOR_SIZE       = 4096
PAGE_SIZE         = 256

# SRAM layout for flasher stub + 4 KB sector staging buffer
FLASHER_BASE      = 0xA1C00800
STAGE_BUF_ADDR    = 0xA2560000  # 4 KB staging buffer in verified free PSRAM heap

# W25Q32 / RDA8809 SPI_FLASH opcodes (verified against retail FUN_88011cf0 / FUN_88012008 / FUN_88012dc8)
CMD_WRSR          = 0x01
CMD_WREN          = 0x06
CMD_RDSR          = 0x05
CMD_RDSR2         = 0x35
CMD_SE_4K         = 0x20
CMD_PP            = 0x02
CMD_QPP           = 0x32
CMD_EXIT_CONT_RD  = 0xFF
CMD_ENTER_XIP     = 0xA3  # DAT_820026e8 on Moto A200 2026

# Operation codes passed in $a0 to flasher entry
OP_ERASE_SECTOR   = 1  # $a0=1, $a1=flash_offset (4KB aligned)
OP_PROGRAM_PAGE   = 2  # $a0=2, $a1=flash_offset (256B aligned), $a2=src_addr
OP_READ_STATUS    = 3  # $a0=3 -> returns SR1 in $v0
OP_READ_SR2       = 4  # $a0=4 -> returns SR2 in $v0
OP_WRITE_SR       = 5  # $a0=5, $a1=(sr2<<8)|sr1 -> WREN + WRSR(2 bytes) + wait_wip


def build_w25q32_flasher(base: int = FLASHER_BASE) -> bytes:
    """
    Build self-contained MIPS32 SRAM flasher for Winbond W25Q32 via SPI_FLASH (0xA1A25000).

    Calling convention:
      $a0 = op (1=erase 4KB sector, 2=program 256B page, 3=read SR1)
      $a1 = flash byte offset (0x000000..0x3FFFFF)
      $a2 = source RAM address (for op=2)
    Returns:
      $v0 = SR1 status (0x00 on idle/complete)
    """
    ops = [
        addiu(R_SP, R_SP, -28),
        sw(R_RA, 24, R_SP),
        sw(R_S0, 20, R_SP),
        sw(R_S1, 16, R_SP),
        sw(R_S2, 12, R_SP),
        sw(R_S3, 8, R_SP),
        sw(R_S4, 4, R_SP),
        sw(R_S5, 0, R_SP),

        # Save SYS_IRQ_SC (0x14) AND SYS_IRQ_MASK_SET (0x08), then mask all IRQs
        *li32(R_S4, 0xA1A01000),
        lw(R_S3, 0x14, R_S4),               # read SYS_IRQ_SC (enter crit)
        lw(R_S5, 0x08, R_S4),               # save SYS_IRQ_MASK_SET (critical for USB_IRQ!)
        NOP,
        *li32(R_T0, 0xFFFFFFFF),
        sw(R_T0, 0x0C, R_S4),               # mask all IRQs

        # Stop WDT
        *li32(R_T0, 0xA1A02008),
        ori(R_T1, R_ZERO, 0x10),
        sw(R_T1, 0, R_T0),

        *li32(R_S0, 0xA1A25000),            # SPI_FLASH base
        addu(R_S1, R_A1, R_ZERO),           # flash_offset
        addu(R_S2, R_A2, R_ZERO),           # src_addr

        ori(R_T0, R_ZERO, OP_READ_STATUS),
        beq(R_A0, R_T0, "do_rdsr"),
        NOP,
        ori(R_T0, R_ZERO, OP_READ_SR2),
        beq(R_A0, R_T0, "do_rdsr2"),
        NOP,
        ori(R_T0, R_ZERO, OP_WRITE_SR),
        beq(R_A0, R_T0, "do_wrsr"),
        NOP,
        ori(R_T0, R_ZERO, OP_ERASE_SECTOR),
        beq(R_A0, R_T0, "do_erase"),
        NOP,
        ori(R_T0, R_ZERO, OP_PROGRAM_PAGE),
        beq(R_A0, R_T0, "do_prog"),
        NOP,
        *li32(R_V0, 0xDEAD0001),
        j_("done"),
        NOP,

        # --- Read SR1 (0x05) ---
        "do_rdsr",
        jal_("rdsr"),
        NOP,
        j_("done"),
        NOP,

        # --- Read SR2 (0x35) ---
        "do_rdsr2",
        jal_("rdsr2"),
        NOP,
        j_("done"),
        NOP,

        # --- Write SR1+SR2 (0x01, 2 bytes: sr1=a1[7:0], sr2=a1[15:8]) ---
        # Note: FUN_88012dc8 calls FUN_8200099c with mode=0 (cmd in bits [7:0])!
        "do_wrsr",
        jal_("wait_spi"),
        NOP,
        ori(R_T0, R_ZERO, 3),
        sw(R_T0, 0x18, R_S0),               # clear both FIFOs
        lw(R_T0, 0x04, R_S0),
        NOP,
        *li32(R_T1, 0xFFFE00FF),
        (0x00000024 | (R_T0 << 21) | (R_T1 << 16) | (R_T0 << 11)),
        sw(R_T0, 0x04, R_S0),
        jal_("exit_cont_rd"),
        NOP,
        jal_("wren"),
        NOP,
        andi(R_T0, R_S1, 0xFF),
        sw(R_T0, 0x08, R_S0),               # push SR1
        (0x00000002 | (R_S1 << 16) | (R_T0 << 11) | (8 << 6)),  # srl $t0, $s1, 8
        andi(R_T0, R_T0, 0xFF),
        sw(R_T0, 0x08, R_S0),               # push SR2
        ori(R_T0, R_ZERO, CMD_WRSR),
        sw(R_T0, 0x00, R_S0),
        jal_("wait_wip"),
        NOP,
        jal_("enter_xip"),
        NOP,
        j_("done"),
        NOP,

        # --- Erase 4 KB Sector (0x20) — matches retail FUN_88012008 ---
        "do_erase",
        jal_("wait_spi"),
        NOP,
        ori(R_T0, R_ZERO, 3),
        sw(R_T0, 0x18, R_S0),               # clear both FIFOs
        lw(R_T0, 0x04, R_S0),
        NOP,
        *li32(R_T1, 0xFFFE00FF),
        (0x00000024 | (R_T0 << 21) | (R_T1 << 16) | (R_T0 << 11)),
        sw(R_T0, 0x04, R_S0),
        jal_("exit_cont_rd"),
        NOP,
        jal_("wren"),
        NOP,
        # CMD_ADDR = ((offset & 0xFFFFFF) << 8) | CMD_SE_4K
        *li32(R_T0, 0x00FFFFFF),
        (0x00000024 | (R_S1 << 21) | (R_T0 << 16) | (R_T1 << 11)),  # and $t1, $s1, $t0
        (0x00000000 | (R_T1 << 16) | (R_T1 << 11) | (8 << 6)),      # sll $t1, $t1, 8
        ori(R_T1, R_T1, CMD_SE_4K),
        sw(R_T1, 0x00, R_S0),
        jal_("wait_wip"),
        NOP,
        jal_("enter_xip"),
        NOP,
        j_("done"),
        NOP,

        # --- Program 256-byte Page (0x32 QPP when QE=1) — matches retail FUN_88011cf0 ---
        "do_prog",
        jal_("wait_spi"),
        NOP,
        ori(R_T0, R_ZERO, 3),
        sw(R_T0, 0x18, R_S0),               # clear both FIFOs
        lw(R_T0, 0x04, R_S0),
        NOP,
        *li32(R_T1, 0xFFFE00FF),
        (0x00000024 | (R_T0 << 21) | (R_T1 << 16) | (R_T0 << 11)),
        sw(R_T0, 0x04, R_S0),
        jal_("exit_cont_rd"),
        NOP,
        # Load 256 bytes into TX FIFO directly (matches FUN_82000950; wait_spi guarantees empty FIFO)
        # Note: SPI_STATUS bit 1 (0x02) = TX_FIFO_EMPTY (1=empty, 0=non-empty)!
        ori(R_T2, R_ZERO, PAGE_SIZE),
        addu(R_T3, R_S2, R_ZERO),
        "pp_lp",
        beq(R_T2, R_ZERO, "pp_go"),
        NOP,
        lbu(R_T1, 0, R_T3),
        NOP,
        sw(R_T1, 0x08, R_S0),               # push byte to TX FIFO
        addiu(R_T3, R_T3, 1),
        j_("pp_lp"),
        addiu(R_T2, R_T2, -1),
        "pp_go",
        jal_("wait_spi"),
        NOP,
        jal_("wren"),
        NOP,
        # Trigger CMD_QPP (0x32, matching W25Q32 + SPI_CONFIG[0]=1) or CMD_PP (0x02)
        *li32(R_T0, 0x00FFFFFF),
        (0x00000024 | (R_S1 << 21) | (R_T0 << 16) | (R_T1 << 11)),  # and $t1, $s1, $t0
        (0x00000000 | (R_T1 << 16) | (R_T1 << 11) | (8 << 6)),      # sll $t1, $t1, 8
        ori(R_T1, R_T1, CMD_QPP),
        sw(R_T1, 0x00, R_S0),
        jal_("wait_wip"),
        NOP,
        jal_("enter_xip"),
        NOP,

        # Restore SYS_IRQ_MASK_SET (0x08) AND SYS_IRQ_SC (0x14), then return
        "done",
        sw(R_S5, 0x08, R_S4),
        sw(R_S3, 0x14, R_S4),
        lw(R_S5, 0, R_SP),
        lw(R_S4, 4, R_SP),
        lw(R_S3, 8, R_SP),
        lw(R_S2, 12, R_SP),
        lw(R_S1, 16, R_SP),
        lw(R_S0, 20, R_SP),
        lw(R_RA, 24, R_SP),
        addiu(R_SP, R_SP, 28),
        jr_ra(),
        NOP,

        # --- Helper: wait_spi (poll SPI_STATUS bit 0 == 0 with timeout cap) ---
        "wait_spi",
        *li32(R_T4, 200000),
        "ws_lp",
        lw(R_T0, 0x0C, R_S0),
        NOP,
        andi(R_T0, R_T0, 0x01),
        beq(R_T0, R_ZERO, "ws_ok"),
        NOP,
        addiu(R_T4, R_T4, -1),
        bne(R_T4, R_ZERO, "ws_lp"),
        NOP,
        *li32(R_V0, 0xDEAD0002),
        "ws_ok",
        jr_ra(),
        NOP,

        # --- Helper: exit_cont_rd (CMD 0xFF, mode=0) ---
        "exit_cont_rd",
        addiu(R_SP, R_SP, -4),
        sw(R_RA, 0, R_SP),
        jal_("wait_spi"),
        NOP,
        ori(R_T0, R_ZERO, CMD_EXIT_CONT_RD),
        sw(R_T0, 0x00, R_S0),
        jal_("wait_spi"),
        NOP,
        lw(R_RA, 0, R_SP),
        NOP,
        addiu(R_SP, R_SP, 4),
        jr_ra(),
        NOP,

        # --- Helper: enter_xip (CMD 0xA3 = DAT_820026e8, mode=0) ---
        "enter_xip",
        addiu(R_SP, R_SP, -4),
        sw(R_RA, 0, R_SP),
        jal_("wait_spi"),
        NOP,
        ori(R_T0, R_ZERO, CMD_ENTER_XIP),
        sw(R_T0, 0x00, R_S0),
        jal_("wait_spi"),
        NOP,
        lw(R_RA, 0, R_SP),
        NOP,
        addiu(R_SP, R_SP, 4),
        jr_ra(),
        NOP,

        # --- Helper: wren (CMD 0x06, mode=0) ---
        "wren",
        addiu(R_SP, R_SP, -4),
        sw(R_RA, 0, R_SP),
        jal_("wait_spi"),
        NOP,
        ori(R_T0, R_ZERO, CMD_WREN),
        sw(R_T0, 0x00, R_S0),
        jal_("wait_spi"),
        NOP,
        lw(R_RA, 0, R_SP),
        NOP,
        addiu(R_SP, R_SP, 4),
        jr_ra(),
        NOP,

        # --- Helper: rdsr (CMD 0x05 -> 1 byte in $v0) ---
        "rdsr",
        addiu(R_SP, R_SP, -4),
        sw(R_RA, 0, R_SP),
        jal_("wait_spi"),
        NOP,
        ori(R_T0, R_ZERO, 1),
        sw(R_T0, 0x18, R_S0),               # clear RX FIFO (matches FUN_88011bc0)
        lw(R_T0, 0x04, R_S0),
        NOP,
        *li32(R_T1, 0xFFFE00FF),
        (0x00000024 | (R_T0 << 21) | (R_T1 << 16) | (R_T0 << 11)),  # and $t0, $t0, $t1
        ori(R_T0, R_T0, 0x0100),            # read_len = 1
        sw(R_T0, 0x04, R_S0),
        *li32(R_T0, 0x00010000 | (CMD_RDSR << 8)),
        sw(R_T0, 0x00, R_S0),
        jal_("wait_spi"),
        NOP,
        "rdsr_rx",
        lw(R_T0, 0x0C, R_S0),
        NOP,
        andi(R_T0, R_T0, 0x08),             # bit 3 = rx_fifo_empty
        bne(R_T0, R_ZERO, "rdsr_rx"),
        NOP,
        lw(R_V0, 0x08, R_S0),
        NOP,
        andi(R_V0, R_V0, 0xFF),
        lw(R_RA, 0, R_SP),
        NOP,
        addiu(R_SP, R_SP, 4),
        jr_ra(),
        NOP,

        # --- Helper: rdsr2 (CMD 0x35 -> 1 byte in $v0) ---
        "rdsr2",
        addiu(R_SP, R_SP, -4),
        sw(R_RA, 0, R_SP),
        jal_("wait_spi"),
        NOP,
        ori(R_T0, R_ZERO, 1),
        sw(R_T0, 0x18, R_S0),               # clear RX FIFO
        lw(R_T0, 0x04, R_S0),
        NOP,
        *li32(R_T1, 0xFFFE00FF),
        (0x00000024 | (R_T0 << 21) | (R_T1 << 16) | (R_T0 << 11)),
        ori(R_T0, R_T0, 0x0100),
        sw(R_T0, 0x04, R_S0),
        *li32(R_T0, 0x00010000 | (CMD_RDSR2 << 8)),
        sw(R_T0, 0x00, R_S0),
        jal_("wait_spi"),
        NOP,
        "rdsr2_rx",
        lw(R_T0, 0x0C, R_S0),
        NOP,
        andi(R_T0, R_T0, 0x08),
        bne(R_T0, R_ZERO, "rdsr2_rx"),
        NOP,
        lw(R_V0, 0x08, R_S0),
        NOP,
        andi(R_V0, R_V0, 0xFF),
        lw(R_RA, 0, R_SP),
        NOP,
        addiu(R_SP, R_SP, 4),
        jr_ra(),
        NOP,

        # --- Helper: wait_wip (poll SR1 bit 0 == 0, feeding WDT, with timeout cap) ---
        "wait_wip",
        addiu(R_SP, R_SP, -8),
        sw(R_RA, 4, R_SP),
        *li32(R_T4, 50000),
        sw(R_T4, 0, R_SP),
        "ww_lp",
        *li32(R_T0, 0xA1A02008),
        ori(R_T1, R_ZERO, 0x10),
        sw(R_T1, 0, R_T0),
        jal_("rdsr"),
        NOP,
        andi(R_T0, R_V0, 0x01),
        beq(R_T0, R_ZERO, "ww_ok"),
        NOP,
        lw(R_T4, 0, R_SP),
        NOP,
        addiu(R_T4, R_T4, -1),
        sw(R_T4, 0, R_SP),
        bne(R_T4, R_ZERO, "ww_lp"),
        NOP,
        *li32(R_V0, 0xDEAD0003),
        "ww_ok",
        lw(R_RA, 4, R_SP),
        NOP,
        addiu(R_SP, R_SP, 8),
        jr_ra(),
        NOP,
    ]
    return assemble(ops, base=base)


def build_patched_sector0(orig_backup: bytes) -> tuple[bytes, bytes]:
    orig_s0 = orig_backup[:SECTOR_SIZE]
    s1 = db.build_stage1_stub(
        base=db.STAGE1_BASE,
        stage2_addr=db.STAGE2_FLASH_ADDR,
        os_fallback=db.OS_ENTRY,
    )
    assert db.check_load_use_hazards(s1) == 0, "Stage-1 hazard!"
    patched = bytearray(orig_s0)

    # 1. Single 4-byte hook at 0x880003E4
    hook_off = db.HOOK_ADDR - FLASH_BASE
    assert struct.unpack_from("<I", patched, hook_off)[0] == db.HOOK_ORIG_WORD
    struct.pack_into("<I", patched, hook_off, db.make_jal(db.STAGE1_BASE))

    # 2. Stage-1 stub at 0x88000B40
    s1_off = db.STAGE1_BASE - FLASH_BASE
    assert all(b == 0xFF for b in patched[s1_off:s1_off + len(s1)])
    patched[s1_off:s1_off + len(s1)] = s1
    return orig_s0, bytes(patched)


def connect_host_usb():
    import libusb_package
    import usb.core

    backend = libusb_package.get_libusb1_backend()
    t0 = time.monotonic()
    dev = None
    while dev is None:
        dev = usb.core.find(idVendor=0x1E04, idProduct=0x0900, backend=backend)
        if dev is None:
            time.sleep(0.02)
    print(f"[{time.monotonic() - t0:.2f}s] 1E04:0900 detected! Claiming...", flush=True)
    for _ in range(50):
        try:
            dev.set_configuration()
            break
        except Exception:
            time.sleep(0.02)
            new_dev = usb.core.find(idVendor=0x1E04, idProduct=0x0900, backend=backend)
            if new_dev is not None:
                dev = new_dev

    rx_buf = bytearray()

    def recv_pkt(timeout_s=3.0):
        deadline = time.monotonic() + timeout_s
        while True:
            while rx_buf and rx_buf[0] != 0xAD:
                del rx_buf[0]
            if len(rx_buf) >= 5:
                pkt_len = ((rx_buf[1] << 8) | rx_buf[2]) + 4
                if len(rx_buf) >= pkt_len:
                    pkt = bytes(rx_buf[:pkt_len])
                    del rx_buf[:pkt_len]
                    return pkt
            if time.monotonic() >= deadline:
                raise TimeoutError("HOST_USB recv timeout")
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

    def call_regs(pc, a0=0, a1=0, a2=0, timeout_s=10.0):
        # Use a tiny trampoline? BootROM 0x84 passes only $a0.
        # So we patch op/off/src args directly via small arg block @ FLASHER_BASE + 0x300!
        rx_buf.clear()
        write_mem(FLASHER_BASE + 0x500, struct.pack("<3I", a0, a1, a2))
        write_mem(0x81C000A0, struct.pack("<5I", 0xFF, pc, 0, FLASHER_BASE + 0x500, 0xBADC0FFE))
        send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
        recv_pkt(2.0)
        recv_pkt(timeout_s)
        return struct.unpack("<I", read_block(0x81C000B0, 4, 1))[0]

    return send_pkt, read_block, write_mem, call_regs


def build_flasher_trampoline(base: int = FLASHER_BASE) -> bytes:
    """Wrap build_w25q32_flasher so $a0 points to {op, flash_off, src_addr}."""
    tramp = assemble([
        addiu(R_SP, R_SP, -8),
        sw(R_RA, 4, R_SP),
        lw(R_A1, 4, R_A0),
        lw(R_A2, 8, R_A0),
        lw(R_A0, 0, R_A0),
        NOP,
        0x0C000000 | (((base + 0x40) >> 2) & 0x03FFFFFF),  # jal flasher_body
        NOP,
        lw(R_RA, 4, R_SP),
        NOP,
        addiu(R_SP, R_SP, 8),
        jr_ra(),
        NOP,
    ], base=base)
    assert len(tramp) <= 0x40
    body = build_w25q32_flasher(base + 0x40)
    assert len(body) <= 0x4C0
    assert check_load_use_hazards(tramp) == 0
    assert check_load_use_hazards(body) == 0
    out = bytearray(0x500)
    out[:len(tramp)] = tramp
    out[0x40:0x40 + len(body)] = body
    return bytes(out)


def main() -> None:
    ap = argparse.ArgumentParser(description="Safe W25Q32 dual-boot flasher")
    g = ap.add_mutually_exclusive_group()
    g.add_argument("--dry-run", action="store_true", help="Offline build & hazard check (default)")
    g.add_argument("--verify-only", action="store_true", help="Verify live flash matches backup (no writes)")
    g.add_argument("--flash-stage2", action="store_true", help="Write & verify Stage-2 only (0x882FF000)")
    g.add_argument("--flash-diag", action="store_true", help="Write & verify minimal 2.5s BL diag Stage-2 + key-5 Stage-1")
    g.add_argument("--flash-stage1", action="store_true", help="Write & verify Sector 0 hook + Stage-1 (updates existing)")
    g.add_argument("--restore-stock", action="store_true", help="Restore original Sector 0 from backup")
    args = ap.parse_args()

    with open(FLASH_BACKUP_PATH, "rb") as f:
        backup = f.read()
    assert len(backup) == 4 * 1024 * 1024

    flasher = build_flasher_trampoline(FLASHER_BASE)
    orig_s0, patched_s0 = build_patched_sector0(backup)
    if args.flash_diag:
        s2_img, s2_payload, s2_wsum = db.build_diag_stage2_image(os_entry=db.OS_ENTRY)
    else:
        s2_img, s2_payload, s2_wsum = db.build_stage2_image(os_entry=db.OS_ENTRY)
    s2_padded = s2_img + b"\xFF" * ((SECTOR_SIZE - (len(s2_img) % SECTOR_SIZE)) % SECTOR_SIZE)
    s2_off = db.STAGE2_FLASH_ADDR - FLASH_BASE

    if not any((args.verify_only, args.flash_stage2, args.flash_diag, args.flash_stage1, args.restore_stock)):
        diff_idx = [i for i in range(SECTOR_SIZE) if orig_s0[i] != patched_s0[i]]
        print("=== W25Q32 Dual-Boot Flasher (DRY RUN — NO WRITES) ===")
        print(f"Flasher SRAM stub : {len(flasher)} B @ 0x{FLASHER_BASE:08X} (0 hazards)")
        print(f"Stage-2 padded    : {len(s2_padded):,} B ({len(s2_padded)//SECTOR_SIZE} sectors) @ 0x{db.STAGE2_FLASH_ADDR:08X} (wsum=0x{s2_wsum:08X})")
        print(f"Sector 0 diffs    : {len(diff_idx)} bytes changed (0x880003E4 + 0x88000B40..)")
        print(f"  orig_s0 crc32   : 0x{zlib.crc32(orig_s0) & 0xFFFFFFFF:08X}")
        print(f"  patched_s0 crc32: 0x{zlib.crc32(patched_s0) & 0xFFFFFFFF:08X}")
        return

    print("Waiting for HOST_USB (1E04:0900)...", flush=True)
    send_pkt, read_block, write_mem, call_regs = connect_host_usb()
    send_pkt(struct.pack("<BI", 0x83, 0xA1A02008) + struct.pack("<I", 0x10))

    live_s0 = read_block(FLASH_BASE, SECTOR_SIZE, 1)
    live_s2 = read_block(db.STAGE2_FLASH_ADDR, len(s2_padded), 2)
    print(f"Live Sector 0 crc32: 0x{zlib.crc32(live_s0) & 0xFFFFFFFF:08X} (matches backup: {live_s0 == orig_s0}, matches patched: {live_s0 == patched_s0})")
    print(f"Live Stage-2  crc32: 0x{zlib.crc32(live_s2) & 0xFFFFFFFF:08X} (all FF: {all(b == 0xFF for b in live_s2)}, matches image: {live_s2 == s2_padded})")

    if args.verify_only:
        write_mem(FLASHER_BASE, flasher)
        sr1_orig = call_regs(FLASHER_BASE, OP_READ_STATUS)
        sr2_orig = call_regs(FLASHER_BASE, OP_READ_SR2)
        print(f"W25Q32 SR (read-only): SR1=0x{sr1_orig:02X}, SR2=0x{sr2_orig:02X} (QE={(sr2_orig>>1)&1}, CMP={(sr2_orig>>6)&1})", flush=True)
        return

    write_mem(FLASHER_BASE, flasher)
    sr1_orig = call_regs(FLASHER_BASE, OP_READ_STATUS)
    sr2_orig = call_regs(FLASHER_BASE, OP_READ_SR2)
    print(f"W25Q32 SR before write: SR1=0x{sr1_orig:02X}, SR2=0x{sr2_orig:02X} (QE={(sr2_orig>>1)&1}, CMP={(sr2_orig>>6)&1})", flush=True)

    def write_sector(flash_off: int, data: bytes) -> None:
        assert len(data) == SECTOR_SIZE and (flash_off % SECTOR_SIZE) == 0
        sr = call_regs(FLASHER_BASE, OP_ERASE_SECTOR, flash_off)
        assert (sr & 0x01) == 0, f"WIP stuck after erase @ 0x{flash_off:06X}"
        for p in range(0, SECTOR_SIZE, PAGE_SIZE):
            write_mem(STAGE_BUF_ADDR, data[p:p + PAGE_SIZE])
            sr = call_regs(FLASHER_BASE, OP_PROGRAM_PAGE, flash_off + p, STAGE_BUF_ADDR)
            assert (sr & 0x01) == 0, f"WIP stuck after program @ 0x{flash_off + p:06X}"
        rb = read_block(FLASH_BASE + flash_off, SECTOR_SIZE, 3)
        assert rb == data, f"READBACK VERIFY FAILED @ 0x{FLASH_BASE + flash_off:08X}!"

    need_unlock = ((sr1_orig & 0x1C) != 0) or ((sr2_orig & 0x40) != 0)
    try:
        if need_unlock:
            sr2_unl = sr2_orig & ~0x40  # preserve QE bit 1, clear CMP bit 6
            print(f"Unlocking W25Q32 temporarily: SR1=0x00, SR2=0x{sr2_unl:02X}...", flush=True)
            call_regs(FLASHER_BASE, OP_WRITE_SR, (sr2_unl << 8) | 0x00)
            sr1_chk = call_regs(FLASHER_BASE, OP_READ_STATUS)
            sr2_chk = call_regs(FLASHER_BASE, OP_READ_SR2)
            print(f"After unlock: SR1=0x{sr1_chk:02X}, SR2=0x{sr2_chk:02X}", flush=True)
            assert (sr1_chk & 0x1C) == 0, f"Failed to unlock SR1 (0x{sr1_chk:02X})!"

        if args.flash_stage2 or args.flash_diag:
            lbl = "Diag Stage-2" if args.flash_diag else "Stage-2"
            for i in range(0, len(s2_padded), SECTOR_SIZE):
                print(f"Writing {lbl} sector 0x{db.STAGE2_FLASH_ADDR + i:08X}...", flush=True)
                write_sector(s2_off + i, s2_padded[i:i + SECTOR_SIZE])
            print(f"SUCCESS: {lbl} written and verified byte-for-byte!", flush=True)
            if args.flash_diag:
                print("Updating Sector 0 trigger to [5] only (0x02000000)...", flush=True)
                write_sector(0, patched_s0)
                print("SUCCESS: Sector 0 [5]-only hook + Stage-1 written and verified byte-for-byte!", flush=True)
        elif args.flash_stage1:
            assert not all(b == 0xFF for b in live_s2), "Stage-2 is NOT yet written in flash! Run --flash-stage2 first."
            # Allow updating an already-patched Sector 0 (e.g. changing key combo 5+* -> 5)
            print("Writing patched Sector 0 (0x88000000..0x88000FFF)...", flush=True)
            write_sector(0, patched_s0)
            print("SUCCESS: Sector 0 dual-boot hook + Stage-1 written and verified byte-for-byte!", flush=True)
        elif args.restore_stock:
            print("Restoring original Sector 0 (0x88000000..0x88000FFF)...", flush=True)
            write_sector(0, orig_s0)
            print("SUCCESS: Original Sector 0 restored and verified byte-for-byte!", flush=True)
    finally:
        if need_unlock:
            print(f"Re-locking W25Q32 back to factory: SR1=0x{sr1_orig:02X}, SR2=0x{sr2_orig:02X}...", flush=True)
            call_regs(FLASHER_BASE, OP_WRITE_SR, (sr2_orig << 8) | sr1_orig)
            sr1_f = call_regs(FLASHER_BASE, OP_READ_STATUS)
            sr2_f = call_regs(FLASHER_BASE, OP_READ_SR2)
            print(f"Final SR readback: SR1=0x{sr1_f:02X}, SR2=0x{sr2_f:02X}", flush=True)


if __name__ == "__main__":
    main()
