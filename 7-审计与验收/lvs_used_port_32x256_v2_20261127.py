from pathlib import Path
import re,json,hashlib,subprocess,os,sys,shutil
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';C=E/'GPU-used-port-memory-32x256-physical-v2-20261127';N=C/'native-full-gds-check-v2';O=C/'complete-reference-lvs-20261125';O.mkdir(exist_ok=False);pdk=R/'9-GPU复现/downloads/openram-b2b069c/pdk';lib=pdk/'sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl';setup=pdk/'sky130A/libs.tech/netgen/sky130A_setup.tcl';name='routeb_sc_gpu_memory_32x256';sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
Path('/sys/fs/cgroup/cgroup.subtree_control').write_text('+cpu +memory');prepare();join()
raw=re.sub(r'\r?\n\+\s*',' ',lib.read_text());defs={m[1]:(m[2].split(),m[3]) for m in re.finditer(r'(?ims)^\.subckt\s+(\S+)\s+([^\n]+)\n(.*?)^\.ends[^\n]*',raw)};top=re.sub(r'\r?\n\+\s*',' ',(C/'physical.cdl').read_text());used=set(re.findall(r'(?im)^X\S+\s+[^\n]*?\s+(sky130_fd_sc_hd__\S+)\s*$',top));assert used and used<=defs.keys();output=[top];count=0;models=set()
for cell in sorted(used):
 ports,body=defs[cell];lines=['.subckt '+cell+' '+' '.join(ports)]
 for line in body.splitlines():
  if not line.strip() or line.lstrip().startswith('*'):continue
  tokens=line.split();assert tokens[0][0].upper()=='M',(cell,line)
  dev,*rest=tokens;nodes=rest[:4];model=rest[4];params=dict(x.split('=',1) for x in rest[5:] if '=' in x);assert model in ('nfet_01v8','pfet_01v8_hvt'),model;assert float(params.get('mult','1'))==1
  model='sky130_fd_pr__'+model;models.add(model)
  lines.append('X'+dev+' '+' '.join(nodes)+' '+model+' w='+params['w']+'u l='+params['l']+'u m='+params.get('m','1'));count+=1
 lines.append('.ends '+cell);output.append('\n'.join(lines))
(O/'reference-complete.spice').write_text('\n'.join(output));shutil.copy2(N/(name+'.spice'),O/'extracted.spice');shutil.copy2(setup,O/'setup.tcl');meta=json.loads((E/'GPU-physical-acceptance-20261114/8x128-v3-native-lvs/inputs.json').read_text());netgen=Path(next(k for k in meta['tools'] if k.endswith('/netgen')));assert sha(netgen)==meta['tools'][str(netgen)]
proof={'source_master_cdl_sha256':sha(lib),'source_top_cdl_sha256':sha(C/'physical.cdl'),'used_master_count':len(used),'master_transistor_definitions':count,'models':sorted(models),'conversion':'PDK CDL micrometre W/L explicitly suffixed u; same PDk nfet/pfet model names fully qualified; m preserved; asserted mult=1; non-electrical stress annotation omitted; no connection or sizing changes','reference_sha256':sha(O/'reference-complete.spice'),'extracted_sha256':sha(O/'extracted.spice'),'setup_sha256':sha(setup)};(O/'reference-preparation.json').write_text(json.dumps(proof,indent=2));(O/'run.tcl').write_text(f'lvs {{extracted.spice {name}}} {{reference-complete.spice {name}}} setup.tcl lvs.report -full -json\nquit\n')
with (O/'netgen.log').open('xb') as log:p=subprocess.run([str(netgen),'-batch','source','run.tcl'],cwd=O,stdout=log,stderr=subprocess.STDOUT,timeout=3600)
raw=(O/'lvs.report').read_text();con=[x.strip() for x in raw.splitlines() if 'Final result:' in x];props='The following cells had property errors:' in raw;state={'status':'COMPLETE_REFERENCE_LVS_PASS' if p.returncode==0 and con==['Final result: Circuits match uniquely.'] and not props else 'COMPLETE_REFERENCE_LVS_NEEDS_REPAIR','conclusion':con,'property_errors':props,'full_gpu_signoff':False,'reference':proof};(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state))
