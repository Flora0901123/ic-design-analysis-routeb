"""Adapted from check_used32_v5_after_physical_20261129.py.
Only difference: the activity stage runs the 5400 s-timeout variant
instead of the 1200 s original, which already timed out on measured
hardware (vvp replay ~1140-1200 s). No physical criterion changed."""
from pathlib import Path
import os,json,time,subprocess,sys,hashlib,fcntl
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';A=R/'7-审计与验收';C=E/'GPU-used-port-memory-32x256-physical-v5-20261129';O=E/'GPU-used32-v5-final-checks-20261129';O.mkdir(exist_ok=False);lock=(O/'controller.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB)
state={'status':'WAITING_FOR_USED32_V5_EXPORT','pid':os.getpid(),'full_gpu_signoff':False,'stages':[]}
def save():
 p=O/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(O/'status.json')
save()
try:
 while True:
  try:s=json.loads((C/'status.json').read_text())
  except (OSError,json.JSONDecodeError):time.sleep(2);continue
  if s['status'] not in ('PREDECODE_DRIVE_REPAIR_RUNNING','GLOBAL_ROUTE_EXPORTED_DETAILED_ROUTE_PENDING','HARDENING_STANDARD_CELL_MEMORY'):break
  time.sleep(10)
 assert s['status']=='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING',s
 for phase in ('rcx','native','lvs','strict','activity','antenna'):
  name=('check_used_macro_full_gds_antenna_20261125.py' if phase=='antenna' else 'native_used_port_32x256_20261125.py' if phase=='native' else ('activity_used_port_32x256_v5_timeout_resume_20261202.py' if phase=='activity' else f'{phase}_used_port_32x256_v5_20261129.py'));args=[C.name,'32x256'] if phase=='antenna' else [C.name] if phase=='native' else []
  p=A/name;row={'script':name,'source_sha256':hashlib.sha256(p.read_bytes()).hexdigest(),'start_epoch':time.time()};state['stages'].append(row);state['status']=phase;save()
  with (O/(phase+'.log')).open('xb') as log:proc=subprocess.Popen([sys.executable,str(p),*args],stdout=log,stderr=subprocess.STDOUT);row['pid']=proc.pid;save();code=proc.wait()
  row.update(exit_code=code,end_epoch=time.time());save();assert code==0,(phase,code)
 state['status']='USED32_V5_ALL_REPORTS_READY_REQUIRES_INDEPENDENT_REVIEW'
except Exception as ex:state.update(status='USED32_V5_REPAIR_REQUIRED',error=repr(ex))
save();print(json.dumps(state),flush=True)
