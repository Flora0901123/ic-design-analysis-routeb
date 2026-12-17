from pathlib import Path
import json,hashlib,time,subprocess,fcntl,shutil,sys,os
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));A=R/'7-审计与验收';O=R/'8-本轮实验/GPU-frozen12-timed-pair-20261120';H=O/'resume-support-20261120';H.mkdir(exist_ok=True);sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
prepare();join();old=A/'run_gpu_frozen12_timed_pair_20261120.py';new=A/'run_gpu_frozen12_timed_pair_7200s_20261120.py';sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
with (H/'watch.lock').open('a') as watch:
 fcntl.flock(watch,fcntl.LOCK_EX|fcntl.LOCK_NB)
 text=old.read_text(encoding='utf-8-sig');(H/'original-runner.py').write_text(text)
 needle="   assert exit_code==0,(index,variant,exit_code)";assert text.count(needle)==1
 replacement="   if exit_code!=0:\n    save(receipt,{'status':'RTL_RUN_FAILED','identity':identity,'index':index,'variant':variant,'exit_code':exit_code,'log_sha256':sha(D/'run.log')});state.update(status='RTL_RUN_FAILED');save(O/'status.json',state)\n"+needle
 text=text.replace("D,'run.log',3600,env)","D,'run.log',7200,env)").replace(needle,replacement)
 if new.exists():assert new.read_text()==text
 else:new.write_text(text)
 state={'status':'MONITORING_EXISTING_CONTROLLER','original_runner_sha256':sha(old),'resumed_runner_sha256':sha(new),'policy':'one restart only after all matching controllers/hosts end and batch lock is free; preserve all partial attempts; completed cases require original SHA verification; 7200s host limit, hardware and input unchanged','pid':os.getpid(),'restarts':0}
 def save():
  (H/'status.tmp').write_text(json.dumps(state,indent=2));(H/'status.tmp').replace(H/'status.json')
 save();deadline=time.monotonic()+48*3600;child=None
 while time.monotonic()<deadline:
  if (O/'STOP_RESUME').exists():state['status']='EXPLICIT_STOP_FILE';save();break
  try:batch=json.loads((O/'status.json').read_text())
  except (FileNotFoundError,json.JSONDecodeError):time.sleep(5);continue
  state['records']=len(batch.get('records',[]));state['active']=batch.get('active');state['observed_epoch']=time.time()
  if batch['status']=='FROZEN12_BASELINE_OPTIMIZED_RTL_AND_TIMING_VERIFIED':
   state['status']='ALL24_RTL_RECORDS_COMPLETE';save();break
  alive=[]
  for p in Path('/proc').glob('[0-9]*'):
   try:
    args=[x.decode() for x in (p/'cmdline').read_bytes().split(b'\0') if x]
    if len(args)>1 and args[1] in (str(old),str(new)):alive.append(int(p.name))
    elif args and args[0].startswith(str(O)+'/') and args[0].endswith('/host'):alive.append(int(p.name))
   except (FileNotFoundError,ProcessLookupError,PermissionError):pass
  if alive:state['active_pids']=alive;save();time.sleep(5);continue
  if state['restarts']>=1:state.update(status='RESTART_ENDED_WITHOUT_FULL_BATCH',child_exit_code=child.poll() if child else None);save();break
  with (O/'batch.lock').open('a') as lock:
   try:fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB)
   except BlockingIOError:time.sleep(5);continue
   stamp=str(time.time_ns());archive=H/('interruption-'+stamp);archive.mkdir();shutil.copy2(O/'status.json',archive/'prior-batch-status.json');moved=[]
   for D in O.glob('[0-9][0-9]/*'):
    receipt=D/'status.json'
    if not D.is_dir() or not receipt.exists():continue
    row=json.loads(receipt.read_text())
    if row['status']=='RTL_OUTPUT_AND_TIMING_VERIFIED':continue
    assert D.resolve().is_relative_to(O.resolve());dest=archive/(D.parent.name+'-'+D.name);D.rename(dest);moved.append(str(dest.relative_to(O)))
   (archive/'resume.json').write_text(json.dumps({'preserved_partial_directories':moved,'old_source_sha256':sha(old),'new_source_sha256':sha(new),'boundary_change':'host simulation timeout 3600 to 7200 seconds only; kernel/hardware/input fixed'},indent=2))
  log=(H/('resumed-controller-'+stamp+'.log')).open('xb');child=subprocess.Popen(['python3','-u',str(new)],stdout=log,stderr=subprocess.STDOUT,start_new_session=True);log.close();state.update(status='RESUMED_CONTROLLER_RUNNING',restarts=1,resumed_pid=child.pid);save();time.sleep(5)
 else:state['status']='FINITE_48H_MONITOR_LIMIT';save()
 print(json.dumps(state))