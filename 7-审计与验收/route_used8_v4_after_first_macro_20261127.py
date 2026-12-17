from pathlib import Path
import os,sys,json,time,subprocess,fcntl,hashlib,signal,shutil,re
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';C=E/'GPU-used-port-memory-8x1024-physical-v4-20261127';B=E/'GPU-used-port-memory-32x256-physical-v1-20261125'
def read(p):
 for _ in range(10):
  try:return json.loads(p.read_text())
  except (FileNotFoundError,json.JSONDecodeError):time.sleep(.2)
 raise RuntimeError('Cannot read '+str(p))
while not (C/'status.json').exists():time.sleep(5)
lock=(C/'detailed-route-controller.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB)
while True:
 s=read(C/'status.json')
 if s['status'] not in ('GATE_LEVEL_DIFFERENTIAL','HARDENING_STANDARD_CELL_MEMORY','PREDECODE_DRIVE_REPAIR_RUNNING'):break
 time.sleep(10)
assert s['status']=='GLOBAL_ROUTE_EXPORTED_DETAILED_ROUTE_PENDING',s
# Detailed routing remains serialized with the live first macro.
while True:
 first=read(B/'status.json');pid=first.get('active_pid');proc=Path('/proc')/str(pid)
 try:alive=pid and proc.exists() and (proc/'comm').read_text().strip()=='openroad' and proc.joinpath('cwd').resolve()==B
 except FileNotFoundError:alive=False
 if not alive:break
 time.sleep(10)
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();assert sha(C/'global-route.odb')==s['files']['global-route.odb'];assert sha(C/'detail-route-after-global.tcl')==s['files']['detail-route-after-global.tcl'];(C/'pre-route-receipt.json').write_text(json.dumps(s,indent=2));sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();P=E/'GPU-physical-acceptance-20261114';meta=read(P/'gpu-floorplan/inputs.json');exe=R/meta['openroad']['binary'];assert sha(exe)==meta['openroad']['binary_sha256'];state={'status':'HARDENING_STANDARD_CELL_MEMORY','active_phase':'detailed-route','controller_pid':os.getpid(),'whole_gpu_signoff':False,'source_global_route_sha256':sha(C/'global-route.odb'),'source_route_tcl_sha256':sha(C/'detail-route-after-global.tcl')}
def save():
 p=C/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(C/'status.json')
with (C/'detailed-route.log').open('xb') as log:
 p=subprocess.Popen([str(exe),'-no_init','-exit','detail-route-after-global.tcl'],cwd=C,env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')},stdout=log,stderr=subprocess.STDOUT,start_new_session=True);state['active_pid']=p.pid;save();seen=None
 while p.poll() is None:
  cps=sorted((C/'checkpoints').glob('drt_iter*.odb'),key=lambda x:int(re.search(r'iter(\d+)',x.name)[1]))
  if len(cps)>=2:
   src=cps[-2];key=(src.name,src.stat().st_mtime_ns)
   if key!=seen:
    dst=C/'closed-route-checkpoint.new';shutil.copyfile(src,dst);dst.replace(C/'closed-route-checkpoint.odb');state['checkpoint']={'source':src.name,'sha256':sha(C/'closed-route-checkpoint.odb')};seen=key
  if int(Path('/sys/fs/cgroup/routeb-course-qualification/memory.current').read_text())>int(6.75*1024**3):
   os.killpg(p.pid,signal.SIGTERM);p.wait();state['resource_stop']=True;break
  save();time.sleep(10)
raw=(C/'detailed-route.log').read_text(errors='replace');passed=p.returncode==0 and 'ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED' in raw and all((C/n).exists() for n in ('routed.odb','routed.def','routed.v','physical.cdl'));state.update(status='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING' if passed else 'DETAILED_ROUTE_REPAIR_REQUIRED',tool_exit_code=p.returncode,active_pid=None,files={n:sha(C/n) for n in ('routed.odb','routed.def','routed.v','physical.cdl','block.lef') if (C/n).exists()});save();print(json.dumps(state),flush=True)
