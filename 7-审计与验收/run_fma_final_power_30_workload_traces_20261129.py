from pathlib import Path
import os,sys,json,time,hashlib,subprocess,signal,re,shutil,traceback
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';L=E/'GPU-FMA-LLM-port-activity-20261129';O=E/'GPU-FMA-final-power-30-workload-traces-20261129';O.mkdir(exist_ok=False)
def sha(p):
 h=hashlib.sha256()
 with Path(p).open('rb') as f:
  for b in iter(lambda:f.read(1048576),b''):h.update(b)
 return h.hexdigest()
def read(p):return json.loads(p.read_text())
state={'status':'WAITING_FOR_SAME_OBSERVED_FMA_LLM_QUALIFICATION','pid':os.getpid(),'records':[],'source_sha256':sha(Path(__file__)),'full_gpu_signoff':False}
def save():
 p=O/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(O/'status.json')
try:
 save()
 while True:
  llm=read(L/'status.json')
  if llm['status']=='OBSERVED_FMA_LLM_AND_COMPLETE_PORT_TRACE_ONE_QUESTION_VERIFIED':break
  assert llm['status']!='FAILED',llm;args=(Path('/proc')/str(llm['pid'])/'cmdline').read_bytes().split(b'\0');assert str(A/'run_fma_llm_port_activity_20261129.py').encode() in args;time.sleep(10)
 sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
 prepare();join();os.nice(5);bindings=llm['libraries'];assert all(sha(Path(row['path']))==row['sha256'] for row in bindings.values());cfg=read(E/'GPU-Nano-RTLSIM-replay-20261118/inputs.json');env=os.environ|cfg['environment'];env.update(LD_LIBRARY_PATH=str(L/'runtime')+':'+cfg['environment']['LD_LIBRARY_PATH'],VORTEX_DRIVER='rtlsim',VORTEX_CP_POLL_TIMEOUT_S='900',VORTEX_PROFILING='1');G=R/'student-mini-v1-cpu-gpu/data/golden/vectors.jsonl';gold=[json.loads(x) for x in G.read_text().splitlines()];original=E/'GPU同硬件全1000-20261108/replay-source-and-binary';work=[]
 for op in ('p1','p2','p3'):
  rows=[(i,g) for i,g in enumerate(gold) if g['case']['id']==op.upper()+'-MINI-01'];assert sorted(g['seed'] for i,g in rows)==list(range(1,11));work.extend((op,i,g) for i,g in sorted(rows,key=lambda v:v[1]['seed']))
 state.update(status='CAPTURING_P1_P2_P3_TEN_SEEDS_EACH',llm_qualification_sha256=sha(L/'status.json'),libraries=bindings,golden_sha256=sha(G),host_sha256=sha(original/'student_mini'),inputs_sha256=sha(original/'inputs.bin'));save()
 for op,i,g in work:
  label=f'{op}-seed{g["seed"]:02d}';D=O/label;D.mkdir();shutil.copy2(original/'student_mini',D/'student_mini');start=time.time();seen=False
  with (D/'run.log').open('xb') as log:
   child=subprocess.Popen([str(D/'student_mini'),str(original/'inputs.bin'),str(i),'1'],cwd=D,env=env,stdout=log,stderr=subprocess.STDOUT,start_new_session=True);state.update(active_label=label,active_pid=child.pid);save()
   while child.poll() is None:
    if not seen:
     try:
      maps=Path(f'/proc/{child.pid}/maps').read_text();actual={}
      for name,row in bindings.items():
       paths={x.split()[-1] for x in maps.splitlines() if x.split()[-1].endswith('/'+name)}
       if not paths:break
       assert paths=={row['path']};actual[name]=row
      else:
       assert 'routeb-course-qualification' in Path(f'/proc/{child.pid}/cgroup').read_text();(D/'live-runtime-audit.json').write_text(json.dumps({'status':'ALL_THREE_OBSERVED_FMA_LIBRARIES_ACTUALLY_LOADED','pid':child.pid,'libraries':actual},indent=2));seen=True
     except (FileNotFoundError,ProcessLookupError):pass
    if time.time()-start>1200 or int(Path('/sys/fs/cgroup/routeb-course-qualification/memory.current').read_text())>7*1024**3:
     os.killpg(child.pid,signal.SIGTERM)
     try:child.wait(timeout=10)
     except subprocess.TimeoutExpired:os.killpg(child.pid,signal.SIGKILL);child.wait()
     raise RuntimeError(('Own workload child time/resource stop',label))
    time.sleep(.1)
  assert child.returncode==0 and seen,(label,child.returncode,seen);raw=(D/'run.log').read_text();m=re.findall(r'^STUDENT_GPU ordinal=(\d+) status=(\d+) primitive=(-?\d+) bits=([0-9a-fA-F,]*) selected=([0-9,]*)$',raw,re.M);assert len(m)==1 and int(m[0][0])==i and int(m[0][1])==0;assert [int(x,16) for x in m[0][3].split(',') if x]==g['golden']['output_bits']
  if op=='p1':assert [int(x) for x in m[0][4].split(',') if x]==[n for row in g['golden'].get('selected_token_ids',[]) for n in row]
  trace=D/'port-trace.txt'
  with trace.open('rb') as f:
   header=[]
   while True:
    line=f.readline()
    if not line.startswith(b'L '):break
    header.append(line.decode().strip())
   f.seek(max(0,trace.stat().st_size-4096));tail=f.read()
  end=re.search(rb'(?m)^E ([0-9]+)\n?\Z',tail);assert end and len(header)==24;last=re.findall(rb'(?m)^[IO] ([0-9]+) ',tail);assert last and int(last[-1])<int(end[1]);row={'status':'POWER_WORKLOAD_OUTPUT_AND_COMPLETE_TRACE_VERIFIED','operator':op,'seed':g['seed'],'ordinal':i,'directory':str(D),'end_cycle':int(end[1]),'trace_sha256':sha(trace),'run_log_sha256':sha(D/'run.log'),'live_runtime_audit_sha256':sha(D/'live-runtime-audit.json'),'full_gpu_signoff':False};(D/'receipt.json').write_text(json.dumps(row,indent=2));state['records'].append(row);state.update(active_pid=None,active_label=None);save();print(label+' TRACE_VERIFIED',flush=True)
 assert len(state['records'])==30;state.update(status='ALL_THIRTY_P1_P2_P3_WORKLOAD_OUTPUTS_AND_COMPLETE_TRACES_VERIFIED',scope='Same observed zero-initialized FMA platform, P1/P2/P3 MINI-01 seeds1-10. Output/golden and actual loaded libraries verified; port traces must still be replayed on final routed gates and actual power measured.');save()
except Exception as ex:state.update(status='THIRTY_WORKLOAD_TRACE_REPAIR_REQUIRED',error=repr(ex),traceback=traceback.format_exc());save();raise
