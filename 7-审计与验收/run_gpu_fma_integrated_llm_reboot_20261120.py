from pathlib import Path
import json,hashlib,os,sys,time,subprocess,signal,re,struct,shutil
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';A=R/'7-审计与验收';O=E/'GPU-FMA整机LLM闭环-reboot-20261120';O.mkdir(exist_ok=False);sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join,snapshot
prepare();join();sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();C=E/'GPU-FMA整机候选小单元接续-20261120';built=json.loads((C/'status.json').read_text());assert built['status']=='BUILT_NEEDS_INTEGRATED_REPLAY' and sha(C/'librtlsim.so')==built['librtlsim_sha256'];cfg=json.loads((E/'GPU-Nano-RTLSIM-replay-20261118/inputs.json').read_text());accepted=json.loads((E/'GPU-LLM-staged-optimized-checkpoints-1795150872290260428/independent-full-model-acceptance.json').read_text());runtime=O/'runtime';runtime.mkdir();bindings={}
for n,v in accepted['actual_loaded_libraries'].items():
 src=C/n if n=='librtlsim.so' else Path(v['path']);expected=built['librtlsim_sha256'] if n=='librtlsim.so' else v['sha256'];assert sha(src)==expected;shutil.copy2(src,runtime/n);bindings[n]={'path':str(runtime/n),'sha256':expected}
env=os.environ|cfg['environment'];env.update(LD_LIBRARY_PATH=str(runtime)+':'+cfg['environment']['LD_LIBRARY_PATH'],VORTEX_DRIVER='rtlsim',VORTEX_CP_POLL_TIMEOUT_S='900',VORTEX_PROFILING='1');state={'status':'CONTROLS_RUNNING','libraries':bindings,'candidate_build_status_sha256':sha(C/'status.json'),'physical_signoff':False,'formal_promotion':False,'records':[]}
def save():
 state['resources']=snapshot();(O/'status.tmp').write_text(json.dumps(state,indent=2,ensure_ascii=False));(O/'status.tmp').replace(O/'status.json')
def loaded(p,dest):
 maps=Path(f'/proc/{p.pid}/maps').read_text();actual={}
 for name,v in bindings.items():
  paths={x.split()[-1] for x in maps.splitlines() if x.split()[-1].endswith('/'+name)}
  if not paths:return False
  assert paths=={v['path']},(name,paths);assert sha(Path(v['path']))==v['sha256'];actual[name]=v
 assert 'routeb-course-qualification' in Path(f'/proc/{p.pid}/cgroup').read_text();dest.write_text(json.dumps({'status':'ACTUAL_FMA_CANDIDATE_LIBRARIES_LOADED','pid':p.pid,'observed_epoch':time.time(),'libraries':actual,'cgroup':Path(f'/proc/{p.pid}/cgroup').read_text(),'physical_signoff':False},indent=2));return True
def run(cmd,D,timeout,audit=False):
 with (D/'run.log').open('xb') as f:
  p=subprocess.Popen(cmd,cwd=D,env=env,stdout=f,stderr=subprocess.STDOUT,start_new_session=True,preexec_fn=lambda:os.nice(3));state['active_pid']=p.pid;save();start=time.monotonic();seen=False
  while p.poll() is None:
   if audit and not seen:
    try:seen=loaded(p,D/'live-runtime-audit.json')
    except (FileNotFoundError,ProcessLookupError):pass
   if time.monotonic()-start>timeout or int(Path('/sys/fs/cgroup/routeb-course-qualification/memory.current').read_text())>7*1024**3:
    os.killpg(p.pid,signal.SIGTERM)
    try:p.wait(timeout=5)
    except subprocess.TimeoutExpired:os.killpg(p.pid,signal.SIGKILL);p.wait()
    return 'TIME_OR_RESOURCE_STOP'
   time.sleep(.5)
  if audit:assert seen,'no live candidate binding audit captured'
  return p.returncode
