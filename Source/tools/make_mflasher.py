#!/usr/bin/env python3
"""Full 1-MiB Resonate image: preserve base outside app + Elements asset region."""
from pathlib import Path
import hashlib,json,os,struct,sys,zlib
ROOT=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(ROOT/'base/tools'))
import fm1pkg_make as f
START,END=0x97000,0xDC000
# Stored SPL bytes from the published wTABLES RC1 full image (not the SDK container).
KNOWN_BOOT_SHA256="b5a0715940db344f951595e2d5a66050631c7721703cb06d33d8dc94eca3c861"

def require(ok,message):
    if not ok:raise ValueError(message)

def decode_entry(base,offset):
    d=bytearray(base[offset:offset+32]);require(len(d)==32,'truncated directory')
    f.enc(d,0,32);require(f.crc16(d[2:])==struct.unpack_from('<H',d)[0],'base directory CRC')
    return d

def make(base,app,assets):
    require(len(base)==0x100000,'expected a full 1-MiB compatible base image')
    require(0<len(app)<=f.APP_SLOT,'application slot overflow or empty application')
    head=decode_entry(base,0)
    require(bytes(head[2:])==f.FLASH_HDR,'unsupported flash header/layout')
    boot=decode_entry(base,0x20);isd=decode_entry(base,0x40);directory=decode_entry(base,0x60)
    require(bytes(boot[16:27])==b'uboot.boot\0','base boot entry missing')
    require(bytes(isd[16:31])==b'isd_config.ini\0','base chip-key entry missing')
    require(struct.unpack_from('<I',directory,4)[0]==0x4000,'base application offset mismatch')
    for entry in [boot,isd]:
        offset,length=struct.unpack_from('<II',entry,4)
        require(offset>=0x80 and offset+length<=0x4000,'base boot/key bounds')
        if entry is isd:
            require(f.crc16(base[offset:offset+length])==struct.unpack_from('<H',entry,2)[0],'base chip-key payload CRC')
    boff,blen=struct.unpack_from('<II',boot,4)
    require(hashlib.sha256(base[boff:boff+blen]).hexdigest()==KNOWN_BOOT_SHA256,'base stored SPL differs from the supported wTABLES-compatible base')
    off,n=struct.unpack_from('<II',isd,4);key=f.chipkey_decode(base[off:off+32])
    require(key==f.KEY,'base chip key incompatible with the supplied FWSC')
    require(64<=len(assets)<=END-START,'Elements asset region overflow')
    require(assets[:4]==b'EL20','Elements asset magic')
    size,crc,version=struct.unpack_from('<III',assets,4)
    require(size==len(assets) and version==1,'Elements asset length/version')
    require(zlib.crc32(assets[64:])==crc,'Elements asset payload CRC')
    expected=json.loads((ROOT/'assets/elements-data-layout.json').read_text())
    require(size==expected['length'] and crc==expected['payload_crc32'],'asset image differs from compiled layout')
    generated=f.flash_image(app,key)
    result=bytearray(base)
    result[0x4000:0x93000]=generated[0x4000:0x93000]
    result[START:END]=assets.ljust(END-START,b'\xff')
    # Validate the complete decrypted application directory and application payload.
    area=bytearray(result[0x4000:0x93000]);f.sfc(area,0,len(area),0,key)
    require(f.crc16(area[2:32])==struct.unpack_from('<H',area)[0],'application header CRC')
    block=struct.unpack_from('<I',area,8)[0]
    require(f.crc16(area[32:block])==struct.unpack_from('<H',area,2)[0],'application directory CRC')
    entry=area[32:64];pos,length=struct.unpack_from('<II',entry,4)
    require(f.crc16(entry[2:])==struct.unpack_from('<H',entry)[0],'application entry CRC')
    require(length==f.APP_SLOT and area[pos:pos+length]==app.ljust(f.APP_SLOT,b'\xff'),'application bytes/length')
    require(f.crc16(area[pos:pos+length])==struct.unpack_from('<H',entry,2)[0],'application payload CRC')
    require(result[:0x4000]==base[:0x4000],'protected boot/head changed')
    require(result[0x93000:START]==base[0x93000:START],'update-record area changed')
    require(result[END:]==base[END:],'presets/settings/calibration/OTA area changed')
    require(result[START:START+len(assets)]==assets,'sample bank mismatch')
    require(len(result)==0x100000,'full image length')
    return bytes(result)

def main():
    if len(sys.argv)!=3:raise SystemExit('Usage: python3 tools/make_mflasher.py COMPATIBLE-1M-BASE.bin OUTPUT.bin')
    f.SDK=Path(os.environ.get('AC79_SDK',str(ROOT/'build-deps/sdk')))
    base=Path(sys.argv[1]).read_bytes();app=(ROOT/'app/build/surface.bin').read_bytes();assets=(ROOT/'assets/elements-data.bin').read_bytes()
    output=make(base,app,assets);Path(sys.argv[2]).write_bytes(output)
    print(json.dumps({'status':'PASS','size_bytes':len(output),'app_bytes':len(app),'assets_bytes':len(assets),'base_sha256':hashlib.sha256(base).hexdigest(),'sha256':hashlib.sha256(output).hexdigest(),'managed_ranges':['0x4000..0x92FFF','0x97000..0xDBFFF'],'all_other_bytes_preserved_from_base':True},indent=2))
if __name__=='__main__':main()
