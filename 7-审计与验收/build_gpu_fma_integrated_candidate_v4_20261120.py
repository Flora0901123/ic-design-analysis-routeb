from pathlib import Path
import json,hashlib,re,shutil,os,sys,subprocess,time,signal
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';O=E/'GPU-FMA整机候选构建-v4-20261120';O.mkdir(exist_ok=False);X=Path('/root/.cache/routeb-fma-platform-v4-20261120');X.mkdir(exist_ok=False)
sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join,snapshot
prepare();join()
(O/'status.json').write_text(json.dumps({'status':'WAITING_FOR_SERIAL_FLAT_DRC','physical_signoff':False,'reason':'keep original Os host optimization and disable Verilator output aggregation; wait for preceding heavy DRC to finish'},indent=2))
wait_deadline=time.monotonic()+1800
while True:
 try: prior=json.loads((E/'SRAM-flat-native-GDS-DRC-v2-20261120/status.json').read_text())
 except (FileNotFoundError,json.JSONDecodeError):prior={}
 if prior.get('status')=='DIRECT_GDS_DRC_RESULTS_RECORDED':break
 if time.monotonic()>wait_deadline:raise TimeoutError('Waiting for serial flat DRC')
 time.sleep(5)
for alias,target in ((Path('/tmp/routeb-course-source'),R/'student-mini-v1-cpu-gpu/sources'),(Path('/tmp/routeb-dma-tools'),R/'9-GPU复现/tools'),(Path('/tmp/routeb-verilator-5040-install'),R/'9-GPU复现/tools/verilator-5.040')):
 if alias.exists():assert alias.resolve()==target.resolve(),alias
 else:alias.symlink_to(target,target_is_directory=True)
P=Path('/root/.cache/routeb-dma-rebuild/platform-build/f9eb27a104966ea3ba5a4e8ac71f9cdaf57f4dc65875e5b9f04286dfe75329d3');B=P/'vortex-build';T=Path('/root/.cache/routeb-verilator-5.040/verilator-5.040');sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
accept=E/'GPU-FMA完整流水线差分-modes-20261120/independent-acceptance.json';a=json.loads(accept.read_text());assert a['status']=='INDEPENDENT_FMA_PIPELINE_DIFFERENTIAL_EVIDENCE_VERIFIED'
physical=P/'source/sim/rtlsim/physical-project.v';before=physical.read_text();baseline=E/'GPU新身份物理输入准备-20261110/snapshot/project-physical.v';candidate=E/'GPU-FMA分组进位候选-20261112/project-physical-fma.v'
for f in (baseline,candidate):assert sha(f)==a['source_sha256'][str(f.relative_to(R))]
def module(text,name):return re.search(r'(?m)^module\s+'+re.escape(name)+r'\b.*?\bendmodule\b',text,re.S).group()
base_text=baseline.read_text();cand_text=candidate.read_text();names=set(re.findall(r'(?m)^module\s+(\w+)',base_text))|{'routeb_fma_prefix_add','routeb_fma_accumulate'}
def rename(text):return re.sub(r'\b('+'|'.join(map(re.escape,sorted(names,key=len,reverse=True)))+r')\b',lambda m:'mini_physical_'+m.group(),text)
def canonical(text):return re.sub(r'\s+','',re.sub(r'//[^\n]*|/\*.*?\*/','',text,flags=re.S))
old=module(before,'mini_physical_VX_fma_unit_rtl');assert canonical(old)==canonical(rename(module(base_text,'VX_fma_unit_rtl'))),'functional FMA differs beyond namespace/comments'
new=rename(module(cand_text,'VX_fma_unit_rtl'));text=before.replace(old,new,1)
for n in ('routeb_fma_prefix_add','routeb_fma_accumulate'):
 assert not re.search(r'(?m)^module\s+mini_physical_'+n+r'\b',text)
 text+='\n'+rename(module(cand_text,n))+'\n'
(O/'physical-project-fma.v').write_text(text);shutil.copy2(O/'physical-project-fma.v',X/'physical-project-fma.v')
original_make=B/'sim/rtlsim/Makefile';mk=original_make.read_text();assert mk.count(str(physical))==1;mk=mk.replace(str(physical),str(X/'physical-project-fma.v'));mk+='\n# Isolated host build only; RTL behavior/configuration is unchanged except the proved FMA module.\nVL_FLAGS += --output-split 5000 --output-split-cfuncs 5000 --output-groups 0\n';(O/'Makefile').write_text(mk);shutil.copy2(O/'Makefile',X/'Makefile')
state={'status':'BUILDING','scope':'isolated FMA arithmetic circuit candidate on original macro-bound functional platform; not physical SRAM phase equivalence or PPA signoff','physical_signoff':False,'formal_promotion':False,'baseline_project_sha256':sha(physical),'candidate_project_sha256':sha(O/'physical-project-fma.v'),'changed_module':'VX_fma_unit_rtl plus two arithmetic helpers; exact tested module reused','pipeline_acceptance_sha256':sha(accept),'makefile_parent_sha256':sha(original_make),'makefile_sha256':sha(O/'Makefile'),'cache':str(X),'verilator_binary_sha256':sha(T/'bin/verilator_bin')}
cmd=['make','-j1','-C',str(B/'sim/rtlsim'),'-f',str(X/'Makefile'),str(X/'librtlsim.so'),'DESTDIR='+str(X),'CONFIGS=-DVX_CFG_FPU_TYPE=STD -DVX_CFG_NUM_CORES=1 -DVX_CFG_NUM_WARPS=2 -DVX_CFG_NUM_THREADS=4','THREADS=1','PERF=1','VERILATOR_PATH='+str(T)];state['command']=cmd
(O/'status.json').write_text(json.dumps(state,indent=2));env=os.environ|{'VERILATOR_ROOT':str(T),'MAKEFLAGS':'-j1','OMP_NUM_THREADS':'1'};start=time.monotonic();reason=None
with (O/'build.log').open('xb') as log:
 p=subprocess.Popen(cmd,env=env,stdout=log,stderr=subprocess.STDOUT,start_new_session=True)
 while p.poll() is None:
  if time.monotonic()-start>3600 or int(Path('/sys/fs/cgroup/routeb-course-qualification/memory.current').read_text())>7*1024**3:
   reason='TIME_OR_7GIB_EARLY_STOP';os.killpg(p.pid,signal.SIGTERM)
   try:p.wait(timeout=5)
   except subprocess.TimeoutExpired:os.killpg(p.pid,signal.SIGKILL);p.wait()
   break
  time.sleep(1)
state.update(status='BUILT_NEEDS_INTEGRATED_REPLAY' if p.returncode==0 else 'FAILED_OR_RESOURCE_STOP',exit_code=p.returncode,reason=reason,elapsed_seconds=time.monotonic()-start,resources=snapshot(),build_log_sha256=sha(O/'build.log'))
if p.returncode==0:shutil.copy2(X/'librtlsim.so',O/'librtlsim.so');state['librtlsim_sha256']=sha(O/'librtlsim.so')
(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps({k:state[k] for k in ('status','exit_code','reason','elapsed_seconds')}));sys.exit(0 if p.returncode==0 else 1)