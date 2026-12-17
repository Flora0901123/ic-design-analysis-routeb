from pathlib import Path
import json,os,sys,time,subprocess,hashlib,signal,fcntl
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';A=R/'7-审计与验收';P=E/'GPU-physical-acceptance-20261114';O=P/'whole-used-family-continuation-20261129';O.mkdir(exist_ok=False);lock=(O/'controller.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB);sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();stamp=time.strftime('%Y%m%d-%H%M%S',time.gmtime());state={'status':'WAITING_FOR_FINAL_TWO_MACRO_REPORTS','pid':os.getpid(),'source_sha256':sha(Path(__file__)),'full_gpu_signoff':False,'stages':[]}
def save():
 p=O/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(O/'status.json')
def read(p):
 for _ in range(10):
  try:return json.loads(p.read_text())
  except (OSError,json.JSONDecodeError):time.sleep(.2)
 raise RuntimeError('Unreadable report '+str(p))
def python_stage(script,args,tag):
 row={'stage':tag,'script':str(script),'source_sha256':sha(script),'start_epoch':time.time()};state['stages'].append(row);state['status']=tag;save()
 with (O/(tag+'.log')).open('xb') as log:proc=subprocess.Popen([sys.executable,str(script),*args],stdout=log,stderr=subprocess.STDOUT);row['pid']=proc.pid;save();code=proc.wait()
 row.update(exit_code=code,end_epoch=time.time());save();assert code==0,(tag,code)
 return (O/(tag+'.log')).read_text()
def verify_floorplan_inputs(F):
 report=read(F/'receipt.json');assert report['status']=='QUALIFIED_SAME_VERSION_164_MACRO_FLOORPLAN_PASS'
 for row in report['inputs'].values():assert sha(R/row['path'])==row['sha256']
 return report
save();print(json.dumps(state),flush=True)
try:
 controllers=[(E/'GPU-used32-v4-final-checks-20261129','check_used32_v4_after_physical_20261129.py','USED32_V4_ALL_REPORTS_READY_REQUIRES_INDEPENDENT_REVIEW'),(E/'GPU-used8-v7-final-checks-20261129','check_used8_v7_after_physical_20261129.py','USED8_V7_ALL_REPORTS_READY_REQUIRES_INDEPENDENT_REVIEW')]
 while True:
  ready=True
  for folder,script,finished in controllers:
   report=read(folder/'status.json')
   if report['status']==finished:continue
   assert not report['status'].endswith('_REPAIR_REQUIRED'),(folder.name,report)
   proc=Path('/proc')/str(report['pid']);assert proc.exists() and str(A/script).encode() in (proc/'cmdline').read_bytes().split(b'\0'),('Checker inactive',folder.name)
   ready=False
  if ready:break
  time.sleep(15)
 # Require independently sealed two-macro receipts before physical integration.
 while True:
  sealed=read(E/'GPU-two-large-macro-final-acceptance-20261129/status.json')
  if sealed['status']=='TWO_LARGE_MEMORY_MACROS_NOMINAL_FINAL_ACCEPTANCE_PASS':break
  assert sealed['status']!='TWO_LARGE_MACRO_ACCEPTANCE_REPAIR_REQUIRED',sealed
  proc=Path('/proc')/str(sealed['pid']);assert proc.exists() and str(A/'seal_two_large_macros_after_checks_20261129.py').encode() in (proc/'cmdline').read_bytes().split(b'\0'),'Two-macro sealer inactive'
  time.sleep(5)
 # The builder independently validates actual timing, full geometry, LVS/negative controls, antenna and activity coverage.
 raw=python_stage(A/'bind_qualified_used_family_floorplan_20261129.py',['--execute'],'same-version-floorplan');paths=[]
 for line in raw.splitlines():
  try:
   row=json.loads(line)
   if 'out' in row:paths.append(row['out'])
  except (ValueError,TypeError):pass
 assert len(paths)==1;F=Path(paths[0]);fp=verify_floorplan_inputs(F);state['floorplan_directory']=str(F);save()
 sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join,snapshot
 prepare();join();meta=read(P/'gpu-floorplan/inputs.json');exe=R/meta['openroad']['binary'];assert sha(exe)==meta['openroad']['binary_sha256'];V=P/('used-family-standard-cell-placement-'+stamp);V.mkdir(exist_ok=False)
 for name,row in fp['inputs'].items():(V/name).symlink_to(R/row['path'])
 (V/'floorplan.odb').symlink_to(F/'quadrant-floorplan.odb');text=(P/'four-quadrant-standard-cell-placement/placement.tcl').read_text().replace('set_thread_count 2','set_thread_count 1').replace('read_db floorplan.odb','read_db floorplan.odb\nset_dont_use [get_lib_cells {*/*lpflow* */*probe*}]');(V/'run.tcl').write_text(text)
 placement={'status':'RUNNING','parent_odb_sha256':sha(F/'quadrant-floorplan.odb'),'full_chip_signoff':False};state.update(status='SAME_VERSION_STANDARD_CELL_PLACEMENT',placement_directory=str(V));save()
 with (V/'openroad.log').open('xb') as log:
  proc=subprocess.Popen([str(exe),'-no_init','-exit','run.tcl'],cwd=V,env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')},stdout=log,stderr=subprocess.STDOUT,start_new_session=True);placement['pid']=proc.pid;(V/'status.json').write_text(json.dumps(placement));state['active_openroad_pid']=proc.pid;save()
  while proc.poll() is None:
   if int(Path('/sys/fs/cgroup/routeb-course-qualification/memory.current').read_text())>int(6.75*1024**3):
    os.killpg(proc.pid,signal.SIGTERM);proc.wait();placement['bounded_memory_stop']=True;break
   time.sleep(5)
 raw=(V/'openroad.log').read_text();passed=proc.returncode==0 and 'ROUTEB_GPU_ESTIMATED_PLACEMENT_STA_COMPLETE' in raw;placement.update(status='PLACEMENT_AND_ESTIMATED_STA_COMPLETE' if passed else 'PLACEMENT_FAILED',exit_code=proc.returncode,resources=snapshot());(V/'status.json').write_text(json.dumps(placement,indent=2));assert passed
 verify_floorplan_inputs(F);Q=P/('used-family-four-partitions-'+stamp);src=A/'partition_qualified_gpu_20261121.py';text=src.read_text().replace('qualified-macro-floorplan-20261121',F.name).replace('qualified-standard-cell-placement-20261121',V.name).replace('qualified-four-partitions-20261121',Q.name).replace('timeout=3600','timeout=None');script=O/'partition-same-version.py';script.write_text(text);python_stage(script,[],'same-version-connectivity-partition');q=read(Q/'status.json');assert q['status']=='QUALIFIED_FOUR_PARTITIONS_CONNECTIVITY_PASS';state.update(status='SAME_VERSION_PARTITIONS_READY_FOR_BLOCK_PHYSICAL_REBUILD',partition_directory=str(Q),partition_receipt_sha256=sha(Q/'status.json'),active_openroad_pid=None,scope='Qualified four-memory family, 164-macro floorplan, placed logic and partition connectivity only; block/top routing, full-chip native checks, actual RCX and complete workload power remain required')
except Exception as ex:state.update(status='WHOLE_FAMILY_CONTINUATION_REPAIR_REQUIRED',error=repr(ex))
save();print(json.dumps(state),flush=True)
