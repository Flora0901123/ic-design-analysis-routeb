from pathlib import Path
import os,sys,json,subprocess,time,hashlib,fcntl,traceback
"""Same-version whole-GPU signoff chain, resumed after a WSL restart.

Differences from resume_v5_same_version_signoff_chain_20261129.py:
  - The two-macro sealer already finished offline (see
    seal_two_large_macros_after_checks_20261202.py), so its receipt is verified
    here instead of being started again.
  - The old live-PID preconditions for the two macro checkers are replaced by
    verification of their signed *_ALL_REPORTS_READY_* receipts (all stages
    exit 0, full_gpu_signoff false). The checkers themselves had already
    completed before the restart.
All downstream stages are started as live child processes exactly as before, so
their own parent-PID liveness checks remain meaningful.
"""
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';O=E/'GPU-v5-same-version-chain-20261129'
specs=[(E/'GPU-family-shared-clock-gate-continuation-20261129','check_gate_family_after_exports_20261129.py'),(P/'whole-used-family-continuation-20261129','continue_whole_used_family_20261129.py'),(P/'same-version-block-input-continuation-20261129','continue_same_version_block_inputs_20261129.py'),(P/'same-version-four-block-implementation-20261129','implement_same_version_gpu_blocks_20261129.py'),(P/'same-version-four-block-nominal-checks-20261129','check_same_version_gpu_blocks_20261129.py'),(P/'same-version-whole-top-physical-20261129','implement_same_version_gpu_top_20261129.py')]
for f in Path('/proc').glob('[0-9]*/cmdline'):
 try:args=f.read_bytes().split(b'\0')
 except OSError:continue
 assert not any(str(A/script).encode() in args for _,script in specs),('Controller already live',f)
for folder,_ in specs:assert not folder.exists(),folder
def read(p):return json.loads(Path(p).read_text())
def sha(p):
 h=hashlib.sha256()
 with Path(p).open('rb') as f:
  for b in iter(lambda:f.read(1<<20),b''):h.update(b)
 return h.hexdigest()
for folder,ready in [('GPU-used32-v5-final-checks-20261129','USED32_V5_ALL_REPORTS_READY_REQUIRES_INDEPENDENT_REVIEW'),('GPU-used8-v7-final-checks-20261129','USED8_V7_ALL_REPORTS_READY_REQUIRES_INDEPENDENT_REVIEW')]:
 s=read(E/folder/'status.json');assert s['status']==ready,(folder,s['status']);assert s.get('full_gpu_signoff') is False;assert all(x.get('exit_code')==0 for x in s.get('stages') or []),(folder,'stage failure')
sealed=read(E/'GPU-two-large-macro-final-acceptance-20261129/status.json');assert sealed['status']=='TWO_LARGE_MEMORY_MACROS_NOMINAL_FINAL_ACCEPTANCE_PASS',sealed['status']
O.mkdir(exist_ok=False);lock=(O/'controller.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB);state={'status':'STARTING_SAME_VERSION_CHAIN_AFTER_TWO_MACRO_SEAL','pid':os.getpid(),'full_gpu_signoff':False,'children':[],'sealed_receipt_sha256':sha(E/'GPU-two-large-macro-final-acceptance-20261129/status.json')};children=[]
def save():
 t=O/'status.new';t.write_text(json.dumps(state,indent=2));t.replace(O/'status.json')
try:
 save()
 for i,(folder,script) in enumerate(specs):
  with (O/(str(i)+'-'+script+'.log')).open('xb') as log:p=subprocess.Popen([sys.executable,str(A/script)],stdout=log,stderr=subprocess.STDOUT)
  children.append(p);state['children'].append({'script':script,'pid':p.pid,'source_sha256':sha(A/script),'status_directory':str(folder)});save()
  for _ in range(150):
   if (folder/'status.json').exists():break
   assert p.poll() is None,('Bootstrap failed',script,p.returncode)
   time.sleep(.1)
  else:raise RuntimeError('No initial state '+script)
 state['status']='SAME_VERSION_CHAIN_LIVE_AFTER_TWO_MACRO_SEAL';save();print(json.dumps(state),flush=True)
 while any(p.poll() is None for p in children):
  for row,p in zip(state['children'],children):row['exit_code']=p.poll()
  save();time.sleep(10)
 state['status']='CHAIN_FINISHED_REQUIRES_INDEPENDENT_ACCEPTANCE_REVIEW';save()
except Exception as ex:
 state.update(status='CHAIN_RECOVERY_REPAIR_REQUIRED',error=repr(ex),traceback=traceback.format_exc());save()
 while any(p.poll() is None for p in children):time.sleep(10)
 raise
