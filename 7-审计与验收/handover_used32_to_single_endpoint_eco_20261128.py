from pathlib import Path
import os,sys,json,time,hashlib,subprocess,signal,shutil,traceback
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';C=E/'GPU-used-port-memory-32x256-physical-v3-20261128';C8=E/'GPU-used-port-memory-8x1024-physical-v7-20261127';D=C/'resume-antenna-rounds-20261128-125654/round-000';O=E/'GPU-used32-single-endpoint-handover-20261128';O.mkdir(exist_ok=False)
def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
def read(p):return json.loads(Path(p).read_text())
state={'status':'WAITING_FOR_SECOND_CLOSED_BROAD_HOLD_ROUTE_CHECKPOINT','pid':os.getpid(),'source_sha256':sha(Path(__file__)),'children':[],'full_gpu_signoff':False}
def save():
 p=O/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(O/'status.json')
def process(pid,script=None):
 p=Path('/proc')/str(pid);args=(p/'cmdline').read_bytes().split(b'\0')
 if script is not None:assert str(A/script).encode() in args,(pid,args)
 return p
save()
try:
 diag=read(E/'GPU-used32-v2-actual-negative-hold-diagnosis-20261128/status.json');assert diag['unique_endpoints']==['_52012_'] and len(diag['violating_paths'])==1
 while True:
  if (C/'routed.odb').exists():
   state['status']='BROAD_CANDIDATE_ALREADY_EXPORTED_NO_HANDOVER_PERFORMED';save();sys.exit(0)
  raw=(D/'openroad.log').read_text()
  if 'Start 2nd optimization iteration' in raw and (D/'checkpoints/drt_iter1.odb').exists():break
  current=read(C/'status.json');assert current['status']=='HARDENING_STANDARD_CELL_MEMORY' and current['active_pid']==687,current;process(687);time.sleep(5)
 router=process(687);assert (router/'cwd').resolve()==D and b'run.tcl' in (router/'cmdline').read_bytes().split(b'\0');assert read(C/'status.json')['controller_pid']==686;process(686,'resume_used_macro_antenna_rounds_20261127.py');process(566,'repair_used32_rcx_hold_v3_20261128.py')
 stamp=time.strftime('%Y%m%d-%H%M%S',time.gmtime());H=C/('broad-hold-repair-handoff-'+stamp);H.mkdir();snapshot=D/'checkpoints/drt_iter1.odb'
 for fd in (router/'fd').iterdir():
  try:assert fd.resolve()!=snapshot.resolve(),'Closed snapshot still open by writer'
  except FileNotFoundError:pass
 digest=sha(snapshot);shutil.copyfile(snapshot,H/'checkpoint.odb');assert digest==sha(snapshot)==sha(H/'checkpoint.odb');shutil.copyfile(C/'route.guide',H/'route.guide');shutil.copyfile(C/'status.json',H/'prior-root-status.json');(H/'log-prefix.txt').write_text(raw)
 specs=[(C8/'serialized-round-controller-20261128','continue_used8_v7_after_used32_v3_20261128.py','controller_pid'),(E/'GPU-used32-v3-final-checks-20261128','check_used32_v3_after_physical_20261128.py','pid'),(E/'GPU-used8-v7-final-checks-20261128','check_used8_v7_after_physical_20261128.py','pid'),(E/'GPU-family-shared-clock-gate-continuation-20261128','check_gate_family_after_exports_20261128.py','pid'),(P/'whole-used-family-continuation-20261128','continue_whole_used_family_20261128.py','pid'),(P/'same-version-block-input-continuation-20261128','continue_same_version_block_inputs_20261128.py','pid'),(P/'same-version-four-block-implementation-20261128','implement_same_version_gpu_blocks_20261128.py','pid'),(P/'same-version-four-block-nominal-checks-20261128','check_same_version_gpu_blocks_20261128.py','pid'),(P/'same-version-whole-top-physical-20261128','implement_same_version_gpu_top_20261128.py','pid'),(E/'GPU-two-large-macro-final-acceptance-20261128','seal_two_large_macros_after_checks_20261128.py','pid')]
 verified=[]
 for folder,script,key in specs:
  report=read(folder/'status.json');pid=report[key];p=process(pid,script);assert not (p/'task'/str(pid)/'children').read_text().strip(),('Waiter has active children; no handover',pid)
  assert report['status'].startswith('WAITING_') or (script.startswith('continue_used8_') and report.get('active_phase')=='WAITING_FOR_32_MACRO_ACTUAL_QUALIFICATION'),(script,report)
  verified.append({'directory':str(folder),'script':script,'pid':pid,'prior_status':report,'script_sha256':sha(A/script)})
 state.update(status='PRESERVED_BROAD_ROUTE_AND_VERIFIED_CHILDLESS_WAITERS',broad_checkpoint_directory=str(H),broad_checkpoint_sha256=digest,waiters=verified);save()
 for row in verified:os.kill(row['pid'],signal.SIGTERM)
 for _ in range(100):
  if all(not (Path('/proc')/str(row['pid'])).exists() for row in verified):break
  time.sleep(.1)
 assert all(not (Path('/proc')/str(row['pid'])).exists() for row in verified)
 os.kill(687,signal.SIGTERM)
 for _ in range(200):
  if all(not (Path('/proc')/str(pid)).exists() for pid in (687,686,566)):break
  time.sleep(.1)
 assert all(not (Path('/proc')/str(pid)).exists() for pid in (687,686,566)),'Old router/controller failed to terminate; no new router may start'
 shutil.copyfile(C/'status.json',H/'ended-root-status.json');(H/'receipt.json').write_text(json.dumps({'status':'BROAD_HOLD_REPAIR_INTENTIONALLY_SUPERSEDED_AFTER_CLOSED_CHECKPOINT','checkpoint_sha256':digest,'guides_sha256':sha(H/'route.guide'),'log_prefix_sha256':sha(H/'log-prefix.txt'),'old_processes_finished':[687,686,566],'reason':'Actual V2 SPEF has exactly one -0.0172ns endpoint, address setup >5.1ns; replace 4457-cell broad repair by one data-delay cell while preserving all original placements/connections except that target.','full_gpu_signoff':False},indent=2))
 for row in verified:
  folder=Path(row['directory']);assert folder.resolve().is_relative_to(R.resolve());archived=folder.with_name(folder.name+'-before-single-endpoint-eco-'+stamp);assert not archived.exists() and archived.parent==folder.parent;folder.rename(archived);row['archived_directory']=str(archived)
 state['status']='STARTING_TARGETED_ECO_AND_RESTORING_DEPENDENT_CHAIN';save();children=[]
 def start(script,label):
  with (O/(label+'.log')).open('xb') as log:p=subprocess.Popen([sys.executable,str(A/script)],stdout=log,stderr=subprocess.STDOUT)
  children.append(p);state['children'].append({'label':label,'script':script,'pid':p.pid,'source_sha256':sha(A/script)});save();return p
 eco=start('repair_used32_single_actual_hold_endpoint_20261128.py','targeted-eco')
 for _ in range(100):
  assert eco.poll() is None,('ECO bootstrap failed',eco.returncode)
  try:
   now=read(C/'status.json')
   if now.get('controller_pid')==eco.pid and now['status']=='HARDENING_STANDARD_CELL_MEMORY':break
  except (OSError,ValueError):pass
  time.sleep(.1)
 else:raise RuntimeError('New candidate writer not ready; no dependent checker started')
 for i,(_,script,_) in enumerate(specs):start(script,'dependent-%02d'%i);time.sleep(.3)
 state['status']='TARGETED_ECO_AND_FULL_DEPENDENT_CHAIN_RUNNING';save()
 while any(p.poll() is None for p in children):
  for row,p in zip(state['children'],children):row['exit_code']=p.poll()
  save();time.sleep(10)
 state['status']='TARGETED_ECO_CHAIN_ENDED_REQUIRES_ACTUAL_RECEIPT_REVIEW';save()
except Exception as ex:
 state.update(status='TARGETED_ECO_HANDOVER_REPAIR_REQUIRED',error=repr(ex),traceback=traceback.format_exc());save()
 # Keep the WSL parent alive for any child already started; never orphan a router.
 while any(p.poll() is None for p in locals().get('children',[])):time.sleep(10)
 raise
