from pathlib import Path
import ast,hashlib,json,os,sys,time,subprocess,shutil
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';C=E/'GPU-used-port-memory-32x256-physical-v2-20261127';O=E/'GPU-used32-antenna-limit-continuation-20261127';O.mkdir(exist_ok=False)
def read(p):return json.loads(p.read_text())
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
state={'status':'WATCHING_EXISTING_32_ROUTER_NO_DUPLICATE','pid':os.getpid(),'source_sha256':sha(Path(__file__)),'full_gpu_signoff':False,'stages':[]};children=[]
def save():
 t=O/'status.new';t.write_text(json.dumps(state,indent=2));t.replace(O/'status.json')
def spawn(script,args,tag):
 log=(O/(tag+'.log')).open('xb');p=subprocess.Popen([sys.executable,str(script),*args],stdout=log,stderr=subprocess.STDOUT);children.append((p,log));state['stages'].append({'stage':tag,'script':str(script),'source_sha256':sha(script),'pid':p.pid,'start_epoch':time.time()});save();return p
save()
try:
 while True:
  s=read(C/'status.json')
  if s['status']=='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING':
   state['status']='ORIGINAL_32_ROUTE_EXPORTED_NO_RECOVERY_NEEDED';save();sys.exit(0)
  if s['status']=='USED32_V2_REPAIR_REQUIRED':break
  assert s['status'] in ('HARDENING_STANDARD_CELL_MEMORY','GLOBAL_ROUTE_EXPORTED_DETAILED_ROUTE_PENDING','PREDECODE_DRIVE_REPAIR_RUNNING'),s;time.sleep(10)
 # Only the known antenna loop-limit stop is eligible; other errors need their own diagnosis.
 source=C/'antenna-unclosed.odb';assert source.exists() and 'Antenna repair remains incomplete' in (C/'detailed-route.log').read_text();assert not (C/'routed.odb').exists() and not (C/'rcx-tt-timing').exists();state['failed_parent_status_sha256']=sha(C/'status.json');state['unclosed_odb_sha256']=sha(source);save()
 watches=[E/'GPU-used32-v2-final-checks-20261127/status.json',E/'GPU-family-shared-clock-gate-serialized-v2-20261127/status.json',P/'whole-used-family-serialized-v2-20261127/status.json',P/'same-version-block-input-continuation-20261127/status.json']
 for f in watches:
  while not read(f)['status'].endswith('_REPAIR_REQUIRED'):time.sleep(2)
 # All obsolete waiters have observed the actual failure before the root returns to HARDENING.
 assert read(watches[0])['stages']==[]
 p=spawn(A/'resume_used_macro_antenna_rounds_20261127.py',['--shape','32x256','--source',str(source),'--guides',str(C/'route.guide')],'checkpointed-32-antenna-rounds');state['status']='RECOVERING_32_ACTUAL_ANTENNA_RESIDUAL';save();code=p.wait();assert code==0 and read(C/'status.json')['status']=='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING'
 changes=[('check_used32_v2_after_physical_20261127.py','check_used32_v2_round_recovery_after_physical_20261127.py',[('GPU-used32-v2-final-checks-20261127','GPU-used32-v2-round-recovery-checks-20261127')]),('check_gate_family_serialized_v2_after_exports_20261127.py','check_gate_family_round_recovery_after_exports_20261127.py',[('GPU-family-shared-clock-gate-serialized-v2-20261127','GPU-family-shared-clock-gate-round-recovery-20261127')]),('continue_whole_used_family_serialized_v2_20261127.py','continue_whole_used_family_round_recovery_20261127.py',[('whole-used-family-serialized-v2-20261127','whole-used-family-round-recovery-20261127'),('GPU-used32-v2-final-checks-20261127','GPU-used32-v2-round-recovery-checks-20261127'),('check_used32_v2_after_physical_20261127.py','check_used32_v2_round_recovery_after_physical_20261127.py')]),('continue_same_version_block_inputs_20261127.py','continue_same_version_block_round_recovery_20261127.py',[('whole-used-family-serialized-v2-20261127','whole-used-family-round-recovery-20261127'),('same-version-block-input-continuation-20261127','same-version-round-recovery-block-inputs-20261127'),('continue_whole_used_family_serialized_v2_20261127.py','continue_whole_used_family_round_recovery_20261127.py')])]
 for old,new,replacements in changes:
  p=A/new;assert not p.exists();text=(A/old).read_text(encoding='utf-8-sig')
  for before,after in replacements:assert before in text;text=text.replace(before,after)
  ast.parse(text);p.write_text(text)
 binder=A/'bind_qualified_used_family_floorplan_20261127.py';shutil.copyfile(binder,O/'binder-before-recovery.py');text=binder.read_text().replace('GPU-family-shared-clock-gate-serialized-v2-20261127','GPU-family-shared-clock-gate-round-recovery-20261127').replace('check_gate_family_serialized_v2_after_exports_20261127.py','check_gate_family_round_recovery_after_exports_20261127.py');ast.parse(text);binder.write_text(text);state['binder_recovery_sha256']=sha(binder);save()
 spawn(A/changes[0][1],[],'independent-final-32-checks');spawn(A/changes[1][1],[],'final-four-gate-clock-boundary');spawn(A/changes[2][1],[],'whole-same-version');spawn(A/changes[3][1],[],'same-version-four-block-inputs');state['status']='RECOVERED_32_EXPORTED_INDEPENDENT_CHECKS_AND_WHOLE_CONTINUATION_ACTIVE';save()
 # Keep the owning WSL session alive until every spawned stage has ended.
 for p,log in children:p.wait();log.close()
 state.update(status='RECOVERED_32_CONTINUATION_STAGES_FINISHED_REQUIRES_RAW_REPORT_REVIEW',stage_exit_codes=[p.returncode for p,_ in children]);save()
except SystemExit:raise
except Exception as ex:
 state.update(status='USED32_ANTENNA_LIMIT_CONTINUATION_REPAIR_REQUIRED',error=repr(ex));save()
 # Never drop a live child by exiting its WSL parent session.
 for p,log in children:p.wait();log.close()
print(json.dumps(state),flush=True)
