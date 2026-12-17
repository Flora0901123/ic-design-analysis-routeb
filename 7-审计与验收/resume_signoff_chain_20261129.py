from pathlib import Path
import os,sys,json,subprocess,time,hashlib,traceback
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';C8=E/'GPU-used-port-memory-8x1024-physical-v7-20261127';O=E/'GPU-signoff-recovery-20261129';O.mkdir(exist_ok=False)
specs=[(E/'GPU-used32-v3-final-checks-20261128','check_used32_v3_after_physical_20261128.py'),(C8/'serialized-round-controller-20261128','continue_used8_v7_after_used32_v3_20261128.py'),(E/'GPU-used8-v7-final-checks-20261128','check_used8_v7_after_physical_20261128.py'),(E/'GPU-family-shared-clock-gate-continuation-20261128','check_gate_family_after_exports_20261128.py'),(P/'whole-used-family-continuation-20261128','continue_whole_used_family_20261128.py'),(P/'same-version-block-input-continuation-20261128','continue_same_version_block_inputs_20261128.py'),(P/'same-version-four-block-implementation-20261128','implement_same_version_gpu_blocks_20261128.py'),(P/'same-version-four-block-nominal-checks-20261128','check_same_version_gpu_blocks_20261128.py'),(P/'same-version-whole-top-physical-20261128','implement_same_version_gpu_top_20261128.py'),(E/'GPU-two-large-macro-final-acceptance-20261128','seal_two_large_macros_after_checks_20261128.py')]
for f in Path('/proc').glob('[0-9]*/cmdline'):
 try:args=f.read_bytes().split(b'\0')
 except OSError:continue
 assert not any(str(A/script).encode() in args for _,script in specs),('Controller already live',f)
for f in Path('/proc').glob('[0-9]*/comm'):
 try:assert f.read_text().strip()!='openroad','OpenROAD already live'
 except FileNotFoundError:pass
Path('/sys/fs/cgroup/cgroup.subtree_control').write_text('+cpu +memory');sys.path.insert(0,str(A));from qualification_resource_guard import prepare
prepare();stamp=time.strftime('%Y%m%d-%H%M%S',time.gmtime());state={'status':'RESTORING_SIGNOFF_CHAIN_AFTER_VERIFIED_WSL_RESTART','pid':os.getpid(),'children':[],'full_gpu_signoff':False};children=[]
def save():
 p=O/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(O/'status.json')
save()
try:
 for folder,script in specs:
  if folder.exists():
   assert folder.resolve().is_relative_to(R.resolve());dest=folder.with_name(folder.name+'-before-recovery-'+stamp);assert not dest.exists();folder.rename(dest)
 for i,(folder,script) in enumerate(specs):
  with (O/(str(i)+'-'+script+'.log')).open('xb') as log:p=subprocess.Popen([sys.executable,str(A/script)],stdout=log,stderr=subprocess.STDOUT)
  children.append(p);state['children'].append({'script':script,'pid':p.pid,'source_sha256':hashlib.sha256((A/script).read_bytes()).hexdigest(),'status_directory':str(folder)});save()
  for _ in range(150):
   if (folder/'status.json').exists():break
   assert p.poll() is None,('Bootstrap failed',script,p.returncode)
   time.sleep(.1)
  else:raise RuntimeError('No initial state '+script)
 state['status']='LIVE_CHAIN_RESTORED_REMAINING_MACRO_CHECKS_RUNNING';save()
 while any(p.poll() is None for p in children):
  for row,p in zip(state['children'],children):row['exit_code']=p.poll()
  save();time.sleep(10)
 state['status']='CHAIN_FINISHED_REQUIRES_INDEPENDENT_ACCEPTANCE_REVIEW';save()
except Exception as ex:
 state.update(status='CHAIN_RECOVERY_REPAIR_REQUIRED',error=repr(ex),traceback=traceback.format_exc());save()
 while any(p.poll() is None for p in children):time.sleep(10)
 raise
