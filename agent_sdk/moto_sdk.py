#!/usr/bin/env python3
"""
Portable Agent SDK CLI for the Motorola Moto A200 2026 (SC6533G / RDA8809).

Lets any agent on a fresh Windows PC or conversation:
  - Inspect full verified hardware/memory/dual-boot specs offline (`info`)
  - Detect attached USB modes, drivers, and mounted SD partitions (`detect`)
  - Run an environment readiness check (`doctor`)
  - Check or guide driver installation (`install-drivers`)
  - Perform a safe, strictly read-only HOST_USB live check (`probe-readonly`)

Usage:
  uv run python agent_sdk/moto_sdk.py info [--json]
  uv run python agent_sdk/moto_sdk.py doctor
  uv run --with pyusb --with libusb-package python agent_sdk/moto_sdk.py detect
  uv run python agent_sdk/moto_sdk.py install-drivers [--apply-inf PATH]
  uv run --with pyusb --with libusb-package python agent_sdk/moto_sdk.py probe-readonly
"""
from __future__ import annotations

import argparse
import ctypes
import json
import os
import shutil
import struct
import subprocess
import sys
import time
import zlib

SDK_DIR = os.path.dirname(os.path.abspath(__file__))
REPO_ROOT = os.path.abspath(os.path.join(SDK_DIR, ".."))
SPEC_PATH = os.path.join(SDK_DIR, "device_spec.json")
FLASH_BACKUP = os.path.join(REPO_ROOT, "moto_a200_2026_flash_4mb.bin")

TARGET_VID_PIDS = [
    (0x1E04, 0x0900, "HOST_USB (Download / BootROM)", "WinUSB (Zadig)"),
    (0x1782, 0x3D00, "COM Port Mode (SPRD AT / DIAG)", "Unisoc sprdvcom.inf"),
    (0x1E04, 0x0920, "Mass Storage Mode (SD + UDISK)", "Windows USBSTOR"),
]


def load_spec() -> dict:
    with open(SPEC_PATH, "r", encoding="utf-8") as f:
        return json.load(f)


def is_admin() -> bool:
    if os.name != "nt":
        return os.geteuid() == 0
    try:
        return bool(ctypes.windll.shell32.IsUserAnAdmin())
    except Exception:
        return False


def scan_mounted_sd() -> list[dict]:
    found = []
    if os.name == "nt":
        import string
        for letter in string.ascii_uppercase:
            if letter == "C":
                continue
            root = f"{letter}:\\"
            if not os.path.exists(root):
                continue
            info = {"root": root, "apps": [], "saves": []}
            apps_dir = os.path.join(root, "APPS")
            saves_dir = os.path.join(root, "SAVES")
            if os.path.isdir(apps_dir):
                info["apps"] = sorted(os.listdir(apps_dir))
            if os.path.isdir(saves_dir):
                info["saves"] = sorted(os.listdir(saves_dir))
            if info["apps"] or info["saves"]:
                found.append(info)
    return found


def scan_usb_pnp() -> list[dict]:
    """Query Windows PnP for known Moto A200 VID/PIDs without requiring pyusb."""
    if os.name != "nt":
        return []
    ps = (
        "Get-PnpDevice -PresentOnly | "
        "Where-Object { $_.InstanceId -match 'VID_1E04&PID_0900|VID_1E04&PID_0920|VID_1782&PID_3D00' } | "
        "Select-Object Status, Class, FriendlyName, InstanceId | ConvertTo-Json -Compress"
    )
    try:
        out = subprocess.check_output(
            ["pwsh", "-NoProfile", "-Command", ps],
            stderr=subprocess.DEVNULL,
            text=True,
            timeout=10,
        ).strip()
        if not out:
            return []
        data = json.loads(out)
        return data if isinstance(data, list) else [data]
    except Exception:
        return []


def scan_pyusb() -> tuple[bool, list[dict]]:
    try:
        import libusb_package
        import usb.core
    except ImportError:
        return False, []
    backend = libusb_package.get_libusb1_backend()
    hits = []
    for vid, pid, name, driver in TARGET_VID_PIDS:
        dev = usb.core.find(idVendor=vid, idProduct=pid, backend=backend)
        if dev is not None:
            hits.append({
                "vid": f"0x{vid:04X}",
                "pid": f"0x{pid:04X}",
                "mode": name,
                "expected_driver": driver,
                "bus": getattr(dev, "bus", None),
                "address": getattr(dev, "address", None),
            })
    return True, hits


