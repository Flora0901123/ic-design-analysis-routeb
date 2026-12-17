from pathlib import Path
import os,sys,json,hashlib,time,subprocess,signal,re,shutil,ast,traceback
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';C4=E/'GPU-used-port-memory-32x256-physical-v4-20261129';C5=E/'GPU-used-port-memory-32x256-physical-v5-20261129';C8=E/'GPU-used-port-memory-8x1024-physical-v7-20261127';O=E/'GPU-native-28-net-targeted-handover-v2-20261129';O.mkdir(exist_ok=False)
def read(p):return json.loads(Path(p).read_text())
def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
def args(pid):
 try:return (Path('/proc')/str(pid)/'cmdline').read_bytes().split(b'\0')
 except FileNotFoundError:return []
def live(pid,script):return str(A/script).encode() in args(pid)
state={'status':'PREPARING_REVIEWABLE_TARGETED_NATIVE_ECO_HANDOVER','pid':os.getpid(),'full_gpu_signoff':False,'children':[]}
def save():
 p=O/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(O/'status.json')
children=[]
def spawn(script,folder,label):
 with (O/(label+'.log')).open('xb') as log:c=subprocess.Popen([sys.executable,str(A/script)],stdout=log,stderr=subprocess.STDOUT)
 children.append(c);state['children'].append({'script':script,'pid':c.pid,'source_sha256':sha(A/script),'status_directory':str(folder)});save()
 for _ in range(600):
  if (folder/'status.json').exists():return c
  assert c.poll() is None,('Bootstrap failed',script,c.returncode)
  time.sleep(.1)
 raise RuntimeError('No status after launch '+script)
