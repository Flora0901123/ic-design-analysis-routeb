"""Adapted from check_used8_v7_after_physical_20261129.py.
Only difference: activity stage uses the 5400 s-timeout variant
instead of the 1200 s original. No physical criterion changed."""
from pathlib import Path
import os,json,time,subprocess,sys,hashlib,fcntl
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';A=R/'7-审计与验收';C=E/'GPU-used-port-memory-8x1024-physical-v7-20261127';O=E/'GPU-used8-v7-final-checks-20261129';O.mkdir(exist_ok=False);lock=(O/'controller.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB)
state={'status':'WAITING_FOR_USED8_V7_EXPORT','pid':os.getpid(),'full_gpu_signoff':False,'stages':[]}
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
  name=('check_used_macro_full_gds_antenna_20261125.py' if phase=='antenna' else 'native_used_port_8x1024_v6_20261127.py' if phase=='native' else ('activity_used_port_8x1024_v7_timeout_resume_20261209.py' if phase=='activity' else f'{phase}_used_port_8x1024_v7_20261127.py'));args=[C.name,'8x1024'] if phase=='antenna' else [C.name] if phase=='native' else []
  p=A/name;row={'script':name,'source_sha256':hashlib.sha256(p.read_bytes()).hexdigest(),'start_epoch':time.time()};state['stages'].append(row);state['status']=phase;save()
  with (O/(phase+'.log')).open('xb') as log:proc=subprocess.Popen([sys.executable,str(p),*args],stdout=log,stderr=subprocess.STDOUT);row['pid']=proc.pid;save();code=proc.wait()
  row.update(exit_code=code,end_epoch=time.time());save();assert code==0,(phase,code)
 state['status']='USED8_V7_ALL_REPORTS_READY_REQUIRES_INDEPENDENT_REVIEW'
except Exception as ex:state.update(status='USED8_V7_REPAIR_REQUIRED',error=repr(ex))
save();print(json.dumps(state),flush=True)

