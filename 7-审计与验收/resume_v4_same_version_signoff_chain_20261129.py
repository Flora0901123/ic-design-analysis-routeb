from pathlib import Path
import os,sys,json,subprocess,time,hashlib,fcntl,traceback
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';O=E/'GPU-v4-same-version-chain-20261129'
specs=[(E/'GPU-two-large-macro-final-acceptance-20261129','seal_two_large_macros_after_checks_20261129.py'),(E/'GPU-family-shared-clock-gate-continuation-20261129','check_gate_family_after_exports_20261129.py'),(P/'whole-used-family-continuation-20261129','continue_whole_used_family_20261129.py'),(P/'same-version-block-input-continuation-20261129','continue_same_version_block_inputs_20261129.py'),(P/'same-version-four-block-implementation-20261129','implement_same_version_gpu_blocks_20261129.py'),(P/'same-version-four-block-nominal-checks-20261129','check_same_version_gpu_blocks_20261129.py'),(P/'same-version-whole-top-physical-20261129','implement_same_version_gpu_top_20261129.py')]
for f in Path('/proc').glob('[0-9]*/cmdline'):
 try:args=f.read_bytes().split(b'\0')
 except OSError:continue
 assert not any(str(A/script).encode() in args for _,script in specs),('Controller already live',f)
for folder,_ in specs:assert not folder.exists(),folder
for folder,script in [(E/'GPU-used32-v4-final-checks-20261129','check_used32_v4_after_physical_20261129.py'),(E/'GPU-used8-v7-final-checks-20261129','check_used8_v7_after_physical_20261129.py')]:
 s=json.loads((folder/'status.json').read_text());args=(Path('/proc')/str(s['pid'])/'cmdline').read_bytes().split(b'\0');assert str(A/script).encode() in args
O.mkdir(exist_ok=False);lock=(O/'controller.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB);state={'status':'STARTING_V4_SAME_VERSION_CHAIN','pid':os.getpid(),'full_gpu_signoff':False,'children':[]};children=[]
def save():
 t=O/'status.new';t.write_text(json.dumps(state,indent=2));t.replace(O/'status.json')
try:
 save()
 for i,(folder,script) in enumerate(specs):
  with (O/(str(i)+'-'+script+'.log')).open('xb') as log:p=subprocess.Popen([sys.executable,str(A/script)],stdout=log,stderr=subprocess.STDOUT)
  children.append(p);state['children'].append({'script':script,'pid':p.pid,'source_sha256':hashlib.sha256((A/script).read_bytes()).hexdigest(),'status_directory':str(folder)});save()
  for _ in range(150):
   if (folder/'status.json').exists():break
   assert p.poll() is None,('Bootstrap failed',script,p.returncode)
   time.sleep(.1)
  else:raise RuntimeError('No initial state '+script)
 state['status']='V4_SAME_VERSION_CHAIN_LIVE_WAITING_FOR_MACRO_QUALIFICATION';save();print(json.dumps(state),flush=True)
 while any(p.poll() is None for p in children):
  for row,p in zip(state['children'],children):row['exit_code']=p.poll()
  save();time.sleep(10)
 state['status']='CHAIN_FINISHED_REQUIRES_INDEPENDENT_ACCEPTANCE_REVIEW';save()
except Exception as ex:
 state.update(status='V4_CHAIN_REPAIR_REQUIRED',error=repr(ex),traceback=traceback.format_exc());save()
 while any(p.poll() is None for p in children):time.sleep(10)
 raise
