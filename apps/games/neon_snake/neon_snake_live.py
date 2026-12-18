#!/usr/bin/env python3
"""
Fast-launch standalone 60 FPS Neon Snake (RAM-only, 0xa1c00800..0xa1c01a3f).
- Tight 20ms USB polling with immediate claim (no 0.5s settle sleep) to catch the ~1s "Open USB Download" window.
- Uses drained 0xFF000004/0xFF000005 BootROM call() (< 2ms overhead vs 1001ms!)
- Masks ALL hardware IRQs via SYS_IRQ_SC / SYS_IRQ_MASK_CLEAR so the charging indicator / OS tick never overdraws.
- Stops hardware watchdog (WD_Ctrl = 0x10) at entry and continuously in idle / gameplay / game-over loops so the screen stays on indefinitely.
- Restores SYS_IRQ mask & critical section cleanly on *+# exit.
"""
import argparse
import os
import struct
import sys
import time

_ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", "..", ".."))
for _p in (os.path.dirname(__file__), os.path.join(_ROOT, "debug")):
    if _p not in sys.path:
        sys.path.insert(0, _p)
from bisect_hw import build_test_pmu_rd, build_test_pmu_wr
from ram_game import NOP, ori, lw, sw, jr_ra, li32, assemble, R_ZERO, R_V0, R_T0, R_T1
from test_gameplay_step import build_compact_snake


