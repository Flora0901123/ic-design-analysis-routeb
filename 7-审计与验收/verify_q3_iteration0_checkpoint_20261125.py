from pathlib import Path
import os,json,hashlib,time,shutil,subprocess
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));P=R/'8-本轮实验/GPU-physical-acceptance-20261114';S=Path('/root/.cache/routeb-qualified-physical-20261125/q3_UR/checkpoints/drt_iter0.odb');O=P/'qualified-four-block-implementation-resume-20261125/q3_UR/independent-iteration0-checkpoint';O.mkdir(exist_ok=False)
st=S.stat();assert time.time()-st.st_mtime>60
for fd in Path('/proc/1436/fd').iterdir():
 try:assert fd.resolve()!=S.resolve(),'Snapshot is still open by router'
 except FileNotFoundError:pass
D=O/'route-checkpoint-iteration0.odb';shutil.copyfile(S,D);sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();assert sha(S)==sha(D)
assert (st.st_size,st.st_mtime_ns)==(S.stat().st_size,S.stat().st_mtime_ns)
meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];assert sha(exe)==meta['openroad']['binary_sha256']
script='''set_thread_count 1
read_db route-checkpoint-iteration0.odb
set b [ord::get_db_block]
set wired 0
foreach net [$b getNets] {if {[$net getWire] ne "NULL"} {incr wired}}
puts "ROUTEB_CP_BLOCK [$b getName] INSTANCES [llength [$b getInsts]] NETS [llength [$b getNets]] WIRED $wired"
exit
''';(O/'read.tcl').write_text(script)
with (O/'read.log').open('xb') as f:p=subprocess.run([str(exe),'-no_init','-exit','read.tcl'],cwd=O,env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')},stdout=f,stderr=subprocess.STDOUT,timeout=120)
assert p.returncode==0 and 'ROUTEB_CP_BLOCK' in (O/'read.log').read_text()
receipt={'status':'CLOSED_NATIVE_ITERATION0_SNAPSHOT_INDEPENDENT_READ_PASS','source':str(S),'sha256':sha(D),'bytes':D.stat().st_size,'router_pid_at_check':1436,'full_gpu_signoff':False,'read_log_sha256':sha(O/'read.log')};(O/'receipt.json').write_text(json.dumps(receipt,indent=2));print(json.dumps(receipt));print((O/'read.log').read_text()[-1000:])
