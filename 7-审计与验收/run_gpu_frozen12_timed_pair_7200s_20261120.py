from pathlib import Path
import json,hashlib,os,sys,subprocess,signal,time,re,shutil,struct,fcntl
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';A=R/'7-审计与验收';sys.path.insert(0,str(A))
from qualification_resource_guard import prepare,join,snapshot
prepare();join();O=E/'GPU-frozen12-timed-pair-20261120';O.mkdir(exist_ok=True)
def read(p):return json.loads(p.read_text(encoding='utf-8-sig'))
def sha(p):
 with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
def save(p,s):
 t=p.with_suffix('.tmp');t.write_text(json.dumps(s,indent=2,ensure_ascii=False));t.replace(p)
def run(cmd,folder,log,timeout,env):
 with (folder/log).open('xb') as f:
  p=subprocess.Popen(cmd,cwd=folder,env=env,stdout=f,stderr=subprocess.STDOUT,start_new_session=True)
  try:return p.wait(timeout=timeout)
  except subprocess.TimeoutExpired:
   os.killpg(p.pid,signal.SIGTERM)
   try:p.wait(timeout=5)
   except subprocess.TimeoutExpired:os.killpg(p.pid,signal.SIGKILL);p.wait()
   return 'TIMEOUT'
with (O/'batch.lock').open('a') as lock:
 fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB)
 P=E/'GPU-LLM-staged-optimized-checkpoints-1795150872290260428';accept=read(P/'independent-full-model-acceptance.json');cfg=read(E/'GPU-Nano-RTLSIM-replay-20261118/inputs.json');env=os.environ|cfg['environment'];env.update(VORTEX_DRIVER='rtlsim',VORTEX_CP_POLL_TIMEOUT_S='900',OBJCOPY='/root/.cache/routeb-dma-rebuild/locked-tools/llvm-vortex/bin/llvm-objcopy')
 for n,b in accept['actual_loaded_libraries'].items():assert sha(Path(b['path']))==b['sha256'],n
 state={'status':'PREPARING','primary_metric':'sum_of_device_phase_mcycle_to_first_token','timing_boundary':'GPU kernel entry to return summed per token; excludes queue/transfer; host wall from input read to each token separately, simulation wall is not silicon latency','clock_reference_hz':100000000,'physical_signoff':False,'formal_promotion':False,'records':[]};save(O/'status.json',state)
 source=(P/'kernel.cpp').read_text();host=(P/'host.cpp').read_text()
 source=source.replace('uint32_t step,phase,row;','uint32_t step,phase,row,prompt_count;uint64_t timing;')
 source=source.replace('static unsigned rb_step,rb_phase,rb_row;','static unsigned rb_step,rb_phase,rb_row,rb_prompt_count;')
 source=source.replace('rb_step=arg->step;','rb_prompt_count=arg->prompt_count;rb_step=arg->step;').replace('COURSE_NANO_PROMPT_TOKENS,nullptr,result','rb_prompt_count,nullptr,result')
 tick='static inline uint64_t rb_ticks(){unsigned hi,lo,h2;do{asm volatile("csrr %0,0xb80":"=r"(hi));asm volatile("csrr %0,0xb00":"=r"(lo));asm volatile("csrr %0,0xb80":"=r"(h2));}while(hi!=h2);return ((uint64_t)hi<<32)|lo;}\n'
 source=source.replace('__kernel void kernel_main(',tick+'__kernel void kernel_main(')
 source=source.replace(' if(threadIdx.x || blockIdx.x)return;',' if(threadIdx.x || blockIdx.x)return;\n volatile uint64_t* ticks=(volatile uint64_t*)arg->timing;ticks[0]=rb_ticks();')
 anchor='rb_prompt_count,nullptr,result);';assert source.count(anchor)==1
 source=source.replace(anchor,anchor+'\n ticks[1]=rb_ticks();')
 host=host.replace('#include <fstream>','#include <fstream>\n#include <chrono>')
 host=host.replace('uint32_t step,phase,row;','uint32_t step,phase,row,prompt_count;uint64_t timing;')
 host=host.replace('if(argc!=2)return 2;','if(argc!=3)return 2;auto wall_start=std::chrono::steady_clock::now();')
 host=host.replace('Args a{};vx_buffer_h b[5];','Args a{};a.prompt_count=atoi(argv[2]);if(!a.prompt_count||a.prompt_count>20)return 2;vx_buffer_h b[6];')
 host=host.replace('sizeof(int)};','sizeof(int),16};').replace('&a.status};','&a.status,&a.timing};').replace('i<5;i++','i<6;i++')
 host=host.replace('mini_native_result result{};vx_event_h er;','mini_native_result result{};vx_event_h er;uint64_t total_ticks=0;')
 old='CK(vx_enqueue_read(q,&result,b[1],0,sizeof(result),0,nullptr,&er));CK(vx_event_wait_value(er,1,VX_TIMEOUT_INFINITE));vx_event_release(er);char checkpoint[80];snprintf(checkpoint,sizeof(checkpoint),"state-%02u-%u-%02u.bin",step,phase,row);FILE*cp=fopen(checkpoint,"wb");fwrite(&result,1,sizeof(result),cp);fclose(cp);'
 assert host.count(old)==1
 host=host.replace(old,'uint64_t ticks[2];CK(vx_enqueue_read(q,ticks,b[5],0,16,0,nullptr,&er));CK(vx_event_wait_value(er,1,VX_TIMEOUT_INFINITE));vx_event_release(er);if(ticks[1]<ticks[0])return 4;total_ticks+=ticks[1]-ticks[0];')
 host=host.replace('unsigned rows=step?1:10;','unsigned rows=step?1:a.prompt_count;')
 host=host.replace('fprintf(stderr,"STEP_DONE','fprintf(stderr,"TIMING step=%u cumulative_kernel_cycles=%llu wall_seconds=%.9f\\n",step,(unsigned long long)total_ticks,std::chrono::duration<double>(std::chrono::steady_clock::now()-wall_start).count());fprintf(stderr,"STEP_DONE')
 base=source.replace('#define COURSE_PROMOTION_RUNTIME_INLINE 1\n','',1).replace('for(unsigned i=0;i<visible && i<4;++i)','for(unsigned i=0;i<visible;++i)').replace('uint64_t q,r; if(d==32768){q=a>>15;r=a&32767u;}else{q=a/(uint64_t)d;r=a%(uint64_t)d;}','uint64_t q=a/(uint64_t)d, r=a%(uint64_t)d;')
 commands={x['stage']:x['command'] for x in read(P/'status.json')['stages']}
 for variant,code in (('baseline',base),('optimized',source)):
  B=O/variant;B.mkdir(exist_ok=True)
  if (B/'build.json').exists():
   b=read(B/'build.json');assert sha(B/'kernel.cpp')==hashlib.sha256(code.encode()).hexdigest();assert sha(B/'host.cpp')==hashlib.sha256(host.encode()).hexdigest();assert all(sha(B/n)==h for n,h in b['files'].items());continue
  (B/'kernel.cpp').write_text(code);(B/'host.cpp').write_text(host);shutil.copy2(P/'libvortex2.a',B/'libvortex2.a')
  for stage in ('device','binary','host'):
   cmd=[v.replace(str(P),str(B)) for v in commands[stage]];assert run(cmd,B,stage+'.log',180,env)==0,(variant,stage)
  save(B/'build.json',{'files':{n:sha(B/n) for n in ('kernel.cpp','host.cpp','kernel.elf','kernel.vxbin','host','libvortex2.a')},'parent_acceptance_sha256':sha(P/'independent-full-model-acceptance.json')})
 frozen=E/'Nano冻结问题GPU目标-20261108';reference_layout=read(frozen/'09/image/manifest.json');cases=read(R/'student-mini-v1-cpu-gpu/data/nano/sessions.json')['gpu']['sessions'];deadline=time.monotonic()+86400
 for index,case in enumerate(cases):
  F=frozen/f'{index:02d}';meta=read(F/'image/manifest.json');image=F/'image/image.bin';assert sha(image)==meta['image_sha256'] and not meta['contains_expected_tokens'];assert meta['checkpoint_sha256']==reference_layout['checkpoint_sha256']
  for key,value in meta['segments'].items():
   assert value['offset']==reference_layout['segments'][key]['offset'],key
   if key.startswith('weight.') or 'scales' in key:assert value==reference_layout['segments'][key],key
  refraw=(F/'execute.log').read_text(errors='replace');reftrace=re.findall(r'^STUDENT_NATIVE_TOKEN step=(\d+) token=(\d+) hidden=([0-9a-f,]+) logits=([0-9a-f,]+)$',refraw,re.M);assert [int(x[1]) for x in reftrace]==case['expected_tokens']
  for variant in (('baseline','optimized') if index%2==0 else ('optimized','baseline')):
   D=O/f'{index:02d}'/variant;D.mkdir(parents=True,exist_ok=True);identity={'image_sha256':sha(image),'build_sha256':sha(O/variant/'build.json'),'reference_log_sha256':sha(F/'execute.log'),'prompt_count':len(meta['prompt_tokens'])}
   receipt=D/'status.json'
   if receipt.exists():
    previous=read(receipt)
    if previous['status']=='RTL_OUTPUT_AND_TIMING_VERIFIED':
     assert previous['identity']==identity and sha(D/'run.log')==previous['log_sha256'] and sha(D/'result.bin')==previous['result_sha256'];state['records'].append(previous);continue
    raise RuntimeError('Partial prior case requires explicit new attempt directory: '+str(D))
   assert time.monotonic()<deadline,'24h batch limit';shutil.copy2(O/variant/'host',D/'host');shutil.copy2(O/variant/'kernel.vxbin',D/'kernel.vxbin');save(receipt,{'status':'RUNNING','identity':identity,'index':index,'variant':variant})
   state.update(status='RUNNING',active={'index':index,'variant':variant});save(O/'status.json',state);print('START',index,variant,flush=True)
   exit_code=run([str(D/'host'),str(image),str(len(meta['prompt_tokens']))],D,'run.log',7200,env)
   if exit_code!=0:
    save(receipt,{'status':'RTL_RUN_FAILED','identity':identity,'index':index,'variant':variant,'exit_code':exit_code,'log_sha256':sha(D/'run.log')});state.update(status='RTL_RUN_FAILED');save(O/'status.json',state)
   assert exit_code==0,(index,variant,exit_code)
   raw=(D/'run.log').read_text(errors='replace');actual=(D/'result.bin').read_bytes();n=struct.unpack_from('<I',actual)[0];assert n==len(reftrace)
   assert list(struct.unpack_from('<'+'I'*n,actual,16))==case['expected_tokens']
   for step,token,hidden,logits in reftrace:
    i=int(step);assert struct.unpack_from('<16H',actual,64+i*32)==tuple(int(x,16) for x in hidden.split(','));assert struct.unpack_from('<256H',actual,448+i*512)==tuple(int(x,16) for x in logits.split(','))
   timing=[(int(i),int(c),float(w)) for i,c,w in re.findall(r'^TIMING step=(\d+) cumulative_kernel_cycles=(\d+) wall_seconds=([0-9.]+)$',raw,re.M)];assert [x[0] for x in timing]==list(range(n));ticks=[x[1] for x in timing];assert all(b>a for a,b in zip([0]+ticks,ticks))
   row={'status':'RTL_OUTPUT_AND_TIMING_VERIFIED','index':index,'variant':variant,'question':case['question'],'identity':identity,'tokens':case['expected_tokens'],'ttft_kernel_cycles':ticks[0],'decode_mean_kernel_cycles':(ticks[-1]-ticks[0])/(n-1) if n>1 else None,'session_kernel_cycles':ticks[-1],'per_token_cumulative_kernel_cycles':ticks,'host_simulation_cumulative_wall_seconds':[x[2] for x in timing],'log_sha256':sha(D/'run.log'),'result_sha256':sha(D/'result.bin'),'resources':snapshot()};save(receipt,row);state['records'].append(row);save(O/'status.json',state);print('VERIFIED',index,variant,ticks[0],ticks[-1],flush=True)
 state.update(status='FROZEN12_BASELINE_OPTIMIZED_RTL_AND_TIMING_VERIFIED',active=None);save(O/'status.json',state)


