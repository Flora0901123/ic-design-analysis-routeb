from pathlib import Path
import os,sys,json,time,hashlib,subprocess,signal
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';C=E/'GPU-used-port-memory-8x1024-physical-v7-20261127';T=E/'GPU-used-port-memory-32x256-physical-v2-20261127';O=C/'serialized-round-controller-20261127';O.mkdir(exist_ok=False)
def read(p):return json.loads(p.read_text())
def sha(p):
 h=hashlib.sha256()
 with p.open('rb') as f:
  for b in iter(lambda:f.read(1024*1024),b''):h.update(b)
 return h.hexdigest()
old=read(C/'status.json');assert old['controller_pid']==2751 and old['active_phase']=='WAITING_FOR_SERIAL_32_FINAL_CHECKS' and old['active_pid'] is None and old['independent_reopen_pass'];p=Path('/proc/2751');assert str(A/'resume_used8_v7_serialized_v2_20261127.py').encode() in (p/'cmdline').read_bytes().split(b'\0');assert not (p/'task/2751/children').read_text().strip(),'Do not stop a parent with any live child'
(O/'previous-waiter-status.json').write_text(json.dumps(old,indent=2));source=C/'serialized-memory-handoff-20261127-150602/checkpoint.odb';guides=source.parent/'route.guide';verified=C/'resume-serialized-v2-20261127';assert sha(source)==sha(verified/'source.odb')==old['resume_sha256'];raw=(verified/'reopen.log').read_text();assert 'ROUTEB_RESUME_REOPEN_PASS 51874 37057' in raw and 'All shapes on net VDD are connected.' in raw and 'All shapes on net VSS are connected.' in raw
os.kill(2751,signal.SIGTERM)
state={'status':'HARDENING_STANDARD_CELL_MEMORY','active_phase':'WAITING_FOR_32_MACRO_ACTUAL_QUALIFICATION','controller_pid':os.getpid(),'controller_source_sha256':sha(Path(__file__)),'active_pid':None,'resume_directory':str(O),'source_checkpoint_sha256':sha(source),'verified_reopen_log_sha256':sha(verified/'reopen.log'),'full_gpu_signoff':False,'reason':'Serialize macros and use checkpointed fresh-process antenna rounds; preserve old reports before final export'}
def save():
 for f in (C/'status.json',O/'status.json'):
  temp=f.with_suffix('.new');temp.write_text(json.dumps(state,indent=2));temp.replace(f)
def qualified32():
 rcx=read(T/'rcx-tt-timing/status.json');assert rcx['status']=='MACRO_ACTUAL_RCX_TT_TIMING_PASS' and rcx['final_physical_pg_and_placement_pass'] and sha(T/'routed.odb')==rcx['source_odb_sha256'];strict=read(T/'strict-native-acceptance-20261125/acceptance.json');assert strict['status']=='SINGLE_MACRO_FULL_GDS_DRC_AND_STRICT_LVS_PASS' and strict['drc_counts']==[0] and all(x['rejected'] for x in strict['negative_controls'].values());ant=read(T/'native-gds-antenna-20261125/status.json');assert ant['status']=='COMPLETE_GDS_NATIVE_ANTENNA_PASS' and ant['gds_sha256']==strict['gds_sha256'];assert 'ROUTEB_RECORDED_GATE_ACTIVITY_POWER' in (T/'activity-power/power.log').read_text();return {'rcx_sha256':sha(T/'rcx-tt-timing/status.json'),'strict_sha256':sha(T/'strict-native-acceptance-20261125/acceptance.json'),'antenna_sha256':sha(T/'native-gds-antenna-20261125/status.json')}
save()
try:
 while True:
  try:ready=qualified32();break
  except (OSError,ValueError,KeyError,AssertionError):time.sleep(10)
 state.update(status='RUNNING_FRESH_PROCESS_8X1024_ANTENNA_ROUNDS',qualified_32_receipts=ready);f=O/'status.new';f.write_text(json.dumps(state,indent=2));f.replace(O/'status.json');script=A/'resume_used_macro_antenna_rounds_20261127.py'
 with (O/'resume.log').open('xb') as log:p=subprocess.Popen([sys.executable,str(script),'--shape','8x1024','--source',str(source),'--guides',str(guides)],stdout=log,stderr=subprocess.STDOUT);state['resume_pid']=p.pid;(O/'status.json').write_text(json.dumps(state,indent=2));code=p.wait()
 assert code==0 and read(C/'status.json')['status']=='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING';state.update(status='SERIALIZED_8X1024_PHYSICAL_EXPORTED',exit_code=code)
except Exception as ex:state.update(status='SERIALIZED_8X1024_CONTINUATION_REPAIR_REQUIRED',error=repr(ex))
(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state),flush=True)
