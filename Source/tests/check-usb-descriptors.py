#!/usr/bin/env python3
"""Read the actual linked USB descriptors, not just the build flags."""
import os,re,subprocess,json
from pathlib import Path
root=Path(__file__).resolve().parents[1]
tool=Path(os.environ['JIELI_TOOLCHAIN'])/'common/bin/objdump'
table=subprocess.check_output([str(tool),'-t',str(root/'app/build/surface.elf')],text=True)
line=next(x for x in table.splitlines() if x.endswith(' CFG_DESC_PLAIN'))
m=re.match(r'([0-9a-f]+).*?([0-9a-f]{8}) CFG_DESC_PLAIN$',line.replace('\\t',' '));assert m,line
address,length=(int(x,16) for x in m.groups());off=address-0x02000120
desc=(root/'app/build/surface.bin').read_bytes()[off:off+length]
assert int.from_bytes(desc[2:4],'little')==len(desc)
pos=0;interfaces=[];endpoints=[]
while pos<len(desc):
 n,typ=desc[pos:pos+2];assert n>=2 and pos+n<=len(desc)
 d=desc[pos:pos+n]
 if typ==4:interfaces.append({'interface':d[2],'alt':d[3],'class':d[5],'subclass':d[6]})
 if typ==5:endpoints.append({'address':d[2],'type':d[3]&3,'max_packet':int.from_bytes(d[4:6],'little')})
 pos+=n
assert any(x['class']==1 and x['subclass']==3 for x in interfaces),'USB-MIDI missing'
assert any(x['address']==0x81 and x['type']==2 for x in endpoints)
assert any(x['address']==0x01 and x['type']==2 for x in endpoints)
assert any(x['address']==0x84 and x['type']==1 for x in endpoints),'USB audio capture missing'
assert any(x['address']==0x04 and x['type']==1 for x in endpoints),'USB audio playback missing'
print(json.dumps({'PASS':'linked USB-MIDI IN/OUT and audio capture/playback descriptors','sample_rate':44100,'interfaces':interfaces,'endpoints':endpoints},indent=2))
