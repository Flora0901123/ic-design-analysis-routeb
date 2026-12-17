from pathlib import Path
import os,sys,json,hashlib,re,argparse,importlib.util,traceback
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';ap=argparse.ArgumentParser();ap.add_argument('--candidate',default='GPU-used-port-memory-32x256-physical-v3-20261128');args=ap.parse_args();C=E/args.candidate;O=C/'native-antenna-gate-net-diagnosis-v2-20261129';O.mkdir(exist_ok=False);N=C/'native-gds-antenna-20261125';state={'status':'MAPPING_NATIVE_ANTENNA_GATES_TO_ACTUAL_ROUTED_NETS','full_gpu_signoff':False}
def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
def save():(O/'status.json').write_text(json.dumps(state,indent=2))
try:
 sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
 prepare();join();os.nice(10)
 save();receipt=json.loads((N/'status.json').read_text());assert receipt['status']=='NATIVE_ANTENNA_REPAIR_REQUIRED';strict=json.loads((C/'strict-native-acceptance-20261125/acceptance.json').read_text());assert receipt['gds_sha256']==strict['gds_sha256'];lef=(C/'sky130.lef').read_text();sizes={}
 for m in re.finditer(r'(?ms)^MACRO\s+(\S+)\s*\n(.*?)^END\s+\1\s*$',lef):
  size=re.search(r'\bSIZE\s+([\d.]+)\s+BY\s+([\d.]+)',m[2]);assert size;sizes[m[1]]=tuple(round(float(x)*200) for x in size.groups())
 # Exact SKY130 native Magic extraction grid=5nm, verified below against every DEF component transform.
 defs=(C/'routed.def').read_text();units=int(re.search(r'UNITS DISTANCE MICRONS (\d+)',defs)[1]);assert units==2000;section=re.search(r'(?ms)^COMPONENTS\s+(\d+)\s*;(.*?)^END COMPONENTS',defs);assert section;matrix={'N':(1,0,0,1),'FS':(1,0,0,-1),'FN':(-1,0,0,1),'S':(-1,0,0,-1),'W':(0,-1,1,0),'E':(0,1,-1,0),'FW':(0,1,1,0),'FE':(0,-1,-1,0)};components={};by_transform={}
 for text in section[2].split(';'):
  if not text.strip():continue
  row=re.match(r'\s*-\s+(\S+)\s+(\S+)',text);assert row,text[:80];inst,master=row.groups();place=re.search(r'\+\s+(?:PLACED|FIXED)\s+\(\s*(-?\d+)\s+(-?\d+)\s*\)\s+(\w+)',text);assert place,inst;x,y,orient=int(place[1]),int(place[2]),place[3];a,b,c,d=matrix[orient];w,h=sizes[master];corners=[(a*i+b*j,c*i+d*j) for i,j in [(0,0),(w,0),(0,h),(w,h)]];tx=x/10-min(p[0] for p in corners);ty=y/10-min(p[1] for p in corners);assert tx==int(tx) and ty==int(ty);key=(master,a,b,int(tx),c,d,int(ty));assert key not in by_transform,(key,inst);by_transform[key]=inst;components[inst]=master
 assert len(components)==int(section[1]);top=re.search(r'(?m)^DESIGN\s+(\S+)',defs)[1];uses={};top_ext=N/(top+'.ext')
 for line in top_ext.read_text().splitlines():
  if not line.startswith('use '):continue
  fields=line.split();assert len(fields)==9,line;master,name=fields[1:3];v=tuple(map(int,fields[3:]));key=(master,*v);assert key in by_transform,('Native GDS/DEF transform mismatch',key);assert name not in uses;uses[name]=(master,by_transform[key],v)
 assert len(uses)==len(components),(len(uses),len(components));state['all_native_instance_transforms_match_def']=True;state['matched_component_count']=len(components);save()
 comp=E/'GPU-expanded-macro-gate-power-method-v5-20261129/compiler.py';spec=importlib.util.spec_from_file_location('native_gate_mapper_netlist',comp);mod=importlib.util.module_from_spec(spec);sys.modules[spec.name]=mod;spec.loader.exec_module(mod);nl=mod.parse_netlist(C/'routed.v',top);pinmap={name:(master,pins) for master,name,pins in nl.instances};device_cache={}
 def devices(master):
  if master not in device_cache:
   records=[]
   for line in (N/(master+'.ext')).read_text().splitlines():
    if not line.startswith('device '):continue
    fields=line.split();quotes=re.findall(r'"([^"]+)"',line);assert len(quotes)>=2,line;records.append({'rect':list(map(int,fields[3:7])),'bulk_node':quotes[0],'gate_node':quotes[1],'line':line})
   device_cache[master]=records
  return device_cache[master]
 spatial={}
 for cell,(master,inst,(a,b,tx,c,d,ty)) in uses.items():
  w,h=sizes[master];corners=[(a*x+b*y+tx,c*x+d*y+ty) for x,y in [(0,0),(w,0),(0,h),(w,h)]];xs=[p[0] for p in corners];ys=[p[1] for p in corners]
  for gx in range(min(xs)//2000,max(xs)//2000+1):
   for gy in range(min(ys)//1000,max(ys)//1000+1):spatial.setdefault((gx,gy),[]).append(cell)
 def owners(v):
  found=[]
  for cell in spatial.get(((v[0]+v[2])//4000,(v[1]+v[3])//2000),[]):
   master,inst,(a,b,tx,c,d,ty)=uses[cell];pts=[(a*(x-tx)+c*(y-ty),b*(x-tx)+d*(y-ty)) for x,y in [(v[0],v[1]),(v[0],v[3]),(v[2],v[1]),(v[2],v[3])]];box=[min(x for x,y in pts),min(y for x,y in pts),max(x for x,y in pts),max(y for x,y in pts)];w,h=sizes[master]
   if not (0<=box[0]<box[2]<=w and 0<=box[1]<box[3]<=h):continue
   matches=[dev for dev in devices(master) if box[0]<=dev['rect'][0]<=box[2] and box[1]<=dev['rect'][1]<=box[3]];gates=sorted(set(dev['gate_node'] for dev in matches))
   if len(gates)==1 and gates[0] in pinmap[inst][1] and len(pinmap[inst][1][gates[0]])==1:found.append((cell,master,inst,box,gates))
  return found
 raw=(N/'magic.log').read_text();pattern=r'Cell: (\S+)\nAntenna violation detected at plane (\S+)\nEffective antenna ratio ([\deE.+-]+) > limit ([\deE.+-]+)\nGate rect \((-?\d+) (-?\d+)\) to \((-?\d+) (-?\d+)\)\nAntenna rect \((-?\d+) (-?\d+)\) to \((-?\d+) (-?\d+)\)';found=list(re.finditer(pattern,raw));assert found and len(found)==raw.count('Antenna violation detected at plane');mapped=[];unmapped=[]
 for m in found:
  cell,layer=m[1],m[2];assert cell in uses,cell;master,inst,(a,b,tx,c,d,ty)=uses[cell];v=list(map(int,m.groups()[4:8]));points=[(a*(x-tx)+c*(y-ty),b*(x-tx)+d*(y-ty)) for x,y in [(v[0],v[1]),(v[0],v[3]),(v[2],v[1]),(v[2],v[3])]];box=[min(x for x,y in points),min(y for x,y in points),max(x for x,y in points),max(y for x,y in points)];matches=[dev for dev in devices(master) if box[0]<=dev['rect'][0]<=box[2] and box[1]<=dev['rect'][1]<=box[3]];gates=sorted(set(dev['gate_node'] for dev in matches));row={'native_cell':cell,'master':master,'routed_instance':inst,'plane':layer,'effective_ratio':float(m[3]),'limit':float(m[4]),'global_gate_rect':v,'local_gate_rect':box,'device_gate_nodes':gates};assert pinmap[inst][0]==master
  if len(gates)==1 and gates[0] in pinmap[inst][1] and len(pinmap[inst][1][gates[0]])==1:
   row.update(pin=gates[0],net=pinmap[inst][1][gates[0]][0]);mapped.append(row)
  else:
   actual=owners(v)
   if len(actual)==1:
    owner,master,inst,box,gates=actual[0];row.update(debug_context_cell=cell,native_cell=owner,master=master,routed_instance=inst,local_gate_rect=box,device_gate_nodes=gates,pin=gates[0],net=pinmap[inst][1][gates[0]][0],geometric_owner_differs_from_debug_context=True);mapped.append(row)
   else:row['geometric_owner_candidates']=[x[0] for x in actual];unmapped.append(row)
 (O/'mapped-gates.json').write_text(json.dumps(mapped,indent=2));(O/'unmapped-gates.json').write_text(json.dumps(unmapped,indent=2));nets={}
 for row in mapped:nets.setdefault(row['net'],[]).append({'instance':row['routed_instance'],'pin':row['pin'],'plane':row['plane'],'effective_ratio':row['effective_ratio']})
 (O/'target-nets.json').write_text(json.dumps(nets,indent=2));state.update(status='ALL_NATIVE_ANTENNA_GATES_MAPPED_TO_ACTUAL_ROUTED_NETS' if not unmapped else 'PARTIAL_NATIVE_ANTENNA_MAPPING_REQUIRES_REVIEW',debug_context_owner_corrections=sum(bool(r.get('geometric_owner_differs_from_debug_context')) for r in mapped),native_violation_records=len(found),mapped_records=len(mapped),unmapped_records=len(unmapped),unique_mapped_nets=len(nets),native_feedback_markers=receipt['feedback_counts'],gds_sha256=receipt['gds_sha256'],source_sha256={str(p.relative_to(R)):sha(p) for p in [Path(__file__),C/'routed.def',C/'routed.v',C/'sky130.lef',N/'magic.log',top_ext]},scope='Read-only actual GDS extraction gate/channel coordinates plus every-instance exact DEF master/orientation/translation matching and routed pin-net lookup. No diode insertion, no PDK change, no current candidate replacement or final acceptance.');save();print(json.dumps({k:v for k,v in state.items() if k not in ('source_sha256',)}),flush=True)
except Exception as ex:state.update(status='NATIVE_GATE_NET_MAPPING_REPAIR_REQUIRED',error=repr(ex),traceback=traceback.format_exc());save();raise