def cmd_info(args: argparse.Namespace) -> int:
    spec = load_spec()
    if args.json:
        print(json.dumps(spec, indent=2))
        return 0
    d = spec["device"]
    db = spec["dual_boot"]
    print(f"=== {d['name']} ({d['soc']}) ===")
    print(f"Flash  : {d['flash_chip']['model']} ({d['flash_chip']['jedec_id']}), {d['flash_chip']['size_bytes']:,} B")
    print(f"         Factory SR1={d['flash_chip']['factory_sr1']} SR2={d['flash_chip']['factory_sr2']} (QE=1, CMP=1)")
    print(f"LCD    : {d['lcd']['controller']} {d['lcd']['width']}x{d['lcd']['height']} {d['lcd']['format']} @ {d['lcd']['gouda_base']}")
    print(f"         Cold-boot note: {d['lcd']['cold_boot_note']}")
    print(f"Heap   : SRAM {spec['memory_map']['internal_sram_safe']} | PSRAM {spec['memory_map']['free_psram_heap']}")
    print(f"Dual   : Power-only -> Stock OS | Hold {db['trigger_key']} + Power -> Boot Menu")
    print(f"         Hook {db['hook_addr']} ({db['hook_orig_word']} -> {db['hook_patched_word']}), Stage-2 @ {db['stage2_flash_addr']}")
    print(f"Restore: {db['restore_cmd']}")
    print("\nUSB Modes:")
    for m in spec["usb_modes"]:
        print(f"  - {m['vid']}:{m['pid']}  {m['name']}  [{m['driver']}]")
    print("\nSafety Rules:")
    for r in spec["safety_rules"]:
        print(f"  - {r}")
    return 0


def cmd_detect(args: argparse.Namespace) -> int:
    pnp = scan_usb_pnp()
    has_pyusb, usb_hits = scan_pyusb()
    drives = scan_mounted_sd()
    result = {
        "os": os.name,
        "is_admin": is_admin(),
        "pyusb_available": has_pyusb,
        "pyusb_devices": usb_hits,
        "windows_pnp_devices": pnp,
        "mounted_sd_partitions": drives,
    }
    if args.json:
        print(json.dumps(result, indent=2))
        return 0
    print(f"=== Device Detection (admin={result['is_admin']}, pyusb={has_pyusb}) ===")
    if usb_hits:
        print("libusb/WinUSB detected:")
        for h in usb_hits:
            print(f"  - {h['vid']}:{h['pid']}  {h['mode']}  (expected: {h['expected_driver']})")
    if pnp:
        print("Windows PnP detected:")
        for p in pnp:
            print(f"  - [{p.get('Status')}] {p.get('Class')}: {p.get('FriendlyName')} ({p.get('InstanceId')})")
    if not usb_hits and not pnp:
        print("No Moto A200 USB devices currently attached.")
        print("  Tip: Power off -> plug in USB -> option screen -> press 0 for HOST_USB (1E04:0900)")
        print("       or select Mass Storage for SD access (1E04:0920).")
    if drives:
        print("Mounted SD partitions:")
        for dr in drives:
            print(f"  - {dr['root']}  APPS={dr['apps']}  SAVES={dr['saves']}")
    return 0


def cmd_doctor(_args: argparse.Namespace) -> int:
    print("=== Agent SDK Doctor ===")
    print(f"Repo root      : {REPO_ROOT}")
    print(f"Python         : {sys.version.split()[0]}")
    print(f"uv on PATH     : {shutil.which('uv') or 'MISSING'}")
    print(f"Admin elevated : {is_admin()}")
    for mod in ("usb.core", "libusb_package"):
        try:
            __import__(mod)
            print(f"Module {mod:15s}: OK")
        except ImportError:
            print(f"Module {mod:15s}: MISSING (use: uv run --with pyusb --with libusb-package python ...)")
    if os.path.exists(FLASH_BACKUP):
        sz = os.path.getsize(FLASH_BACKUP)
        print(f"Flash backup   : PRESENT ({sz:,} B) {'OK' if sz == 4194304 else 'UNEXPECTED SIZE!'}")
    else:
        print("Flash backup   : ABSENT (local/gitignored; dump via dump_firmware.py before any flash edits)")
    spec = load_spec()
    print(f"device_spec    : OK ({len(spec['usb_modes'])} USB modes, {len(spec['safety_rules'])} safety rules)")
    cmd_detect(argparse.Namespace(json=False))
    return 0