try:
 sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
 prepare();join();diag=E/'GPU-used-port-memory-32x256-physical-v3-20261128/native-antenna-gate-net-diagnosis-v2-20261129/status.json';d=read(diag);assert d['status']=='ALL_NATIVE_ANTENNA_GATES_MAPPED_TO_ACTUAL_ROUTED_NETS' and d['unique_mapped_nets']==28 and d['unmapped_records']==0
 # Prepare all replacement sources and syntax-check them before stopping anything.
 changes={'GPU-used-port-memory-32x256-physical-v4-20261129':C5.name,'GPU-used32-v4-final-checks-20261129':'GPU-used32-v5-final-checks-20261129','check_used32_v4_after_physical_20261129.py':'check_used32_v5_after_physical_20261129.py','USED32_V4':'USED32_V5','WAITING_FOR_USED32_V4':'WAITING_FOR_USED32_V5'}
 sources={}
 def adapted(name):
  text=(A/name).read_text(encoding='utf-8-sig')
  for x,y in changes.items():text=text.replace(x,y)
  return text
 for phase in ('rcx','strict','lvs','activity'):
  old=f'{phase}_used_port_32x256_v4_20261129.py';new=old.replace('_v4_','_v5_');assert not (A/new).exists();sources[new]=adapted(old)
 old='check_used32_v4_after_physical_20261129.py';new=old.replace('_v4_','_v5_');text=adapted(old).replace('_used_port_32x256_v4_','_used_port_32x256_v5_');sources[new]=text
 old='continue_used8_v7_after_used32_v4_20261129.py';new=old.replace('_v4_','_v5_');assert not (A/new).exists();sources[new]=adapted(old)
 for name in ['bind_qualified_used_family_floorplan_20261129.py','verify_gate_used_family_shared_clock_boundary_20261129.py','check_gate_family_after_exports_20261129.py','continue_whole_used_family_20261129.py','seal_two_large_macros_after_checks_20261129.py','seal_used_memory_macro_nominal_20261129.py','check_same_version_gpu_blocks_20261129.py','implement_same_version_gpu_top_20261129.py']:
  text=adapted(name)
  if name in ('check_same_version_gpu_blocks_20261129.py','implement_same_version_gpu_top_20261129.py'):
   text=re.sub(r'report_worst_slack -(max|min)(?: -digits \d+)?',r'report_worst_slack -\1 -digits 6',text)
  sources[name]=text
 name='resume_v5_same_version_signoff_chain_20261129.py';assert not (A/name).exists();sources[name]=adapted('resume_v4_same_version_signoff_chain_20261129.py').replace('GPU-v4-same-version-chain-20261129','GPU-v5-same-version-chain-20261129').replace('V4_SAME_VERSION','V5_SAME_VERSION').replace('V4_CHAIN','V5_CHAIN')
 stage=O/'prepared-sources';stage.mkdir()
 for name,text in sources.items():ast.parse(text);(stage/name).write_text(text)
 (O/'source-change-plan.json').write_text(json.dumps({n:{'previous_sha256':sha(A/n) if (A/n).exists() else None,'new_sha256':sha(stage/n)} for n in sources},indent=2));state.update(status='WAITING_FOR_V4_CLOSED_ITERATION_ONE_BEFORE_HANDOVER',native_diagnosis_receipt_sha256=sha(diag));save()
 D=Path(read(C4/'status.json')['resume_directory'])/'round-000';checkpoint=D/'checkpoints/drt_iter1.odb'
 while True:
  p=Path('/proc/419');assert p.joinpath('comm').read_text().strip()=='openroad' and p.joinpath('cwd').resolve()==D.resolve(),'Current router identity changed'
  raw=(D/'openroad.log').read_bytes()
  if checkpoint.exists() and b'Start 2nd optimization iteration.' in raw:break
  time.sleep(5)
 for fd in Path('/proc/419/fd').iterdir():
  try:assert fd.resolve()!=checkpoint.resolve(),'Closed checkpoint still open'
  except FileNotFoundError:pass
 archive=C4/'preserved-before-targeted-v5-handoff-v2-20261129';archive.mkdir();digest=sha(checkpoint);before=checkpoint.stat();shutil.copy2(checkpoint,archive/'checkpoint.odb');assert sha(checkpoint)==sha(archive/'checkpoint.odb')==digest and checkpoint.stat().st_mtime_ns==before.st_mtime_ns
 for source in (C4/'route.guide',C4/'constraint.sdc',D/'run.tcl'):shutil.copy2(source,archive/source.name)
 (archive/'openroad-prefix.log').write_bytes(raw);(archive/'status.json').write_text(json.dumps({'status':'V4_CLOSED_ITERATION_ONE_PRESERVED_BEFORE_TARGETED_ECO','checkpoint_sha256':digest,'closed_drc':list(map(int,re.findall(rb'Number of violations = (\d+)',raw))), 'full_gpu_signoff':False,'independent_reopen_pending':True},indent=2))
 affected=[(E/'GPU-used32-v4-final-checks-20261129','check_used32_v4_after_physical_20261129.py'),(C8/'serialized-round-controller-20261129','continue_used8_v7_after_used32_v4_20261129.py'),(E/'GPU-used8-v7-final-checks-20261129','check_used8_v7_after_physical_20261129.py'),(E/'GPU-two-large-macro-final-acceptance-20261129','seal_two_large_macros_after_checks_20261129.py'),(E/'GPU-family-shared-clock-gate-continuation-20261129','check_gate_family_after_exports_20261129.py'),(P/'whole-used-family-continuation-20261129','continue_whole_used_family_20261129.py'),(P/'same-version-block-input-continuation-20261129','continue_same_version_block_inputs_20261129.py'),(P/'same-version-four-block-implementation-20261129','implement_same_version_gpu_blocks_20261129.py'),(P/'same-version-four-block-nominal-checks-20261129','check_same_version_gpu_blocks_20261129.py'),(P/'same-version-whole-top-physical-20261129','implement_same_version_gpu_top_20261129.py'),(P/'same-version-whole-LLM-expanded-power-20261129','continue_whole_llm_expanded_power_20261129.py'),(P/'same-version-thirty-workload-final-gate-power-20261129','continue_thirty_workload_final_gate_power_20261129.py')]
 stops=[]
 for folder,script in affected:
  report=read(folder/'status.json');pid=report.get('pid',report.get('controller_pid'));assert report['status'].startswith('WAITING_FOR') or report.get('active_phase')=='WAITING_FOR_32_MACRO_ACTUAL_QUALIFICATION',(folder,report);assert live(pid,script),(pid,script);assert not (Path('/proc')/str(pid)/'task'/str(pid)/'children').read_text().strip(),('Active child cannot be stopped',pid);stops.append((folder,script,pid))
 llm=read(E/'GPU-FMA-LLM-port-activity-20261129/status.json');assert llm['status'] in ('FULL_LLM_RUNNING','OBSERVED_FMA_LLM_AND_COMPLETE_PORT_TRACE_ONE_QUESTION_VERIFIED');state.update(status='SAVING_AND_RETIRING_ONLY_VERIFIED_OLD_ROUTE_AND_CHILDLESS_WAITERS',retired_waiters=[{'folder':str(f),'script':s,'pid':p} for f,s,p in stops],v4_preserved_checkpoint_sha256=digest);save()
 for folder,script,pid in reversed(stops):os.kill(pid,signal.SIGTERM)
 assert Path('/proc/419/cwd').resolve()==D.resolve();os.kill(419,signal.SIGTERM)
 for _ in range(600):
  if not any(live(pid,script) for folder,script,pid in stops) and not live(418,'resume_used_macro_antenna_rounds_20261127.py') and not live(312,'repair_used32_native_antenna_v4_20261129.py') and not live(484,'resume_v4_same_version_signoff_chain_20261129.py') and not args(419):break
  time.sleep(.1)
 else:raise RuntimeError('Old parent still active; no source/receipt replacement allowed')
 stamp=time.strftime('%Y%m%d-%H%M%S',time.gmtime())
 for folder,script,pid in stops:
  resolved=folder.resolve();assert resolved.is_relative_to(E.resolve());dest=folder.with_name(folder.name+'-before-targeted-v5-'+stamp);assert not dest.exists();folder.rename(dest)
 backup=O/'previous-sources';backup.mkdir()
 for name in sources:
  if (A/name).exists():shutil.copy2(A/name,backup/name)
  shutil.copy2(stage/name,A/name)
 (C4/'superseded-by-targeted-native-v5.json').write_text(json.dumps({'status':'SUPERSEDED_BY_PROVEN_28_NET_NATIVE_TARGETED_ECO','handover_receipt':str(O/'status.json'),'preserved_checkpoint_sha256':digest,'reason':'29 actual native gate violations map to28 nets; use56 local diodes instead of14547 broad additions, preserving all old placements/connections. V4 had no final RCX/native acceptance.','full_gpu_signoff':False},indent=2))
 state['status']='STARTING_TARGETED_V5_AND_REBOUND_SAME_VERSION_CHAIN';save();spawn('repair_used32_native_targeted_v5_20261129.py',C5,'00-builder');spawn('check_used32_v5_after_physical_20261129.py',E/'GPU-used32-v5-final-checks-20261129','01-check32');spawn('continue_used8_v7_after_used32_v5_20261129.py',C8/'serialized-round-controller-20261129','02-resume8');spawn('check_used8_v7_after_physical_20261129.py',E/'GPU-used8-v7-final-checks-20261129','03-check8');spawn('resume_v5_same_version_signoff_chain_20261129.py',E/'GPU-v5-same-version-chain-20261129','04-whole-chain')
 for _ in range(600):
  if (P/'same-version-whole-top-physical-20261129/status.json').exists():break
  time.sleep(.1)
 spawn('continue_whole_llm_expanded_power_20261129.py',P/'same-version-whole-LLM-expanded-power-20261129','05-whole-power');spawn('continue_thirty_workload_final_gate_power_20261129.py',P/'same-version-thirty-workload-final-gate-power-20261129','06-thirty-power');state['status']='TARGETED_V5_LIVE_SAME_VERSION_CHAIN_REBOUND_LLM_RETAINED';save();print(json.dumps(state),flush=True)
 while any(c.poll() is None for c in children):
  for row,c in zip(state['children'],children):row['exit_code']=c.poll()
  save();time.sleep(10)
 state['status']='TARGETED_CHAIN_FINISHED_REQUIRES_INDEPENDENT_REVIEW';save()
except Exception as ex:
 state.update(status='TARGETED_V5_HANDOVER_REPAIR_REQUIRED',error=repr(ex),traceback=traceback.format_exc());save()
 while any(c.poll() is None for c in children):time.sleep(10)
 raise
