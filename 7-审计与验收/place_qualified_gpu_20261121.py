from pathlib import Path
import os,sys,json,time,hashlib,subprocess,signal
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));P=R/'8-本轮实验/GPU-physical-acceptance-20261114';F=P/'qualified-macro-floorplan-20261121';O=P/'qualified-standard-cell-placement-20261121';O.mkdir(exist_ok=False)
sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join,snapshot
Path('/sys/fs/cgroup/cgroup.subtree_control').write_text('+cpu +memory');prepare();join();sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());parent=json.loads((F/'status.json').read_text());assert parent['status']=='QUALIFIED_MACROS_BOUND_AND_FLOORPLANNED'
for name,row in parent['inputs'].items():
 source=Path(row['path']);assert sha(source)==row['sha256'];(O/name).symlink_to(source)
(O/'floorplan.odb').symlink_to(F/'quadrant-floorplan.odb');tcl=(P/'four-quadrant-standard-cell-placement/placement.tcl').read_text().replace('set_thread_count 2','set_thread_count 1');(O/'run.tcl').write_text(tcl);exe=R/meta['openroad']['binary'];assert sha(exe)==meta['openroad']['binary_sha256'];env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')};state={'status':'RUNNING','parent_odb_sha256':sha(F/'quadrant-floorplan.odb'),'full_chip_signoff':False};start=time.monotonic()
with (O/'openroad.log').open('xb') as log:
 p=subprocess.Popen([str(exe),'-no_init','-exit','run.tcl'],cwd=O,env=env,stdout=log,stderr=subprocess.STDOUT,start_new_session=True);state['pid']=p.pid;(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state),flush=True)
 while p.poll() is None:
  if time.monotonic()-start>3600 or int(Path('/sys/fs/cgroup/routeb-course-qualification/memory.current').read_text())>7*1024**3:
   os.killpg(p.pid,signal.SIGTERM);p.wait();state['bounded_stop']=True;break
  time.sleep(5)
raw=(O/'openroad.log').read_text();state.update(status='PLACEMENT_AND_ESTIMATED_STA_COMPLETE' if p.returncode==0 and 'ROUTEB_GPU_ESTIMATED_PLACEMENT_STA_COMPLETE' in raw else 'PLACEMENT_FAILED',exit_code=p.returncode,elapsed_seconds=time.monotonic()-start,resources=snapshot());(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state),flush=True)