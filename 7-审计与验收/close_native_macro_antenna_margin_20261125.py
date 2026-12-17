from pathlib import Path
import json,subprocess,sys,hashlib,time,os
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';A=R/'7-审计与验收';O=E/'GPU-native-antenna-margin-closure-20261125';O.mkdir(exist_ok=False);state={'status':'STARTING','pid':os.getpid(),'full_gpu_signoff':False,'stages':[]}
def save():
 p=O/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(O/'status.json')
def run(name,args=()):
 p=A/name;row={'script':name,'source_sha256':hashlib.sha256(p.read_bytes()).hexdigest(),'start_epoch':time.time()};state['stages'].append(row);state['status']=name;save()
 with (O/(name+'.log')).open('xb') as f:proc=subprocess.Popen([sys.executable,str(p),*args],stdout=f,stderr=subprocess.STDOUT);row['pid']=proc.pid;save();code=proc.wait()
 row.update(exit_code=code,end_epoch=time.time());save();assert code==0,(name,code)
try:
 for shape,folder in [('8x128','GPU-standard-cell-memory-8x128-physical-v13-20261125'),('20x64','GPU-standard-cell-memory-20x64-physical-v4-20261125')]:
  run(f'repair_native_antenna_margin_{shape}_20261125.py');C=E/folder;assert json.loads((C/'status.json').read_text())['status']=='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING'
  for phase in ('rcx','native','lvs','strict','activity'):run(f'{phase}_native_antenna_margin_{shape}_20261125.py',[folder] if phase=='native' else ())
  run('check_one_macro_full_gds_antenna_20261125.py',[folder,shape]);assert json.loads((C/'native-gds-antenna-20261125/status.json').read_text())['status']=='COMPLETE_GDS_NATIVE_ANTENNA_PASS'
 state['status']='BOTH_MACROS_NATIVE_ANTENNA_REPORTS_READY_FOR_REVIEW'
except Exception as e:state.update(status='REPAIR_REQUIRED',error=repr(e))
save();print(json.dumps(state),flush=True)
