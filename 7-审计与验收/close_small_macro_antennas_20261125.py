from pathlib import Path
import json,subprocess,sys,time,hashlib
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';A=R/'7-审计与验收';O=E/'GPU-small-memory-antenna-closure-20261125';O.mkdir(exist_ok=False);state={'status':'WAITING_FOR_8X128_ANTENNA_REPAIR','pid':__import__('os').getpid(),'full_gpu_signoff':False,'stages':[]}
def save():(O/'status.json').write_text(json.dumps(state,indent=2))
def run(name,args=()):
 p=A/name;state['status']=name;row={'script':name,'source_sha256':hashlib.sha256(p.read_bytes()).hexdigest(),'start_epoch':time.time()};state['stages'].append(row);save()
 with (O/(name+'.log')).open('xb') as f:proc=subprocess.Popen([sys.executable,str(p),*args],stdout=f,stderr=subprocess.STDOUT);row['pid']=proc.pid;save();code=proc.wait()
 row.update(exit_code=code,end_epoch=time.time());save();assert code==0,(name,code)
try:
 save();C=E/'GPU-standard-cell-memory-8x128-physical-v12-20261125'
 while json.loads((C/'status.json').read_text())['status']=='ANTENNA_JUMPER_REPAIR_RUNNING':time.sleep(5)
 assert json.loads((C/'status.json').read_text())['status']=='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING'
 for shape,folder in [('8x128',C.name),('20x64','GPU-standard-cell-memory-20x64-physical-v3-20261125')]:
  if shape=='20x64':run('repair_sc20_antenna_diodes_v3_20261125.py');assert json.loads((E/folder/'status.json').read_text())['status']=='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING'
  for phase in ('rcx','native','lvs','strict','activity'):
   run(f'{phase}_antenna_closed_{shape}_20261125.py',[folder] if phase=='native' else ())
 state['status']='SMALL_MACRO_ANTENNA_CLOSURE_REPORTS_READY_FOR_REVIEW'
except Exception as e:state.update(status='REPAIR_REQUIRED',error=repr(e))
save();print(json.dumps(state),flush=True)
