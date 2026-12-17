from pathlib import Path
import os,sys,json,time,hashlib,subprocess,fcntl
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';A=R/'7-审计与验收';O=E/'GPU-large-memory-signoff-sequence-v2-20261125';O.mkdir(exist_ok=True)
lock=(O/'controller.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB)
state={'status':'WAITING_FOR_32X256_PHYSICAL','pid':os.getpid(),'full_gpu_signoff':False,'stages':[]}
def save():
 p=O/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(O/'status.json')
def run(name,args=()):
 p=A/name;row={'script':name,'source_sha256':hashlib.sha256(p.read_bytes()).hexdigest(),'status':'RUNNING','start_epoch':time.time()};state['stages'].append(row);state['status']=name;save()
 with (O/(name+'.log')).open('xb') as log:child=subprocess.Popen([sys.executable,str(p),*args],stdout=log,stderr=subprocess.STDOUT);row['pid']=child.pid;save();code=child.wait()
 row.update(status='PROCESS_EXITED',exit_code=code,end_epoch=time.time());save();assert code==0,(name,code)
try:
 save();C=E/'GPU-standard-cell-memory-onehot-32x256-physical-v3-20261125'
 while True:
  s=json.loads((C/'status.json').read_text())
  if s['status'] not in ('GATE_LEVEL_DIFFERENTIAL','HARDENING_STANDARD_CELL_MEMORY'):break
  time.sleep(10)
 assert s['status']=='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING',s
 run('rcx_onehot_32x256_20261125.py')
 run('harden_onehot_8x1024_v3_20261125.py')
 D=E/'GPU-standard-cell-memory-onehot-8x1024-physical-v1-20261125';assert json.loads((D/'status.json').read_text())['status']=='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING'
 run('rcx_onehot_8x1024_20261125.py')
 for shape,version in [('32x256','v3'),('8x1024','v1')]:
  name=f'GPU-standard-cell-memory-onehot-{shape}-physical-{version}-20261125'
  run(f'native_onehot_{shape}_20261125.py',[name]);run(f'lvs_onehot_{shape}_20261125.py')
 state['status']='CANDIDATE_SIGNOFF_REPORTS_READY_FOR_REVIEW'
except Exception as e:state.update(status='REPAIR_REQUIRED',error=repr(e))
save();print(json.dumps(state),flush=True)
