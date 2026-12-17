from pathlib import Path
import os,signal,json,time,hashlib,shutil,subprocess,sys
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));P=R/'8-本轮实验/GPU-physical-acceptance-20261114';O=P/'qualified-four-block-implementation-resume-20261125';state=json.loads((O/'status.json').read_text());reason='Old physical version uses public macros with approximately 1.15 million complete native DRC violations each; preserve baseline and serialize replacement macro family before same-version whole GPU rebuild'
def find(suffix):
 hits=[]
 for p in Path('/proc').glob('[0-9]*/cmdline'):
  try:args=p.read_bytes().split(bytes([0]))
  except OSError:continue
  if any(a.endswith(suffix.encode()) for a in args):hits.append(int(p.parent.name))
 return hits
for pid in find('/retry_q2_serialized_20261125.py'):
 os.kill(pid,signal.SIGTERM)
retry=P/'qualified-q2-serialized-retry-20261125';retry.mkdir(exist_ok=True);(retry/'superseded.json').write_text(json.dumps({'status':'QUEUED_OLD_MACRO_RETRY_CANCELLED_FOR_NEW_FAMILY','reason':reason,'epoch':time.time()},indent=2))
parents=find('/route_qualified_gpu_resume_20261125.py');assert len(parents)<=1
stopped=[]
for pid in parents:
 os.kill(pid,signal.SIGSTOP);proc=Path('/proc')/str(pid)
 for child in (proc/'task'/str(pid)/'children').read_text().split():
  c=Path('/proc')/child
  try:
   assert 'openroad' in (c/'comm').read_text();assert str(c.joinpath('cwd').resolve()).startswith('/root/.cache/routeb-qualified-physical-20261125/');os.kill(int(child),signal.SIGTERM);stopped.append(int(child))
  except FileNotFoundError:pass
 os.kill(pid,signal.SIGTERM);os.kill(pid,signal.SIGCONT)
(O/'superseded.json').write_text(json.dumps({'status':'PRESERVED_BASELINE_SUPERSEDED_FOR_FULL_NATIVE_DRC_MACRO_FAMILY','reason':reason,'stopped_controller_pids':parents,'stopped_openroad_pids':stopped,'prior_state':state,'epoch':time.time(),'full_gpu_signoff':False},indent=2))
# The prior router has exited, so its last closed iteration is immutable.
S=Path('/root/.cache/routeb-qualified-physical-20261125/q3_UR/checkpoints/drt_iter1.odb');assert time.time()-S.stat().st_mtime>60;D=O/'q3_UR/independent-iteration1-checkpoint';D.mkdir(exist_ok=False);target=D/'route-checkpoint-iteration1.odb';shutil.copyfile(S,target);sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();assert sha(S)==sha(target)
sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];tcl='set_thread_count 1\nread_db route-checkpoint-iteration1.odb\nset b [ord::get_db_block]\nset wired 0\nforeach n [$b getNets] {if {[$n getWire] ne "NULL"} {incr wired}}\nputs "ROUTEB_CP_BLOCK [$b getName] INSTANCES [llength [$b getInsts]] NETS [llength [$b getNets]] WIRED $wired"\nexit\n';(D/'read.tcl').write_text(tcl)
with (D/'read.log').open('xb') as f:p=subprocess.run([str(exe),'-no_init','-exit','read.tcl'],cwd=D,env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')},stdout=f,stderr=subprocess.STDOUT,timeout=120)
assert p.returncode==0 and 'ROUTEB_CP_BLOCK' in (D/'read.log').read_text();receipt={'status':'CLOSED_ITERATION1_INDEPENDENT_READ_PASS','sha256':sha(target),'source':str(S),'prior_completed_iteration_violations':58499,'whole_gpu_signoff':False,'source_version':'qualified old OpenRAM/public macro views; not SC replacement family'};(D/'receipt.json').write_text(json.dumps(receipt,indent=2));print(json.dumps(receipt));print((D/'read.log').read_text()[-600:])
