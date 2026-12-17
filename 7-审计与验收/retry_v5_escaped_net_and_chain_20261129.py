from pathlib import Path
import os,sys,json,time,subprocess,signal,shutil,hashlib,traceback
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';C5=E/'GPU-used-port-memory-32x256-physical-v5-20261129';C8=E/'GPU-used-port-memory-8x1024-physical-v7-20261127';O=E/'GPU-v5-escaped-net-recovery-20261129';O.mkdir(exist_ok=False)
specs=[(C5,'repair_used32_native_targeted_v5_20261129.py'),(E/'GPU-used32-v5-final-checks-20261129','check_used32_v5_after_physical_20261129.py'),(C8/'serialized-round-controller-20261129','continue_used8_v7_after_used32_v5_20261129.py'),(E/'GPU-used8-v7-final-checks-20261129','check_used8_v7_after_physical_20261129.py'),(E/'GPU-v5-same-version-chain-20261129','resume_v5_same_version_signoff_chain_20261129.py'),(P/'same-version-whole-LLM-expanded-power-20261129','continue_whole_llm_expanded_power_20261129.py'),(P/'same-version-thirty-workload-final-gate-power-20261129','continue_thirty_workload_final_gate_power_20261129.py')]
more=[(E/'GPU-two-large-macro-final-acceptance-20261129','seal_two_large_macros_after_checks_20261129.py'),(E/'GPU-family-shared-clock-gate-continuation-20261129','check_gate_family_after_exports_20261129.py'),(P/'whole-used-family-continuation-20261129','continue_whole_used_family_20261129.py'),(P/'same-version-block-input-continuation-20261129','continue_same_version_block_inputs_20261129.py'),(P/'same-version-four-block-implementation-20261129','implement_same_version_gpu_blocks_20261129.py'),(P/'same-version-four-block-nominal-checks-20261129','check_same_version_gpu_blocks_20261129.py'),(P/'same-version-whole-top-physical-20261129','implement_same_version_gpu_top_20261129.py')]
assert json.loads((C5/'status.json').read_text())['status']=='NATIVE_TARGETED_V5_REPAIR_REQUIRED'
for f in Path('/proc').glob('[0-9]*/comm'):
 try:assert f.read_text().strip()!='openroad'
 except FileNotFoundError:pass
names={str(A/s).encode() for _,s in specs+more};launcher=str(A/specs[4][1]).encode();oldlaunch=[]
for f in Path('/proc').glob('[0-9]*/cmdline'):
 try:args=f.read_bytes().split(b'\0')
 except OSError:continue
 if not names.intersection(args):continue
 pid=int(f.parent.name)
 if launcher in args:oldlaunch.append(pid);continue
 assert not (f.parent/'task'/str(pid)/'children').read_text().strip(),('Active child',pid);os.kill(pid,signal.SIGTERM)
for _ in range(300):
 active=[]
 for pid in oldlaunch:
  try:
   if launcher in (Path('/proc')/str(pid)/'cmdline').read_bytes().split(b'\0'):active.append(pid)
  except OSError:pass
 if not active:break
 time.sleep(.1)
assert not active
stamp=time.strftime('%Y%m%d-%H%M%S',time.gmtime())
for folder,script in specs+more:
 if folder.exists():
  assert folder.resolve().is_relative_to(E.resolve());dest=folder.with_name(folder.name+'-before-escaped-net-fix-'+stamp);assert not dest.exists();folder.rename(dest)
sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
prepare();join();state={'status':'RESTARTING_TARGETED_V5_WITH_EXACT_PARENT_ODB_NET_NAMES','pid':os.getpid(),'children':[],'full_gpu_signoff':False};children=[]
def save():
 p=O/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(O/'status.json')
try:
 save()
 for folder,script in specs:
  if script=='continue_whole_llm_expanded_power_20261129.py':
   while not (P/'same-version-whole-top-physical-20261129/status.json').exists():time.sleep(.1)
  with (O/(script+'.log')).open('xb') as log:c=subprocess.Popen([sys.executable,str(A/script)],stdout=log,stderr=subprocess.STDOUT)
  children.append(c);state['children'].append({'script':script,'pid':c.pid,'directory':str(folder)});save()
  for _ in range(600):
   if (folder/'status.json').exists():break
   assert c.poll() is None,(script,c.returncode);time.sleep(.1)
 state['status']='V5_EXACT_ODB_NET_REPAIR_AND_CHAIN_LIVE_LLM_RETAINED';save()
 while any(c.poll() is None for c in children):time.sleep(10)
except Exception as ex:state.update(status='V5_EXACT_NET_RECOVERY_REPAIR_REQUIRED',error=repr(ex),traceback=traceback.format_exc());save();raise
