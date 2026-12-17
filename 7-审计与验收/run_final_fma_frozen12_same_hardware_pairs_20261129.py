from pathlib import Path
import os,sys,json,hashlib,time,subprocess,signal,re,shutil,struct,traceback,fcntl
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';T=E/'GPU-FMA-final-power-30-workload-traces-20261129';L=E/'GPU-FMA-LLM-port-activity-20261129';B=E/'GPU-frozen12-timed-pair-20261120';O=E/'GPU-final-FMA-frozen12-same-hardware-pairs-20261129';O.mkdir(exist_ok=False);lock=(O/'batch.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB)
def read(p):return json.loads(Path(p).read_text())
def sha(p):
 h=hashlib.sha256()
 with Path(p).open('rb') as f:
  for b in iter(lambda:f.read(1048576),b''):h.update(b)
 return h.hexdigest()
state={'status':'WAITING_FOR_THIRTY_POWER_TRACES_TO_RELEASE_SIMULATION_CPU','pid':os.getpid(),'source_sha256':sha(Path(__file__)),'full_gpu_signoff':False,'formal_promotion':False,'records':[]}
def save():
 p=O/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(O/'status.json')
try:
 save()
 while True:
  prior=read(T/'status.json')
  if prior['status']=='ALL_THIRTY_P1_P2_P3_WORKLOAD_OUTPUTS_AND_COMPLETE_TRACES_VERIFIED':break
  assert prior['status']!='THIRTY_WORKLOAD_TRACE_REPAIR_REQUIRED',prior;args=(Path('/proc')/str(prior['pid'])/'cmdline').read_bytes().split(b'\0');assert str(A/'run_fma_final_power_30_workload_traces_20261129.py').encode() in args;time.sleep(15)
 sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join,snapshot
 prepare();join();os.nice(5);llm=read(L/'status.json');assert llm['status']=='OBSERVED_FMA_LLM_AND_COMPLETE_PORT_TRACE_ONE_QUESTION_VERIFIED';bindings=llm['libraries'];assert all(sha(Path(row['path']))==row['sha256'] for row in bindings.values());cfg=read(E/'GPU-Nano-RTLSIM-replay-20261118/inputs.json');env=os.environ|cfg['environment'];env.update(LD_LIBRARY_PATH=str(L/'runtime')+':'+cfg['environment']['LD_LIBRARY_PATH'],VORTEX_DRIVER='rtlsim',VORTEX_CP_POLL_TIMEOUT_S='900',VORTEX_PROFILING='1');builds={v:read(B/v/'build.json') for v in ('baseline','optimized')}
 for v,b in builds.items():assert all(sha(B/v/name)==digest for name,digest in b['files'].items())
 assert builds['baseline']['files']['host']==builds['optimized']['files']['host'],'Timing host must be identical for both algorithm variants'
 state.update(status='RUNNING_FINAL_FMA_TWELVE_FAIR_ALGORITHM_PAIRS',libraries=bindings,preceding_thirty_trace_receipt_sha256=sha(T/'status.json'),llm_qualification_sha256=sha(L/'status.json'),build_receipts_sha256={v:sha(B/v/'build.json') for v in builds},primary_metric='sum_of_device_phase_mcycle_to_first_token',timing_boundary='GPU kernel entry to return, summed to each token; queue/transfer excluded. Host simulation wall time is recorded separately and is not silicon response time. Same final FMA RTL library/initialization/platform for baseline and optimized.');save()
 cases=read(R/'student-mini-v1-cpu-gpu/data/nano/sessions.json')['gpu']['sessions'];assert len(cases)==12;frozen=E/'Nano冻结问题GPU目标-20261108';refmeta=read(frozen/'09/image/manifest.json')
 for index,case in enumerate(cases):
  F=frozen/f'{index:02d}';meta=read(F/'image/manifest.json');image=F/'image/image.bin';assert sha(image)==meta['image_sha256'] and not meta['contains_expected_tokens'] and meta['checkpoint_sha256']==refmeta['checkpoint_sha256']
  for key,value in meta['segments'].items():
   assert value['offset']==refmeta['segments'][key]['offset']
   if key.startswith('weight.') or 'scales' in key:assert value==refmeta['segments'][key]
  reference=re.findall(r'^STUDENT_NATIVE_TOKEN step=(\d+) token=(\d+) hidden=([0-9a-f,]+) logits=([0-9a-f,]+)$',(F/'execute.log').read_text(),re.M);assert [int(x[1]) for x in reference]==case['expected_tokens']
  for variant in (('baseline','optimized') if index%2==0 else ('optimized','baseline')):
   D=O/f'{index:02d}'/variant;D.mkdir(parents=True);shutil.copy2(B/variant/'host',D/'host');shutil.copy2(B/variant/'kernel.vxbin',D/'kernel.vxbin');state.update(active_index=index,active_variant=variant);save();seen=False;start=time.monotonic()
   with (D/'run.log').open('xb') as log:
    child=subprocess.Popen([str(D/'host'),str(image),str(len(meta['prompt_tokens']))],cwd=D,env=env,stdout=log,stderr=subprocess.STDOUT,start_new_session=True);state['active_pid']=child.pid;save()
    while child.poll() is None:
     if not seen:
      try:
       maps=Path(f'/proc/{child.pid}/maps').read_text();actual={}
       for name,row in bindings.items():
        paths={x.split()[-1] for x in maps.splitlines() if x.split()[-1].endswith('/'+name)}
        if not paths:break
        assert paths=={row['path']};actual[name]=row
       else:
        assert 'routeb-course-qualification' in Path(f'/proc/{child.pid}/cgroup').read_text();(D/'live-runtime-audit.json').write_text(json.dumps({'status':'SAME_FINAL_FMA_LIBRARIES_ACTUALLY_LOADED','libraries':actual,'pid':child.pid},indent=2));seen=True
      except (FileNotFoundError,ProcessLookupError):pass
     if int(Path('/sys/fs/cgroup/routeb-course-qualification/memory.current').read_text())>7*1024**3:
      os.killpg(child.pid,signal.SIGTERM)
      try:child.wait(timeout=10)
      except subprocess.TimeoutExpired:os.killpg(child.pid,signal.SIGKILL);child.wait()
      raise RuntimeError('Own same-hardware question stopped at shared memory guard')
     time.sleep(.2)
   assert child.returncode==0 and seen,(index,variant,child.returncode,seen);raw=(D/'run.log').read_text();actual=(D/'result.bin').read_bytes();n=len(reference);assert struct.unpack_from('<4I',actual)==(n,1,n-1,2*(len(meta['prompt_tokens'])+n-1));assert list(struct.unpack_from('<'+'I'*n,actual,16))==case['expected_tokens']
   for step,token,hidden,logits in reference:
    i=int(step);assert struct.unpack_from('<16H',actual,64+i*32)==tuple(int(x,16) for x in hidden.split(','));assert struct.unpack_from('<256H',actual,448+i*512)==tuple(int(x,16) for x in logits.split(','))
   timing=[(int(i),int(c),float(w)) for i,c,w in re.findall(r'^TIMING step=(\d+) cumulative_kernel_cycles=(\d+) wall_seconds=([0-9.]+)$',raw,re.M)];assert [x[0] for x in timing]==list(range(n));ticks=[x[1] for x in timing];assert all(b>a for a,b in zip([0]+ticks,ticks));trace=D/'port-trace.txt'
   with trace.open('rb') as f:f.seek(max(0,trace.stat().st_size-4096));tail=f.read()
   assert re.search(rb'(?m)^E ([0-9]+)\n?\Z',tail),'Observed platform trace not finalized'
   row={'status':'FINAL_FMA_RTL_OUTPUT_AND_TIMING_VERIFIED','index':index,'variant':variant,'question':case['question'],'tokens':case['expected_tokens'],'image_sha256':sha(image),'build_receipt_sha256':sha(B/variant/'build.json'),'reference_log_sha256':sha(F/'execute.log'),'ttft_kernel_cycles':ticks[0],'session_kernel_cycles':ticks[-1],'decode_mean_kernel_cycles':(ticks[-1]-ticks[0])/(n-1) if n>1 else None,'per_token_cumulative_kernel_cycles':ticks,'host_simulation_cumulative_wall_seconds':[x[2] for x in timing],'log_sha256':sha(D/'run.log'),'result_sha256':sha(D/'result.bin'),'live_runtime_audit_sha256':sha(D/'live-runtime-audit.json'),'trace_sha256':sha(trace),'full_gpu_signoff':False};(D/'status.json').write_text(json.dumps(row,indent=2));state['records'].append(row);state.update(active_pid=None);save();print('VERIFIED',index,variant,ticks[0],ticks[-1],flush=True)
 assert len(state['records'])==24;paired=[]
 for i in range(12):
  rows={r['variant']:r for r in state['records'] if r['index']==i};base=rows['baseline'];opt=rows['optimized'];paired.append({'index':i,'ttft_reduction_fraction':1-opt['ttft_kernel_cycles']/base['ttft_kernel_cycles'],'session_reduction_fraction':1-opt['session_kernel_cycles']/base['session_kernel_cycles'],'baseline_cycles':base['ttft_kernel_cycles'],'optimized_cycles':opt['ttft_kernel_cycles']})
 state.update(status='FINAL_FMA_TWELVE_SAME_HARDWARE_TIMING_PAIRS_READY_FOR_INDEPENDENT_REVIEW',pairs=paired,active_index=None,active_variant=None,scope='All12 frozen questions, both algorithm variants, same actual final observed FMA library and zero initialization, golden token/hidden/logits and EOS verified. Baseline is the algorithm baseline on this same hardware; this does not isolate FMA circuit cycle speedup. Absolute seconds require the same-version routed timing acceptance; host/queue/transfer/silicon response remain distinct.');save()
except Exception as ex:state.update(status='FINAL_FMA_TWELVE_PAIR_REPAIR_REQUIRED',error=repr(ex),traceback=traceback.format_exc());save();raise
