from pathlib import Path
import os,json,time,subprocess,sys,hashlib,fcntl
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';A=R/'7-审计与验收';C=E/'GPU-used-port-memory-32x256-physical-v3-20261128';O=E/'GPU-used32-v3-final-checks-20261128';O.mkdir(exist_ok=False);lock=(O/'controller.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB)
state={'status':'WAITING_FOR_USED32_V3_EXPORT','pid':os.getpid(),'full_gpu_signoff':False,'stages':[]}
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
 strict=json.loads((C/'strict-native-acceptance-20261125/acceptance.json').read_text());precise=json.loads((C/'precise-actual-tt-check-20261128/status.json').read_text());assert strict['status']=='SINGLE_MACRO_FULL_GDS_DRC_AND_STRICT_LVS_PASS' and strict['drc_counts']==[0] and all(v['rejected'] for v in strict['negative_controls'].values());assert precise['status']=='PRECISE_ACTUAL_TT_SPEF_TIMING_AND_SIGNAL_COVERAGE_PASS' and precise['hold_slack_ns']>=0 and precise['source_odb_sha256']==hashlib.sha256((C/'routed.odb').read_bytes()).hexdigest();assert strict['gds_sha256']==hashlib.sha256((C/'native-full-gds-check-v2/routeb_sc_gpu_memory_32x256.gds').read_bytes()).hexdigest()
 for phase in ('activity','antenna'):
  name=('check_used_macro_full_gds_antenna_20261125.py' if phase=='antenna' else 'native_used_port_32x256_20261125.py' if phase=='native' else f'{phase}_used_port_32x256_v3_20261128.py');args=[C.name,'32x256'] if phase=='antenna' else [C.name] if phase=='native' else []
  p=A/name;row={'script':name,'source_sha256':hashlib.sha256(p.read_bytes()).hexdigest(),'start_epoch':time.time()};state['stages'].append(row);state['status']=phase;save()
  with (O/(phase+'.log')).open('xb') as log:proc=subprocess.Popen([sys.executable,str(p),*args],stdout=log,stderr=subprocess.STDOUT);row['pid']=proc.pid;save();code=proc.wait()
  row.update(exit_code=code,end_epoch=time.time());save();assert code==0,(phase,code)
 state['status']='USED32_V3_ALL_REPORTS_READY_REQUIRES_INDEPENDENT_REVIEW'
except Exception as ex:state.update(status='USED32_V3_REPAIR_REQUIRED',error=repr(ex))
save();print(json.dumps(state),flush=True)
