#!/usr/bin/env python3
from pathlib import Path
import sys
ROOT=Path(__file__).resolve().parents[1];sys.path.insert(0,str(ROOT/'tools'))
import make_mflasher as m
m.f.SDK=ROOT/'build-deps/sdk'
base=Path(sys.argv[1]).read_bytes();app=(ROOT/'app/build/surface.bin').read_bytes();assets=(ROOT/'assets/elements-data.bin').read_bytes()
full=m.make(base,app,assets)
assert len(full)==1048576
assert full[0x97000:0x97000+len(assets)]==assets
assert full[:0x4000]==base[:0x4000] and full[0x93000:0x97000]==base[0x93000:0x97000] and full[0xDC000:]==base[0xDC000:]
def rejected(b,a,d):
 try:m.make(b,a,d)
 except ValueError:return
 raise AssertionError('invalid input accepted')
rejected(base[:-1],app,assets)
bad=bytearray(base);bad[0]^=1;rejected(bytes(bad),app,assets)
bad=bytearray(base);bad[0xA0]^=1;rejected(bytes(bad),app,assets)
bad=bytearray(assets);bad[100]^=1;rejected(base,app,bytes(bad))
rejected(base,bytes(m.f.APP_SLOT+1),assets)
rejected(base,app,assets+bytes(100))
print('PASS full image: exact app/data, base preservation outside both managed ranges; invalid size, directory, boot, data CRC and overflows rejected')
