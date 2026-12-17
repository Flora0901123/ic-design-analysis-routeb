from pathlib import Path
import json,os,signal,time,subprocess,sys,fcntl,hashlib
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';A=R/'7-审计与验收';old=E/'GPU-large-memory-signoff-sequence-v2-20261125';prior=json.loads((old/'status.json').read_text());assert prior['status']=='WAITING_FOR_32X256_PHYSICAL' and not prior['stages'];pid=prior['pid'];proc=Path('/proc')/str(pid)
if proc.exists():
 assert b'/run_large_macro_signoff_sequence_v2_20261125.py' in (proc/'cmdline').read_bytes();assert not (proc/'task'/str(pid)/'children').read_text().strip();os.kill(pid,signal.SIGTERM)
(old/'superseded.json').write_text(json.dumps({'status':'IDLE_COORDINATOR_REPLACED_FOR_USED_PORT_OPTIMIZATION','physical_jobs_untouched':True,'epoch':time.time()},indent=2))
O=E/'GPU-used-port-memory-signoff-sequence-20261125';O.mkdir(exist_ok=False);lock=(O/'controller.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB);state={'status':'WAITING_FOR_COMPLETE_INTERFACE_PARENT_PHYSICAL','pid':os.getpid(),'full_gpu_signoff':False,'stages':[]}
def save():
 p=O/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(O/'status.json')
def run(name,args=()):
 p=A/name;row={'script':name,'source_sha256':hashlib.sha256(p.read_bytes()).hexdigest(),'status':'RUNNING','start_epoch':time.time()};state['stages'].append(row);state['status']=name;save()
 with (O/(name+'.log')).open('xb') as log:
  child=subprocess.Popen([sys.executable,str(p),*args],stdout=log,stderr=subprocess.STDOUT);row['pid']=child.pid;save();code=child.wait()
 row.update(status='PROCESS_EXITED',exit_code=code,end_epoch=time.time());save();assert code==0,(name,code)
try:
 save();C=E/'GPU-standard-cell-memory-onehot-32x256-physical-v3-20261125'
 while True:
  s=json.loads((C/'status.json').read_text())
  if s['status'] not in ('GATE_LEVEL_DIFFERENTIAL','HARDENING_STANDARD_CELL_MEMORY'):break
  time.sleep(10)
 assert s['status']=='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING',s
 run('rcx_onehot_32x256_20261125.py');run('native_onehot_32x256_20261125.py',[C.name]);run('lvs_onehot_32x256_20261125.py')
 run('prove_gpu_used_port_memories_v3_20261125.py')
 for shape in ('32x256','8x1024'):
  proof=E/'GPU-used-port-memory-sequential-equivalence-v3-20261125'/shape/'status.json';assert json.loads(proof.read_text())['status']=='USED_INTERFACE_SEQUENTIAL_EQUIVALENCE_PASS',str(proof)
  run(f'harden_used_port_{shape}_20261125.py');D=E/f'GPU-used-port-memory-{shape}-physical-v1-20261125';assert json.loads((D/'status.json').read_text())['status']=='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING'
  run(f'rcx_used_port_{shape}_20261125.py');run(f'native_used_port_{shape}_20261125.py',[D.name]);run(f'lvs_used_port_{shape}_20261125.py')
 state['status']='USED_INTERFACE_MACRO_PHYSICAL_REPORTS_READY_FOR_REVIEW'
except Exception as e:state.update(status='REPAIR_REQUIRED',error=repr(e))
save();print(json.dumps(state),flush=True)