save()
try:
 original=E/'GPU同硬件全1000-20261108/replay-source-and-binary';gold=[json.loads(x) for x in (R/'student-mini-v1-cpu-gpu/data/golden/vectors.jsonl').read_text().splitlines()];ordinals=[]
 for op in ('p1','p2','p3'):
  for fault in (False,True):ordinals.append(next(i for i,g in enumerate(gold) if g['case']['operator']==op and g['seed']==1 and ((g['case']['scenario']=='dma-error') if fault else g['case']['id'].endswith('-01'))))
 for i in ordinals:
  g=gold[i];D=O/f'control-{i:04d}';D.mkdir();shutil.copy2(original/'student_mini',D/'student_mini');code=run([str(D/'student_mini'),str(original/'inputs.bin'),str(i),'1'],D,600,audit=(i==ordinals[0]));raw=(D/'run.log').read_text(errors='replace');found=re.findall(r'^STUDENT_GPU ordinal=(\d+) status=(\d+) primitive=(-?\d+) bits=([0-9a-fA-F,]*) selected=([0-9,]*)$',raw,re.M);assert code==0 and len(found)==1,(i,code);_,status,primitive,bits,selected=found[0];actual=[int(x,16) for x in bits.split(',') if x];ids=[int(x) for x in selected.split(',') if x]
  if g['case']['scenario']=='dma-error':assert int(status)==6 and not actual and not ids
  else:
   assert int(status)==0 and actual==g['golden']['output_bits'];expected=[n for row in g['golden'].get('selected_token_ids',[]) for n in row]
   if g['case']['operator']=='p1':assert ids==expected
  state['records'].append({'ordinal':i,'case_id':g['case']['id'],'seed':1,'status':'CONTROL_OUTPUT_VERIFIED','log_sha256':sha(D/'run.log'),'exit_code':code});save();print('CONTROL_VERIFIED',i,g['case']['id'],flush=True)
 D=O/'frozen09';D.mkdir();B=E/'GPU-frozen12-timed-pair-20261120/optimized';manifest=json.loads((B/'build.json').read_text());assert all(sha(B/n)==h for n,h in manifest['files'].items())
 for n in ('host','kernel.vxbin','kernel.cpp','host.cpp'):shutil.copy2(B/n,D/n)
 F=E/'Nano冻结问题GPU目标-20261108/09';meta=json.loads((F/'image/manifest.json').read_text());image=F/'image/image.bin';assert sha(image)==meta['image_sha256'] and not meta['contains_expected_tokens'];state.update(status='FULL_LLM_RUNNING',question='一加一等于几？',image_sha256=sha(image),kernel_build_sha256=sha(B/'build.json'));save();code=run([str(D/'host'),str(image),str(len(meta['prompt_tokens']))],D,10800,audit=True);assert code==0,code
 actual=(D/'result.bin').read_bytes();ref=re.findall(r'^STUDENT_NATIVE_TOKEN step=(\d+) token=(\d+) hidden=([0-9a-f,]+) logits=([0-9a-f,]+)$',(F/'execute.log').read_text(errors='replace'),re.M);n=len(ref);assert struct.unpack_from('<4I',actual)==(n,1,n-1,2*(len(meta['prompt_tokens'])+n-1));tokens=[]
 for step,t,h,l in ref:
  j=int(step);tokens.append(int(t));assert struct.unpack_from('<I',actual,16+j*4)[0]==int(t);assert struct.unpack_from('<16H',actual,64+j*32)==tuple(int(x,16) for x in h.split(','));assert struct.unpack_from('<256H',actual,448+j*512)==tuple(int(x,16) for x in l.split(','))
 state.update(status='FMA_CIRCUIT_FULL_GPU_LLM_ONE_FROZEN_QUESTION_VERIFIED',tokens=tokens,answer='等于二。',exit_code=code,full_result_sha256=sha(D/'result.bin'),reference_log_sha256=sha(F/'execute.log'),log_sha256=sha(D/'run.log'),timing=[{'step':int(s),'cumulative_kernel_cycles':int(c),'host_simulation_wall_seconds':float(w)} for s,c,w in re.findall(r'^TIMING step=(\d+) cumulative_kernel_cycles=(\d+) wall_seconds=([0-9.]+)$',(D/'run.log').read_text(errors='replace'),re.M)],scope='same frozen model/image and already-verified staged optimized kernel on actual newly loaded FMA circuit candidate; one question only; not all12, whole macro phase equivalence, PPA or frequency signoff');save();print(state['status'],flush=True)
except Exception as e:state.update(status='FAILED',error=repr(e));save();print(json.dumps({'status':'FAILED','error':repr(e)}),flush=True);raise