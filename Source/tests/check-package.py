#!/usr/bin/env python3
"""Verify the TEST22 updater package against the linked firmware and loader."""
from pathlib import Path
import struct
import sys

root = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(root / "base/tools"))
from fm1pkg_make import APP_SLOT, KEY, crc16, enc, sfc

build = root / "app/build"
stem = "surface"
app = (build / (stem+".bin")).read_bytes()
loader = (build / "loader/ota.bin").read_bytes()
raw = (build / (stem+"-0.22.0.fwsc")).read_bytes()
raw_markers = raw[47:960:48]
identity = "".join(chr((value - i - 1) & 255) for i, value in enumerate(raw_markers)
                   if value != 0x7d)
assert identity == "FM-1_15002200", identity
logical = b"".join(raw[i:i+47] for i in range(0, 960, 48)) + raw[960:]
header = bytearray(logical[:64])
enc(header, 0, 64)
header_crc, entries_crc, size, count = struct.unpack_from("<HHIH", header)
assert header_crc == crc16(header[2:]) and size == len(logical) and count == 2
entries = logical[64:64 + count * 80]
assert entries_crc == crc16(entries)
payloads = {}
for i in range(count):
    entry = bytearray(entries[i * 80:(i + 1) * 80])
    enc(entry, 0, 80)
    crc, offset, length = struct.unpack_from("<H2xII", entry, 4)
    payload = logical[offset:offset + length]
    assert len(payload) == length and crc16(payload) == crc
    payloads[bytes(entry[64:80]).split(b"\0", 1)[0]] = payload
assert payloads[b"ota.bin"] == loader
area = bytearray(payloads[b"flash.bin"][0x4000:])
sfc(area, 0, len(area), 0, KEY)
header_crc, block_crc, _, block_size = struct.unpack_from("<HHII", area)
assert header_crc == crc16(area[2:32]) and block_crc == crc16(area[32:block_size])
entry_crc, payload_crc, offset, length = struct.unpack_from("<HHII", area, 32)
assert area[48:55] == b"app.bin" and entry_crc == crc16(area[34:64])
payload = area[offset:offset + length]
assert length == APP_SLOT and payload_crc == crc16(payload)
assert payload == app.ljust(APP_SLOT, b"\xff")
print(f"{identity}: updater CRCs, application CRCs, loader and {len(app)} linked app bytes verified")
