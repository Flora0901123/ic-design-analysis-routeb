from pathlib import Path
import struct,hashlib,json,collections
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));O=R/'8-本轮实验/SRAM-GDS叶单元保真审计-20261120';O.mkdir(exist_ok=False);W=Path('/root/.cache/routeb-openram-b2b069c');src=W/'graph-filter-execution-20261120/technology/sky130/gds_lib/sky130_fd_bd_sram__openram_dp_cell.gds';macro=R/'8-本轮实验/SRAM-write-route-stack-diagnostic-1795169990551935658/views/routeb_new_1w1r_8x128.gds'
def parse(p):
 raw=p.read_bytes();i=0;cells={};name=None;records=[];units=None
 while i<len(raw):
  n,t,d=struct.unpack_from('>HBB',raw,i);assert n>=4 and i+n<=len(raw);payload=raw[i+4:i+n];i+=n
  if t==3:units=payload.hex()
  if t==5:records=[];name=None
  elif t==6:name=payload.rstrip(b'\0').decode()
  elif t==7:
   assert name;cells[name]=records;name=None
  elif name is not None:records.append((t,d,payload))
 return units,cells
u,a=parse(src);v,b=parse(macro);assert u==v,('GDS units differ',u,v)
def elements(records,include_text=False):
 out=[];element=[];typ=None
 for t,d,payload in records:
  if t in (8,9,10,11,12,45):element=[];typ=t
  if t not in (43,44):element.append((t,d,payload.hex()))
  if t==17:
   if include_text or typ!=12:out.append(tuple(element))
   element=[]
 return sorted(out)
rows=[]
for name,records in a.items():
 if name not in b:rows.append({'cell':name,'present':False});continue
 left,right=elements(records),elements(b[name]);la,lb=collections.Counter(left),collections.Counter(right);minus=list((la-lb).elements());plus=list((lb-la).elements());row={'cell':name,'present':True,'geometry_equal':left==right,'including_labels_equal':elements(records,True)==elements(b[name],True),'source_geometry_elements':len(left),'serialized_geometry_elements':len(right),'source_only_elements':len(minus),'serialized_only_elements':len(plus),'source_only_samples':minus[:2],'serialized_only_samples':plus[:2]};rows.append(row)
state={'status':'GDS_CELL_SERIALIZATION_AUDITED','source_gds':str(src),'source_sha256':hashlib.sha256(src.read_bytes()).hexdigest(),'macro_gds':str(macro),'macro_sha256':hashlib.sha256(macro.read_bytes()).hexdigest(),'units_hex':u,'source_cell_count':len(a),'matched_cell_count':sum(x['present'] for x in rows),'changed_geometry_cell_count':sum(x.get('present') and not x['geometry_equal'] for x in rows),'rows':rows,'scope':'canonical GDS geometry/SREF transforms and labels, ignoring structure timestamps and properties; detects source-to-macro serialization changes without replacing any cell','physical_signoff':False};(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps({k:state[k] for k in ('status','source_cell_count','matched_cell_count','changed_geometry_cell_count')}));print(json.dumps([{k:x[k] for k in ('cell','geometry_equal','source_geometry_elements','serialized_geometry_elements','source_only_elements','serialized_only_elements') if k in x} for x in rows if not x.get('geometry_equal')],ensure_ascii=False)[:4000])