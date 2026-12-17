from pathlib import Path
import os,sys,json,time,hashlib,subprocess,fcntl
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';P=R/'8-本轮实验/GPU-physical-acceptance-20261114';W=P/'whole-used-family-serialized-v2-20261127';O=P/'same-version-block-input-continuation-20261127';O.mkdir(exist_ok=False);lock=(O/'controller.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB)
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def read(p):
 for _ in range(50):
  try:return json.loads(p.read_text())
  except (FileNotFoundError,json.JSONDecodeError):time.sleep(.2)
 raise RuntimeError('Expected parent stage receipt missing or not yet atomic: '+str(p))
state={'status':'WAITING_FOR_QUALIFIED_SAME_VERSION_PARTITIONS','pid':os.getpid(),'auditor_sha256':sha(Path(__file__)),'full_chip_signoff':False}
def save():
 t=O/'status.new';t.write_text(json.dumps(state,indent=2));t.replace(O/'status.json')
save()
try:
 while True:
  s=read(W/'status.json')
  if s['status']=='SAME_VERSION_PARTITIONS_READY_FOR_BLOCK_PHYSICAL_REBUILD':break
  assert s['status']!='WHOLE_FAMILY_CONTINUATION_REPAIR_REQUIRED',s
  p=Path('/proc')/str(s['pid']);assert p.exists() and str(A/'continue_whole_used_family_serialized_v2_20261127.py').encode() in (p/'cmdline').read_bytes().split(b'\0'),'Whole continuation is inactive';time.sleep(15)
 Q=Path(s['partition_directory']);F=Path(s['floorplan_directory']);assert sha(Q/'status.json')==s['partition_receipt_sha256'];B=P/('used-family-four-block-inputs-'+time.strftime('%Y%m%d-%H%M%S',time.gmtime()));script=A/'prepare_same_version_gpu_blocks_20261127.py';state.update(status='GENERATING_SAME_VERSION_BLOCK_INPUTS',parent_whole_receipt_sha256=sha(W/'status.json'),generator_sha256=sha(script),output_directory=str(B));save()
 with (O/'prepare.log').open('xb') as log:p=subprocess.Popen([sys.executable,str(script),'--floorplan',str(F),'--partition',str(Q),'--out',str(B)],stdout=log,stderr=subprocess.STDOUT);state['active_pid']=p.pid;save();code=p.wait()
 result=read(B/'status.json');assert code==0 and result['status']=='SAME_VERSION_FOUR_BLOCK_INPUTS_AND_CONNECTIVITY_PASS',(code,result);state.update(status='SAME_VERSION_BLOCK_INPUTS_READY_FOR_ROUTE',active_pid=None,output_receipt_sha256=sha(B/'status.json'),scope='Qualified same-version macro placement, block signal connectivity, port placement and logical PG binding; block/top routing and complete native checks/RCX/activity power still required')
except Exception as ex:state.update(status='SAME_VERSION_BLOCK_INPUT_CONTINUATION_REPAIR_REQUIRED',error=repr(ex))
save();print(json.dumps(state),flush=True)
