from pathlib import Path
import os,json,time,subprocess,hashlib,sys,fcntl
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';A=R/'7-审计与验收';O=E/'GPU-family-shared-clock-gate-serialized-v2-20261127';O.mkdir(exist_ok=False);lock=(O/'controller.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB);state={'status':'WAITING_FOR_TWO_PHYSICAL_MACRO_EXPORTS','pid':os.getpid(),'full_gpu_signoff':False}
def save():
 p=O/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(O/'status.json')
save();print(json.dumps(state),flush=True)
try:
 folders=[E/'GPU-used-port-memory-32x256-physical-v2-20261127',E/'GPU-used-port-memory-8x1024-physical-v7-20261127']
 while True:
  ready=True
  for C in folders:
   try:s=json.loads((C/'status.json').read_text())
   except (OSError,json.JSONDecodeError):ready=False;continue
   if s['status']=='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING':continue
   assert s['status'] in ('PREDECODE_DRIVE_REPAIR_RUNNING','GLOBAL_ROUTE_EXPORTED_DETAILED_ROUTE_PENDING','HARDENING_STANDARD_CELL_MEMORY'),(C.name,s)
   ready=False
  if ready:break
  time.sleep(15)
 p=A/'verify_gate_used_family_shared_clock_boundary_20261127.py';state.update(status='RUNNING_ALL_GATE_CAPTURE_BOUNDARY_TEST',script_sha256=hashlib.sha256(p.read_bytes()).hexdigest());save()
 with (O/'test.log').open('xb') as log:proc=subprocess.Popen([sys.executable,str(p),'--gate'],stdout=log,stderr=subprocess.STDOUT);state['test_pid']=proc.pid;save();code=proc.wait()
 assert code==0;accept=E/'GPU-used-family-shared-clock-boundary-acceptance-20261127.json';report=json.loads(accept.read_text());assert report['status']=='SAME_VERSION_FOUR_GATE_MACRO_SHARED_CLOCK_BOUNDARY_PASS';assert len(report['cases'])==4 and all(row['status']=='PASS' for row in report['cases']);state.update(status='FINAL_GATE_FAMILY_CLOCK_BOUNDARY_PASS',acceptance_sha256=hashlib.sha256(accept.read_bytes()).hexdigest())
except Exception as ex:state.update(status='GATE_FAMILY_CLOCK_BOUNDARY_REPAIR_REQUIRED',error=repr(ex))
save();print(json.dumps(state),flush=True)
