from pathlib import Path
import json,hashlib,subprocess,sys,time,os,re,shutil
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));P=R/'8-本轮实验/GPU-physical-acceptance-20261114';Q=P/'qualified-four-partitions-20261121';F=P/'qualified-macro-floorplan-20261121';O=P/'qualified-four-block-inputs-20261121';O.mkdir(exist_ok=False);sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();(O/'status.json').write_text(json.dumps({'status':'WAITING_FOR_PARTITION_EQUIVALENCE','full_chip_signoff':False}));deadline=time.monotonic()+5000
while json.loads((Q/'status.json').read_text())['status'] in ('WAITING_FOR_QUALIFIED_PLACEMENT','PARTITIONING'):
 if time.monotonic()>deadline:raise TimeoutError('Partition deadline')
 time.sleep(5)
proof=json.loads((Q/'status.json').read_text());assert proof['status']=='QUALIFIED_FOUR_PARTITIONS_CONNECTIVITY_PASS';meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());new=json.loads((F/'status.json').read_text());text=(P/'four-block-physical-inputs/prepare.py').read_text()
for name in ('8x128.lef','20x64.lef','8x128.lib','20x64.lib'):text=text.replace(str(R/meta['inputs'][name]['path']),new['inputs'][name]['path'])
# Detect the actual root regardless of OpenROAD partition module suffix.
text=text.replace("not n.endswith(tuple(f'_q{q}' for q in range(4)))","not re.search(r'(?:_q[0-3]|_part[0-3]_q)$',n)")
(O/'prepare.py').write_text(text)
with (O/'prepare.log').open('xb') as log:subprocess.run([sys.executable,str(O/'prepare.py'),'--partition',str(Q),'--flat-config',str(P/'four-block-physical-inputs/common.mk'),'--out',str(O),'--die','8000','--channel','100','--period','10'],stdout=log,stderr=subprocess.STDOUT,check=True,timeout=300)
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();exe=R/meta['openroad']['binary'];state={'status':'BLOCK_FLOORPLANNING','full_chip_signoff':False,'partition_receipt_sha256':sha(Q/'status.json'),'blocks':{}};(O/'status.json').write_text(json.dumps(state))
for q in ('q2_UL','q3_UR','q1_LR','q0_LL'):
 D=O/q
 for f in ('tech.lef','sky130.lef','sky130.lib','32x256.lef','32x256.lib','8x1024.lef','8x1024.lib','8x128.lef','8x128.lib','20x64.lef','20x64.lib'):(D/f).symlink_to(F/f)
 dims=json.loads((O/'summary.json').read_text())['boxes'][q[1]];w=dims[2]-dims[0];h=dims[3]-dims[1];text=(P/'four-block-physical-inputs'/q/'floorplan.tcl').read_text();text=re.sub(r'initialize_floorplan -die_area \{[^}]+\} -core_area \{[^}]+\}',f'initialize_floorplan -die_area {{0 0 {w:.3f} {h:.3f}}} -core_area {{10 10 {w-10:.3f} {h-10:.3f}}}',text);(D/'floorplan.tcl').write_text(text)
 module=re.search(r'^module\s+(\S+)',(D/'block.v').read_text())[1];env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib'),'ROUTEB_BLOCK':module}
 with (D/'floorplan.log').open('xb') as log:p=subprocess.run([str(exe),'-no_init','-exit','floorplan.tcl'],cwd=D,env=env,stdout=log,stderr=subprocess.STDOUT,timeout=300)
 assert p.returncode==0 and 'ROUTEB_BLOCK_PREFLIGHT_PASS' in (D/'floorplan.log').read_text();state['blocks'][q]={'status':'MACROS_AND_ALL_SIGNAL_PINS_PLACED','odb_sha256':sha(D/'block-floorplan.odb')};(O/'status.json').write_text(json.dumps(state,indent=2))
state['status']='QUALIFIED_FOUR_BLOCK_INPUTS_CREATED';(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state),flush=True)