def check_load_use_hazards(blob: bytes) -> int:
    # Stop at the start of the embedded LCD init table (data section, not code).
    data_start = blob.find(bytes([0x00, 0xFE, 0x00, 0xEF]))
    code = blob[:data_start] if data_start > 0 else blob
    words = struct.unpack(f"<{len(code)//4}I", code)
    hazards = 0
    for i in range(len(words) - 1):
        w0, w1 = words[i], words[i + 1]
        op0 = (w0 >> 26) & 0x3F
        if op0 in (0x20, 0x21, 0x23, 0x24, 0x25):  # lb, lh, lw, lbu, lhu
            rt = (w0 >> 16) & 0x1F
            if rt == 0:
                continue
            op1 = (w1 >> 26) & 0x3F
            rs1 = (w1 >> 21) & 0x1F
            rt1 = (w1 >> 16) & 0x1F
            if op1 == 0:  # R-type
                fn1 = w1 & 0x3F
                reads = (rs1, rt1) if fn1 not in (0x00, 0x02, 0x03) else (rt1,)
                if fn1 == 0x08:  # jr
                    reads = (rs1,)
                if rt in reads:
                    hazards += 1
            elif op1 in (0x04, 0x05):  # beq/bne
                if rt in (rs1, rt1):
                    hazards += 1
            elif op1 in (0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x20, 0x21, 0x23, 0x24, 0x25):
                if rt == rs1:
                    hazards += 1
            elif op1 in (0x28, 0x29, 0x2B):  # sb/sh/sw
                if rt in (rs1, rt1):
                    hazards += 1
    return hazards


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--no-wait", action="store_true")
    ap.add_argument("--wait-timeout", type=int, default=120, help="Seconds to wait for 1E04:0900")
    ap.add_argument("--duration", type=int, default=0, help="Seconds to hold monitor (0 = unlimited until *+# or Ctrl+C)")
    args = ap.parse_args()

    game_bin = build_compact_snake(mode=0, base=0xa1c00800, state_addr=0xa1c01800)
    hazards = check_load_use_hazards(game_bin)
    print(f"[dry-run] game_bin: {len(game_bin)}B (0xa1c00800..{0xa1c00800+len(game_bin):#x}), hazards={hazards}", flush=True)
    assert 0xa1c00800 + len(game_bin) <= 0xa1c017ff
    assert hazards == 0, f"Found {hazards} MIPS-I load-use hazards!"
    if args.dry_run:
        return

    import libusb_package
    t0 = time.time()
    saw_gone = args.no_wait
    print(
        f"Waiting up to {args.wait_timeout}s for Download mode (1E04:0900, 20ms poll)...\n"
        "  Steps: Turn off phone -> plug in USB/charger -> wait for option screen -> press '0' until 'Open USB Download' (~1s window).",
        flush=True,
    )
    dev = None
    while time.time() - t0 < args.wait_timeout:
        d = libusb_package.find(idVendor=0x1E04, idProduct=0x0900)
        if d is None:
            if not saw_gone:
                print(f"[{time.time()-t0:.2f}s] Disconnected; polling for 1E04:0900...", flush=True)
            saw_gone = True
            time.sleep(0.02)
            continue
        if saw_gone:
            print(f"[{time.time()-t0:.2f}s] 1E04:0900 detected! Claiming immediately...", flush=True)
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
        raise SystemExit(1)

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
        for b in body: crc ^= b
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

    def read32(addr):
        return struct.unpack("<I", read_block(addr, 4, 1))[0]

    def write_mem(addr, data):
        for off in range(0, len(data), 128):
            send_pkt(struct.pack("<BI", 0x83, addr + off) + data[off:off + 128])
        assert read_block(addr, len(data), 2) == data

    def call(pc, param=0, timeout_s=5.0):
        rx_buf.clear()
        sentinel = 0xBADC0FFE
        write_mem(0x81c000a0, struct.pack("<5I", 0xFF, pc, 0, param, sentinel))
        send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
        recv_pkt(2.0)        # drain 0xFF000004 (call start)
        recv_pkt(timeout_s)  # wait for 0xFF000005 (call done)
        return read32(0x81c000b0)

    t_up = time.time()
    # 0. Log Reset Cause + Stop Hardware Watchdog (WD_Ctrl = 0x10)
    rc = read32(0xa1a000a0)
    wdt_c0, wdt_l0 = read32(0xa1a02008), read32(0xa1a0200c)
    wdt_stub = assemble([
        *li32(R_T0, 0xa1a02000),
        ori(R_T1, R_ZERO, 0x10),
        sw(R_T1, 0x08, R_T0),
        lw(R_V0, 0x08, R_T0),
        NOP,
        jr_ra(),
        NOP,
    ], base=0xa1c01d00)
    write_mem(0xa1c01d00, wdt_stub)
    wdt_c1 = call(0xa1c01d00)
    print(f"ResetCause={rc:#010x}, WDT before: ctrl={wdt_c0:#x} load={wdt_l0:#x} -> after stop: ctrl={wdt_c1:#x}", flush=True)

    # 1. Fast PMU Backlight (< 0.05s!)
    write_mem(0xa1c01b00, build_test_pmu_rd(0xa1c01b00))
    write_mem(0xa1c01c00, build_test_pmu_wr(0xa1c01c00))
    p02, p03, p04, p1a = [call(0xa1c01b00, r) for r in (0x02, 0x03, 0x04, 0x1a)]
    for reg, val in [(0x03, p03 & ~(1 << 7)), (0x04, p04 & ~1), (0x02, p02 | 16), (0x1a, (p1a & ~((1 << 2) | (0xf << 8))) | (12 << 8))]:
        call(0xa1c01c00, (reg << 16) | (val & 0xffff))

    # 2. Upload & Launch 60 FPS Neon Snake in SRAM (< 0.5s total from connect!)
    write_mem(0xa1c00800, game_bin)
    rx_buf.clear()
    write_mem(0x81c000a0, struct.pack("<5I", 0xFF, 0xa1c00800, 0, 0, 0xBADC0FFE))
    send_pkt(struct.pack("<BIB", 0x84, 0x00000005, 0xFF))
    recv_pkt(2.0)  # drain 0xFF000004 immediately so BootROM enters Neon Snake at once!

    dur_label = "unlimited (*+# or Ctrl+C to exit)" if args.duration <= 0 else f"{args.duration}s"
    print(f"Neon Snake 60FPS live in {time.time()-t_up:.2f}s! (IRQs masked, WDT stopped; monitor: {dur_label}; 5/OK play, D-pad/2468 steer, *+# exit)...", flush=True)

    start_play = time.time()
    last_log = 0
    while args.duration <= 0 or (time.time() - start_play < args.duration):
        time.sleep(1.0)
        elapsed = time.time() - start_play
        # Check if game exited via *+# (restores IRQs and BootROM sends 0xFF000005)
        try:
            pkt = bytes(dev.read(0x81, 64, timeout=30))
            if pkt:
                print(f"[{elapsed:.1f}s] EP1 IN received {len(pkt)}B ({pkt.hex()}) -> Game exited to BootROM!", flush=True)
                break
        except Exception as e:
            if "timed out" not in str(e).lower() and getattr(e, "errno", None) != 10060:
                print(f"[{elapsed:.1f}s] USB disconnected / Pipe error: {e}", flush=True)
                break

        if int(elapsed) // 10 > last_log:
            last_log = int(elapsed) // 10
            print(f"[{elapsed:.1f}s] running (IRQs masked, WDT stopped; press *+# on phone to exit)", flush=True)


if __name__ == "__main__":
    main()
