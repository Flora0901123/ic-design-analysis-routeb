from pathlib import Path
import os,signal,sys,time,json,hashlib,subprocess,re,fcntl
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';C=E/'GPU-standard-cell-memory-onehot-32x256-physical-v3-20261125';O=C/'continuous-controller-20261125';O.mkdir(exist_ok=False);parent=1882;pid=1889;pr=Path('/proc')/str(parent);ch=Path('/proc')/str(pid);assert b'/harden_onehot_32x256_v3_20261125.py' in (pr/'cmdline').read_bytes();assert ch.joinpath('cwd').resolve()==C and (ch/'comm').read_text().strip()=='openroad';assert str(pid) in (pr/'task'/str(parent)/'children').read_text().split()
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();proof={'status':'LIVE_ROUTER_RETAINED_CONTROLLER_TIMEOUT_REMOVED','old_parent_pid':parent,'retained_openroad_pid':pid,'source_driver_sha256':sha(R/'7-审计与验收/harden_onehot_32x256_v3_20261125.py'),'reason':'Replace 7200s wrapper budget while actual detailed router still progressing; no restart and no modification of router inputs','epoch':time.time(),'full_gpu_signoff':False};(O/'handover.json').write_text(json.dumps(proof,indent=2));os.kill(parent,signal.SIGTERM)
sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();state=json.loads((C/'status.json').read_text());state.update(status='HARDENING_STANDARD_CELL_MEMORY',pid=pid,controller_pid=os.getpid(),arbitrary_router_timeout_removed=True,observed_tool_exit_code=None)
def save():
 p=C/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(C/'status.json')
save()
while ch.exists():
 try:
  if (ch/'stat').read_text().split()[2]=='Z':break
  assert ch.joinpath('cwd').resolve()==C
 except FileNotFoundError:break
 raw=(C/'openroad.log').read_text(errors='replace');counts=re.findall(r'Number of violations\s*=\s*(\d+)',raw);state.update(last_closed_iteration_violations=int(counts[-1]) if counts else None,observed_epoch=time.time());save()
 if int(Path('/sys/fs/cgroup/routeb-course-qualification/memory.current').read_text())>7*1024**3:
  os.kill(pid,signal.SIGTERM);state.update(status='CANDIDATE_RESOURCE_STOP',reason='7GiB total group early-stop');save();sys.exit(2)
 time.sleep(10)
raw=(C/'openroad.log').read_text(errors='replace');files=('routed.odb','routed.def','routed.v','physical.cdl','block.lef');exported='ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED' in raw and all((C/n).exists() and (C/n).stat().st_size>0 for n in files)
if exported:
 P=E/'GPU-physical-acceptance-20261114';meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];(O/'read.tcl').write_text(f'set_thread_count 1\nread_db {C}/routed.odb\nset b [ord::get_db_block]\nputs "ROUTEB_COMPLETE_DB [$b getName] INSTANCES [llength [$b getInsts]] NETS [llength [$b getNets]]"\nexit\n')
 with (O/'read.log').open('xb') as f:p=subprocess.run([str(exe),'-no_init','-exit','read.tcl'],cwd=O,env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')},stdout=f,stderr=subprocess.STDOUT,timeout=120)
 exported=p.returncode==0 and 'ROUTEB_COMPLETE_DB' in (O/'read.log').read_text()
state.update(status='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING' if exported else 'CANDIDATE_ROUTER_EXITED_WITHOUT_VERIFIED_EXPORT',export_independent_read_pass=exported,files={n:sha(C/n) for n in files if (C/n).exists()},observed_epoch=time.time());save();print(json.dumps(state),flush=True)
