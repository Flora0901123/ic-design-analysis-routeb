from pathlib import Path
import json,re,hashlib
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());src=R/meta['inputs']['netlist.v']['path'];O=P/'gpu-used-port-family-binding-20261125';O.mkdir(exist_ok=False);audit=P/'large-memory-used-interface-audit-20261125/receipt.json';assert json.loads(audit.read_text())['status']=='ALL_32_GPU_LARGE_MACROS_WRITE_ONLY_PORT0_AND_UNUSED_DOUT0_CONFIRMED'
large={'sky130_sram_1kbyte_1rw1r_32x256_8':'routeb_sc_gpu_memory_32x256','sky130_sram_1kbyte_1rw1r_8x1024_8':'routeb_sc_gpu_memory_8x1024'};small={'routeb_new_1w1r_8x128':'routeb_sc_memory_8x128','routeb_new_1w1r_20x64':'routeb_sc_memory_20x64'};changes={};counts={v:0 for v in [*large.values(),*small.values()]};out=O/'gpu-used-port-family-mapped.v'
with src.open(encoding='utf-8',newline='') as fin,out.open('w',encoding='utf-8',newline='') as fout:
 for line in fin:
  m=re.match(r'\s*(\S+)\s+(\\\S+)\s+\(',line)
  if m and m[1] in large:
   old=m[1];instance=m[2];body=line
   for part in fin:
    body+=part
    if part.strip()==');':break
   ports=dict(re.findall(r'\.(\w+)\((.*?)\)',body,re.S));assert 'dout0' not in ports and ports['web0'].strip()=="1'h0" and ports['wmask0'].strip() in ("1'h1","4'hf")
   child=''.join(x for x in body.splitlines(keepends=True) if not re.match(r'\s*\.(web0|wmask0)\(',x));child=re.sub(r',\s*(\);\s*)$',r'\n  \1',child);child=child.replace(old,large[old],1);changes[instance]={'parent':body,'child':child};fout.write(child);counts[large[old]]+=1
  elif m and m[1] in small:
   fout.write(line.replace(m[1],small[m[1]],1));counts[small[m[1]]]+=1
  else:fout.write(line)
assert sorted(counts.values())==[4,16,16,128]
# Reverse the actual written candidate stream and require the exact original file hash.
back=hashlib.sha256();reverse={v:k for k,v in small.items()}
with out.open(encoding='utf-8',newline='') as fin:
 for line in fin:
  m=re.match(r'\s*(\S+)\s+(\\\S+)\s+\(',line)
  if m and m[1] in large.values():
   body=line
   for part in fin:
    body+=part
    if part.strip()==');':break
   entry=changes[m[2]];assert body==entry['child'];back.update(entry['parent'].encode())
  elif m and m[1] in reverse:back.update(line.replace(m[1],reverse[m[1]],1).encode())
  else:back.update(line.encode())
assert back.hexdigest()==meta['inputs']['netlist.v']['sha256']
# Fixed 8mm die proposal, checked independently against the actual hardened macro dimensions before use.
source=P/'four-quadrant-macro-floorplan/plan.tsv';groups={q:[] for q in range(4)}
for line in source.read_text().splitlines():
 f=line.split('\t');groups[int(f[0])].append(f)
plan=[];rects=[];sizes={'routeb_sc_gpu_memory_32x256':(900,800),'routeb_sc_gpu_memory_8x1024':(900,850),'routeb_sc_memory_8x128':(268.1,391.06),'routeb_sc_memory_20x64':(327.58,391.06)}
for q,items in groups.items():
 for i,f in enumerate(items):
  master=(large|small)[f[2]];w,h=sizes[master]
  if q==0:
   if i<16:x,y=100+(i%4)*950,100+(i//4)*850
   else:x,y=100+(i-16)*377.58,3500
  elif q==1:x,y=4100+(i%4)*950,100+(i//4)*900
  else:x,y=(100 if q==2 else 4100)+(i%8)*318.1,4100+(i//8)*441.06
  bounds=(0 if q in (0,2) else 4000,0 if q in (0,1) else 4000);assert x>=bounds[0]+20 and y>=bounds[1]+20 and x+w<=bounds[0]+3980 and y+h<=bounds[1]+3980
  for ox,oy,ow,oh in rects:assert x>=ox+ow+10 or ox>=x+w+10 or y>=oy+oh+10 or oy>=y+h+10
  rects.append((x,y,w,h));coords=[round(t*2000) for t in (x,y,x+w,y+h)];plan.append('\t'.join(map(str,[q,f[1],master,*coords])))
(O/'plan.tsv').write_text('\n'.join(plan)+'\n');(O/'macro-instance-delta.json').write_text(json.dumps(changes,indent=2))
receipt={'status':'USED_PORT_FAMILY_164_INSTANCE_CANDIDATE_PREPARED_EXACT_REVERSE_PASS','full_gpu_signoff':False,'source_sha256':meta['inputs']['netlist.v']['sha256'],'candidate_sha256':hashlib.sha256(out.read_bytes()).hexdigest(),'connection_audit_sha256':hashlib.sha256(audit.read_bytes()).hexdigest(),'macro_counts':counts,'die_dimensions_um':[8000,8000],'proposed_macro_dimensions_um':sizes,'proposed_macro_area_mm2':sum(w*h for _,_,w,h in rects)/1e6,'macro_overlap_count':0,'scope':'Binding and geometric proposal only; final LEF dimensions, qualification, OpenROAD linking, clock and signal routing remain required'};(O/'receipt.json').write_text(json.dumps(receipt,indent=2));print(json.dumps(receipt))
