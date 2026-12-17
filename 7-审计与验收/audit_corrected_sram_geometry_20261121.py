from pathlib import Path
import struct,hashlib,json,time
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';C=E/'SRAM-8x128-model-corrected-1795190162750586479';old=E/'SRAM-m1m2-write-route-1795177972985200979/views/routeb_new_1w1r_8x128.gds';new=C/'views/routeb_new_1w1r_8x128.gds'
def hashrecords(p):
 b=p.read_bytes();i=0;records=[];dates=0
 while i<len(b):
  n,t,d=struct.unpack('>HBB',b[i:i+4]);assert n>=4 and i+n<=len(b)
  record=b[i:i+n]
  if t in (1,5):record=record[:4]+bytes(n-4);dates+=1
  records.append(record);i+=n
 return {'geometry_record_sha256':hashlib.sha256(b''.join(records)).hexdigest(),'timestamp_records':dates,'bytes':len(b),'file_sha256':hashlib.sha256(b).hexdigest()}
while not (C/'status.json').exists():time.sleep(5)
a=hashrecords(old);b=hashrecords(new);result={'old':a,'new':b,'identical_records_except_library_and_cell_timestamps':a['geometry_record_sha256']==b['geometry_record_sha256']};(C/'gds-record-equivalence.json').write_text(json.dumps(result,indent=2));print(json.dumps(result))