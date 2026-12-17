from pathlib import Path
import json,hashlib,os,time,subprocess,sys,shutil,importlib.util
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));P=R/'8-本轮实验/GPU-physical-acceptance-20261114';F=P/'used-family-same-version-floorplan-20261215-094618';V=P/'used-family-standard-cell-placement-20261215-101201';O=P/'used-family-four-partitions-20261215-101201';O.mkdir(exist_ok=False);sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();(O/'status.json').write_text(json.dumps({'status':'WAITING_FOR_QUALIFIED_PLACEMENT','full_chip_signoff':False}));deadline=time.monotonic()+4000
while json.loads((V/'status.json').read_text())['status']=='RUNNING':
 if time.monotonic()>deadline:raise TimeoutError('Placement deadline')
 time.sleep(5)
assert json.loads((V/'status.json').read_text())['status']=='PLACEMENT_AND_ESTIMATED_STA_COMPLETE'
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());source=P/'four-quadrant-netlist-cut-cached';text=(source/'partition.tcl').read_text();anchor='set out $env(STUDENT_MINI_OUT)';insertion=r'''
set b [ord::get_db_block]
set fd [open $out/renames.tsv w]
foreach n [$b getNets] {
 set name [$n getName]
 if {[llength [$n getBTerms]]>0 || ![regexp {[\[\]]} $name]} {continue}
 set new routeb_original_bit_[$n getId]
 if {[$b findNet $new] ne "NULL"} {error "Name collision $new"}
 $n rename $new
 puts $fd "$name\t$new"
}
close $fd
write_verilog $out/flat-reference.v
''';text=text.replace(anchor,anchor+'\n'+insertion);(O/'partition.tcl').write_text(text);shutil.copy2(source/'rc.tcl',O/'rc.tcl')
exe=R/meta['openroad']['binary'];assert sha(exe)==meta['openroad']['binary_sha256'];env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib'),'STUDENT_MINI_LIBS':' '.join(str(F/lib) for lib in ('sky130.lib','32x256.lib','8x1024.lib','8x128.lib','20x64.lib')),'STUDENT_MINI_ODB':str(V/'placed.odb'),'STUDENT_MINI_SDC':str(F/'constraints.sdc'),'STUDENT_MINI_OUT':str(O),'STUDENT_MINI_RC':str(O/'rc.tcl')};state={'status':'PARTITIONING','source_odb_sha256':sha(V/'placed.odb'),'full_chip_signoff':False};(O/'status.json').write_text(json.dumps(state))
with (O/'openroad.log').open('xb') as log:p=subprocess.run([str(exe),'-no_init','-exit',str(O/'partition.tcl')],cwd=O,env=env,stdout=log,stderr=subprocess.STDOUT,timeout=None)
assert p.returncode==0 and 'STUDENT_MINI_PARTITION_COMPLETE' in (O/'openroad.log').read_text()
spec=importlib.util.spec_from_file_location('connection_replay','/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-physical-acceptance-20261114/gpu-hybrid-v5r14-v8-chain-20261215-101201/normalized-replay-checker.py');mod=importlib.util.module_from_spec(spec);spec.loader.exec_module(mod);a=mod.normalized(O/'flat-reference.v');b=mod.normalized(O/'quad.v');mod.assert_same(a,b)
state.update(status='QUALIFIED_FOUR_PARTITIONS_CONNECTIVITY_PASS',instances=len(a[0]),electrical_groups=len(a[1]),primitive_bits=a[3],files={p.name:sha(p) for p in O.iterdir() if p.is_file() and p.name!='status.json'});(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps({k:v for k,v in state.items() if k!='files'}),flush=True)