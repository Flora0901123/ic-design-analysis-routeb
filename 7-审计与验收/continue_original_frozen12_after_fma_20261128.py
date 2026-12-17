from pathlib import Path
import os,sys,json,time,hashlib,subprocess,fcntl
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';F=E/'GPU-FMA整机LLM闭环-20261127';B=E/'GPU-frozen12-timed-pair-20261120';O=E/'GPU-frozen12-original-locked-pair-continuation-20261128';O.mkdir(exist_ok=False)
def read(p):return json.loads(p.read_text())
def sha(p):
 h=hashlib.sha256()
 with p.open('rb') as f:
  for data in iter(lambda:f.read(1024*1024),b''):h.update(data)
 return h.hexdigest()
state={'status':'WAITING_FOR_FRESH_FMA_QUESTION_TO_RELEASE_SIMULATION_CPU','pid':os.getpid(),'source_sha256':sha(Path(__file__)),'full_gpu_signoff':False,'scope':'Complete the existing baseline/optimized algorithm timing pairs on their original locked RTL library. This cohort is separate from the FMA circuit candidate; no mixed-library 12-question or silicon latency claim.'}
def save():
 t=O/'status.new';t.write_text(json.dumps(state,indent=2));t.replace(O/'status.json')
save()
try:
 while True:
  s=read(F/'status.json')
  if s['status']=='FMA_CIRCUIT_FULL_GPU_LLM_ONE_FROZEN_QUESTION_VERIFIED':break
  assert s['status']!='FAILED',s
  p=Path('/proc')/str(s['active_pid']);assert p.exists() and str(F/'frozen09/host').encode() in (p/'cmdline').read_bytes().split(b'\0'),'FMA host inactive';time.sleep(15)
 state['preceding_fma_question_receipt_sha256']=sha(F/'status.json');state['status']='VALIDATING_ORIGINAL_LOCKED_PAIR_CACHE';save()
 accepted=read(E/'GPU-LLM-staged-optimized-checkpoints-1795150872290260428/independent-full-model-acceptance.json')
 for name,row in accepted['actual_loaded_libraries'].items():assert sha(Path(row['path']))==row['sha256'],name
 state['original_locked_library_sha256']={n:r['sha256'] for n,r in accepted['actual_loaded_libraries'].items()}
 # Explicitly reject any live writer before moving interrupted attempt directories.
 for p in Path('/proc').glob('[0-9]*/cmdline'):
  try:
   if int(p.parent.name)==os.getpid():continue
   cwd=(p.parent/'cwd').resolve();assert not (cwd==B or B in cwd.parents),'Original timing batch still has an active process'
   assert str(A/'run_gpu_frozen12_timed_pair_7200s_20261120.py').encode() not in p.read_bytes().split(b'\0'),'Existing timing controller'
  except FileNotFoundError:pass
 with (B/'batch.lock').open('a') as lock:
  fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB);prior=read(B/'status.json');(O/'prior-aggregate-status.json').write_text(json.dumps(prior,indent=2));state['prior_aggregate_sha256']=sha(O/'prior-aggregate-status.json');archived=[]
  for i in range(12):
   for variant in ('baseline','optimized'):
    D=B/f'{i:02d}'/variant
    if not D.exists():continue
    f=D/'status.json';assert f.exists(),D;row=read(f)
    if row['status']=='RTL_OUTPUT_AND_TIMING_VERIFIED':assert sha(D/'run.log')==row['log_sha256'] and sha(D/'result.bin')==row['result_sha256'];continue
    assert D.resolve().parent==(B/f'{i:02d}').resolve() and B.resolve() in D.resolve().parents
    target=D.with_name(variant+'-interrupted-'+time.strftime('%Y%m%d-%H%M%S',time.gmtime()));assert not target.exists() and target.parent.resolve()==D.parent.resolve();old_sha=sha(f);D.rename(target);archived.append({'original':str(D.relative_to(R)),'archive':str(target.relative_to(R)),'prior_status_sha256':old_sha})
  state['archived_partial_attempts']=archived;save()
 script=A/'run_gpu_frozen12_timed_pair_7200s_20261120.py';state.update(status='CONTINUING_ORIGINAL_LOCKED_12_QUESTION_TIMING_PAIRS',driver_sha256=sha(script));save()
 with (O/'batch.log').open('xb') as log:p=subprocess.Popen([sys.executable,str(script)],stdout=log,stderr=subprocess.STDOUT);state['batch_pid']=p.pid;save();code=p.wait()
 result=read(B/'status.json');assert code==0 and result['status']=='FROZEN12_BASELINE_OPTIMIZED_RTL_AND_TIMING_VERIFIED' and len(result['records'])==24,(code,result['status']);state.update(status='ORIGINAL_LOCKED_12_QUESTION_TIMING_PAIRS_READY_FOR_INDEPENDENT_SEAL',exit_code=code,result_receipt_sha256=sha(B/'status.json'))
except Exception as ex:state.update(status='ORIGINAL_LOCKED_PAIR_CONTINUATION_REPAIR_REQUIRED',error=repr(ex))
save();print(json.dumps(state),flush=True)
