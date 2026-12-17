from pathlib import Path
import json,subprocess,sys,time,hashlib,fcntl,os
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';A=R/'7-审计与验收';O=E/'GPU-used-macro-final-checks-20261127';O.mkdir(exist_ok=False);lock=(O/'controller.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB);state={'status':'WAITING_FOR_LIVE_USED32_ROUTING','pid':os.getpid(),'full_gpu_signoff':False,'stages':[],'macros':{}}
def save():
 p=O/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(O/'status.json')
def read(p):
 for _ in range(10):
  try:return json.loads(p.read_text())
  except (FileNotFoundError,json.JSONDecodeError):time.sleep(.2)
 raise RuntimeError('Unreadable receipt '+str(p))
def run(name,args=()):
 p=A/name;row={'script':name,'source_sha256':hashlib.sha256(p.read_bytes()).hexdigest(),'start_epoch':time.time()};state['stages'].append(row);state['status']=name;save()
 with (O/(shape+'__'+name+'.log')).open('xb') as f:proc=subprocess.Popen([sys.executable,str(p),*args],stdout=f,stderr=subprocess.STDOUT);row['pid']=proc.pid;save();code=proc.wait()
 row.update(exit_code=code,end_epoch=time.time());save();assert code==0,(name,code)
for shape in ('32x256','8x1024'):
 try:
  proof=read(E/'GPU-used-port-memory-sequential-equivalence-v6-20261125'/shape/'status.json');assert proof['status']=='USED_INTERFACE_SEQUENTIAL_EQUIVALENCE_PASS'
  for rel,sha in proof['source_sha256'].items():assert hashlib.sha256((R/rel).read_bytes()).hexdigest()==sha,rel
  C=E/('GPU-used-port-memory-8x1024-physical-v4-20261127' if shape=='8x1024' else 'GPU-used-port-memory-32x256-physical-v1-20261125');state['status']='WAITING_FOR_'+shape+'_PHYSICAL_EXPORT';save()
  while True:
   s=read(C/'status.json')
   if s['status'] not in ('GATE_LEVEL_DIFFERENTIAL','HARDENING_STANDARD_CELL_MEMORY','GLOBAL_ROUTE_EXPORTED_DETAILED_ROUTE_PENDING','PREDECODE_DRIVE_REPAIR_RUNNING'):break
   time.sleep(10)
  assert s['status']=='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING',s
  for phase in ('rcx','native','lvs','strict','activity'):run(f'{phase}_used_port_8x1024_v4_20261127.py' if shape=='8x1024' else f'{phase}_used_port_{shape}_20261125.py',[C.name] if phase=='native' else ())
  run('check_used_macro_full_gds_antenna_20261125.py',[C.name,shape]);timing=read(C/'rcx-tt-timing/status.json');antenna=read(C/'native-gds-antenna-20261125/status.json');strict=read(C/'strict-native-acceptance-20261125/acceptance.json');state['macros'][shape]={'status':'FINAL_REPORTS_RECORDED','rcx_timing':timing['status'],'native_antenna':antenna['status'],'strict_geometry_lvs':strict['status'],'full_gpu_signoff':False}
 except Exception as e:state['macros'][shape]={'status':'MACRO_REPAIR_REQUIRED','error':repr(e),'full_gpu_signoff':False}
 save()
state['status']='USED_MACRO_REPORTS_READY_FOR_REVIEW';save();print(json.dumps(state),flush=True)
