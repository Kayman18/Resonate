from pathlib import Path
import re,struct,zlib,json
r=Path(__file__).resolve().parents[1];v=r/'app/vendor/rings/elements';text=(v/'resources.original.cc').read_text()
arrays=[]
for m in re.finditer(r'const (float|int16_t|size_t) (\w+)\[\] = \{(.*?)\};',text,re.S):
 typ,name,body=m.groups();vals=[x.strip().rstrip('f') for x in body.split(',') if x.strip()];fmt={'float':'f','int16_t':'h','size_t':'I'}[typ]; data=struct.pack('<'+fmt*len(vals),*[float(x) if typ=='float' else int(x,0) for x in vals]);arrays.append((m,typ,name,data))
print([(x[2],len(x[3])) for x in arrays]);assert any(x[2]=='smp_sample_data' for x in arrays)
# Header is the commit record: write it only after the payload verifies.
blob=bytearray(b'\xff'*64); mapped=[]
# Place the exact sample bank first, then tables fitting the remaining data space.
for m,typ,name,data in sorted(arrays,key=lambda x: (x[2]!='smp_sample_data',-len(x[3]))):
 if name=='smp_noise_sample' or len(blob)+len(data)>0x45000:continue
 while len(blob)%4:blob.append(255)
 if len(blob)+len(data)>0x45000:continue
 off=len(blob);blob.extend(data);mapped.append((name,typ,off,len(data)))
crc=zlib.crc32(blob[64:]);header=struct.pack('<4sIII',b'EL20',len(blob),crc,1);blob[:16]=header
(r/'assets/elements-data.bin').write_bytes(blob)
for name,typ,off,length in mapped:
 m=next(x[0] for x in arrays if x[2]==name)
 replacement='#ifdef PLAT_HOST\n'+m.group(0)+'\n#else\nconst '+typ+'* const '+name+' = reinterpret_cast<const '+typ+'*>(0x%08xu);\n#endif'%(0x02000000+0x97000-0x4000+off)
 text=text.replace(m.group(0),replacement)
h=(v/'resources.original.h').read_text()
for name,typ,off,length in mapped:
 h=h.replace('extern const '+typ+' '+name+'[];','#ifdef PLAT_HOST\nextern const '+typ+' '+name+'[];\n#else\nextern const '+typ+'* const '+name+';\n#endif')
(v/'resources.cc').write_text(text);(v/'resources.h').write_text(h)
(r/'assets/elements-data-layout.json').write_text(json.dumps({'upstream_commit':'f4cfa7697095a28d292bff758beb51deb49b5a86','flash_start':0x97000,'flash_end_reserved':0xdc000,'length':len(blob),'payload_crc32':crc,'arrays':[{'name':n,'type':t,'offset':o,'bytes':l} for n,t,o,l in mapped]},indent=2))
(r/'engine/elements_assets.h').write_text('#pragma once\n#define ELEMENTS_DATA_LENGTH %du\n#define ELEMENTS_DATA_CRC 0x%08xu\n'%(len(blob),crc))