def cmd_install_drivers(args: argparse.Namespace) -> int:
    print("=== Windows Driver Setup Guide (Motorola Moto A200 2026) ===")
    print("1. HOST_USB (1E04:0900) — REQUIRED for RAM apps, probes, dumps, and dual-boot flashing:")
    print("   - Note: Neither SPD_Driver_R4.20.4201.zip (rdavcom.inf) nor RDA_Driver_v1.2 includes 1E04:0900.")
    print("   - Enter Download Mode (power off -> plug USB -> option screen -> press 0 until 'Open USB Download').")
    print("   - Run Zadig (akeo.ie.Zadig v2.9.788) as Administrator (or approve UAC).")
    print("   - Options -> List All Devices -> select 'Coolsand' (confirm USB ID 1E04 0900).")
    print("   - Select 'WinUSB' (for Python pyusb/libusb-package) or 'libusb-win32' (CSDTK/Cooltools) -> Install Driver.")
    print("2. COM Port Mode (1782:3D00) — OPTIONAL (AT writes fail with Win32 error 31/121 on retail firmware):")
    print("   - Package: SPD_Driver_R4.20.4201.zip (Win10\\Drivers\\sprdvcom.inf, Unisoc v4.20.42.134).")
    print("   - Run in an Administrator PowerShell:")
    print('     pnputil /add-driver "<path-to-extracted>\\Win10\\Drivers\\*.inf" /subdirs /install')
    print("3. Mass Storage Mode (1E04:0920) — Uses built-in Windows USBSTOR (no manual install needed).")

    if args.apply_inf:
        inf = os.path.abspath(args.apply_inf)
        if not os.path.isfile(inf):
            print(f"\nERROR: INF file not found: {inf}", file=sys.stderr)
            return 1
        if not is_admin():
            print("\nBLOCKED: Installing .inf drivers via pnputil requires Administrator/UAC elevation.", file=sys.stderr)
            print(f"Re-run in an elevated PowerShell: pnputil /add-driver \"{inf}\" /install", file=sys.stderr)
            return 2
        print(f"\nInstalling driver via pnputil: {inf}")
        return subprocess.call(["pnputil", "/add-driver", inf, "/install"])
    return 0


def cmd_probe_readonly(_args: argparse.Namespace) -> int:
    try:
        import libusb_package
        import usb.core
    except ImportError:
        print("ERROR: Run with: uv run --with pyusb --with libusb-package python agent_sdk/moto_sdk.py probe-readonly", file=sys.stderr)
        return 1

    print("Polling for HOST_USB (1E04:0900) every 20 ms — STRICTLY READ-ONLY (zero writes)...", flush=True)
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
            nd = usb.core.find(idVendor=0x1E04, idProduct=0x0900, backend=backend)
            if nd is not None:
                dev = nd

    rx_buf = bytearray()

    def recv_pkt(timeout_s: float = 3.0) -> bytes:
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

    def send_pkt(body: bytes) -> None:
        crc = 0
        for b in body:
            crc ^= b
        dev.write(0x01, b"\xAD" + struct.pack(">HB", len(body) + 1, 0xFF) + body + bytes([(~crc) & 0xFF]), timeout=2000)

    def read_block(addr: int, size: int, rid: int = 1) -> bytes:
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

    s0 = read_block(0x88000000, 4096, 1)
    hook = struct.unpack_from("<I", s0, 0x3E4)[0]
    s0_crc = zlib.crc32(s0) & 0xFFFFFFFF
    s2_hdr = read_block(0x882FF000, 32, 2)
    magic, sz, load, entry, wsum, crc = struct.unpack_from("<6I", s2_hdr, 0)

    print(f"Sector 0 crc32 : 0x{s0_crc:08X}  hook@0x880003E4=0x{hook:08X} ({'DUAL-BOOT' if hook == 0x0E0002D0 else 'STOCK' if hook == 0x0E001230 else 'UNKNOWN'})")
    if magic == 0x4F544F4D:
        print(f"Stage-2 MOTO   : size={sz} load=0x{load:08X} entry=0x{entry:08X} wsum=0x{wsum:08X} crc32=0x{crc:08X}")
    else:
        print(f"Stage-2 MOTO   : not installed (magic=0x{magic:08X})")
    return 0


def main() -> int:
    ap = argparse.ArgumentParser(description="Portable Agent SDK for Motorola Moto A200 2026")
    sub = ap.add_subparsers(dest="cmd", required=True)

    p_info = sub.add_parser("info", help="Print full verified hardware & dual-boot reference")
    p_info.add_argument("--json", action="store_true")
    p_info.set_defaults(fn=cmd_info)

    p_det = sub.add_parser("detect", help="Detect attached USB modes, WinUSB, and mounted SD card")
    p_det.add_argument("--json", action="store_true")
    p_det.set_defaults(fn=cmd_detect)

    p_doc = sub.add_parser("doctor", help="Run environment & readiness check")
    p_doc.set_defaults(fn=cmd_doctor)

    p_drv = sub.add_parser("install-drivers", help="Driver setup guide (and optional elevated pnputil)")
    p_drv.add_argument("--apply-inf", default=None, help="Path to .inf file to install via elevated pnputil")
    p_drv.set_defaults(fn=cmd_install_drivers)

    p_prb = sub.add_parser("probe-readonly", help="Strictly read-only HOST_USB live check")
    p_prb.set_defaults(fn=cmd_probe_readonly)

    args = ap.parse_args()
    return args.fn(args)


if __name__ == "__main__":
    raise SystemExit(main())
