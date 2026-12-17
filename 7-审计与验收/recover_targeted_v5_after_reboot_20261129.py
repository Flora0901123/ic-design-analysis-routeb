from pathlib import Path
import os,sys,json,subprocess,time,hashlib,shutil,traceback
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';C5=E/'GPU-used-port-memory-32x256-physical-v5-20261129';C8=E/'GPU-used-port-memory-8x1024-physical-v7-20261127';O=E/'GPU-targeted-v5-recovery-after-reboot-20261129';O.mkdir(exist_ok=False);stage=E/'GPU-native-28-net-targeted-handover-v2-20261129/prepared-sources';sha=lambda p:hashlib.sha256(Path(p).read_bytes()).hexdigest()
for f in Path('/proc').glob('[0-9]*/cmdline'):
 try:args=f.read_bytes().split(b'\0')
 except OSError:continue
 assert not any(x.endswith(b'.py') and b'RouteB' in x and x!=str(Path(__file__)).encode() for x in args),('Existing RouteB controller',f)
for f in Path('/proc').glob('[0-9]*/comm'):
 try:assert f.read_text().strip()!='openroad'
 except FileNotFoundError:pass
assert not C5.exists();Path('/sys/fs/cgroup/cgroup.subtree_control').write_text('+cpu +memory');sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
prepare();join();backup=O/'previous-sources';backup.mkdir();plan=json.loads((stage.parent/'source-change-plan.json').read_text());stamp=time.strftime('%Y%m%d-%H%M%S',time.gmtime());archived=[]
for name,row in plan.items():
 assert sha(stage/name)==row['new_sha256']
 if row['previous_sha256'] is not None:assert sha(A/name)==row['previous_sha256'];shutil.copy2(A/name,backup/name)
 else:assert not (A/name).exists()
 shutil.copy2(stage/name,A/name)
specs=[(C5,'repair_used32_native_targeted_v5_20261129.py'),(E/'GPU-used32-v5-final-checks-20261129','check_used32_v5_after_physical_20261129.py'),(C8/'serialized-round-controller-20261129','continue_used8_v7_after_used32_v5_20261129.py'),(E/'GPU-used8-v7-final-checks-20261129','check_used8_v7_after_physical_20261129.py'),(E/'GPU-FMA-LLM-port-activity-20261129','run_fma_llm_port_activity_20261129.py'),(E/'GPU-FMA-final-power-30-workload-traces-20261129','run_fma_final_power_30_workload_traces_20261129.py'),(E/'GPU-final-FMA-frozen12-same-hardware-pairs-20261129','run_final_fma_frozen12_same_hardware_pairs_20261129.py')]
folders=[f for f,s in specs if f!=C5]+[E/'GPU-two-large-macro-final-acceptance-20261129',E/'GPU-family-shared-clock-gate-continuation-20261129',*[P/n for n in ['whole-used-family-continuation-20261129','same-version-block-input-continuation-20261129','same-version-four-block-implementation-20261129','same-version-four-block-nominal-checks-20261129','same-version-whole-top-physical-20261129','same-version-whole-LLM-expanded-power-20261129','same-version-thirty-workload-final-gate-power-20261129']]]
for folder in folders:
 if folder.exists():
  assert folder.resolve().is_relative_to(E.resolve());dest=folder.with_name(folder.name+'-before-v5-reboot-recovery-'+stamp);assert not dest.exists();folder.rename(dest);archived.append({'source':str(folder),'archive':str(dest)})
state={'status':'RESTORING_TARGETED_NATIVE_V5_AFTER_VERIFIED_WSL_RESTART','pid':os.getpid(),'full_gpu_signoff':False,'archived':archived,'children':[]};children=[]
def save():
 t=O/'status.new';t.write_text(json.dumps(state,indent=2));t.replace(O/'status.json')
def spawn(folder,script):
 with (O/(script+'.log')).open('xb') as log:c=subprocess.Popen([sys.executable,str(A/script)],stdout=log,stderr=subprocess.STDOUT)
 children.append(c);state['children'].append({'script':script,'pid':c.pid,'source_sha256':sha(A/script),'status_directory':str(folder)});save()
 for _ in range(600):
  if (folder/'status.json').exists():return
  assert c.poll() is None,('Bootstrap failed',script,c.returncode)
  time.sleep(.1)
 raise RuntimeError('Missing new status '+script)
try:
 save()
 for folder,script in specs:spawn(folder,script)
 spawn(E/'GPU-v5-same-version-chain-20261129','resume_v5_same_version_signoff_chain_20261129.py')
 for _ in range(600):
  if (P/'same-version-whole-top-physical-20261129/status.json').exists():break
  time.sleep(.1)
 spawn(P/'same-version-whole-LLM-expanded-power-20261129','continue_whole_llm_expanded_power_20261129.py');spawn(P/'same-version-thirty-workload-final-gate-power-20261129','continue_thirty_workload_final_gate_power_20261129.py');state['status']='TARGETED_V5_AND_FULL_SAME_VERSION_CHAIN_ACTUALLY_RESTORED';save();print(json.dumps(state),flush=True)
 while any(c.poll() is None for c in children):
  for row,c in zip(state['children'],children):row['exit_code']=c.poll()
  save();time.sleep(10)
 state['status']='CHAIN_FINISHED_REQUIRES_INDEPENDENT_REVIEW';save()
except Exception as ex:
 state.update(status='TARGETED_V5_RECOVERY_REPAIR_REQUIRED',error=repr(ex),traceback=traceback.format_exc());save()
 while any(c.poll() is None for c in children):time.sleep(10)
 raise
