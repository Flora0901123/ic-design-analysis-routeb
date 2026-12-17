from pathlib import Path
import hashlib,json,re,struct,time
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';C=E/'GPU-FMA整机LLM闭环-20261127';D=C/'frozen09';F=E/'Nano冻结问题GPU目标-20261108/09'
def read(p):return json.loads(p.read_text(encoding='utf-8'))
def sha(p):
 h=hashlib.sha256()
 with p.open('rb') as f:
  for b in iter(lambda:f.read(1024*1024),b''):h.update(b)
 return h.hexdigest()
s=read(C/'status.json');assert s['status']=='FMA_CIRCUIT_FULL_GPU_LLM_ONE_FROZEN_QUESTION_VERIFIED' and s['exit_code']==0
build_file=E/'GPU-frozen12-timed-pair-20261120/optimized/build.json';build=read(build_file)
for name in ('host','kernel.vxbin','kernel.cpp','host.cpp'):assert sha(D/name)==build['files'][name]
case=read(R/'student-mini-v1-cpu-gpu/data/nano/sessions.json')['gpu']['sessions'][9];meta=read(F/'image/manifest.json');assert meta['contains_expected_tokens'] is False and sha(F/'image/image.bin')==meta['image_sha256']==s['image_sha256']
a=read(D/'live-runtime-audit.json');assert a['status']=='ACTUAL_FMA_CANDIDATE_LIBRARIES_LOADED' and 'routeb-course-qualification' in a['cgroup']
for name,row in a['libraries'].items():assert row==s['libraries'][name] and sha(Path(row['path']))==row['sha256']
assert len(a['libraries'])==3
built=read(E/'GPU-FMA整机候选小单元接续-20261120/status.json');project=E/'GPU-FMA整机候选构建-v4-20261120/physical-project-fma.v';assert built['status']=='BUILT_NEEDS_INTEGRATED_REPLAY' and built['parent_generated_project_sha256']==sha(project);assert built['librtlsim_sha256']==a['libraries']['librtlsim.so']['sha256']
identity_path=E/'GPU-FMA-physical-functional-source-identity-20261127.json';identity=read(identity_path);assert identity['status']=='PHYSICAL_AND_FUNCTIONAL_FMA_THREE_MODULES_CANONICALLY_IDENTICAL'
for rel,digest in identity['source_sha256'].items():assert sha(R/rel)==digest
reference=re.findall(r'^STUDENT_NATIVE_TOKEN step=(\d+) token=(\d+) hidden=([0-9a-f,]+) logits=([0-9a-f,]+)$',(F/'execute.log').read_text(),re.M);assert [int(r[1]) for r in reference]==case['expected_tokens'];n=len(reference);raw=(D/'result.bin').read_bytes();assert struct.unpack_from('<4I',raw)==(n,1,n-1,2*(len(meta['prompt_tokens'])+n-1));tokens=list(struct.unpack_from('<'+'I'*n,raw,16));assert tokens==case['expected_tokens']
for i,(step,token,hidden,logits) in enumerate(reference):
 assert int(step)==i and struct.unpack_from('<16H',raw,64+i*32)==tuple(int(x,16) for x in hidden.split(','));assert struct.unpack_from('<256H',raw,448+i*512)==tuple(int(x,16) for x in logits.split(','))
log=(D/'run.log').read_text();ticks=[(int(i),int(c),float(w)) for i,c,w in re.findall(r'^TIMING step=(\d+) cumulative_kernel_cycles=(\d+) wall_seconds=([\d.]+)$',log,re.M)];assert len(ticks)==n and [r[0] for r in ticks]==list(range(n)) and all(y[1]>x[1] and y[2]>x[2] for x,y in zip(ticks,ticks[1:]));assert [(int(i),int(t),int(c)) for i,t,c in re.findall(r'^STEP_DONE (\d+) token=(\d+) count=(\d+)$',log,re.M)]==[(i,t,i+1) for i,t in enumerate(tokens)]
assert sha(D/'result.bin')==s['full_result_sha256'] and sha(D/'run.log')==s['log_sha256'];proofs=[C/'status.json',D/'live-runtime-audit.json',D/'result.bin',D/'run.log',D/'host',D/'kernel.vxbin',D/'kernel.cpp',D/'host.cpp',F/'execute.log',F/'image/manifest.json',identity_path,E/'GPU-FMA整机候选小单元接续-20261120/status.json']
receipt={'status':'FMA_CIRCUIT_GPU_RTL_ONE_QUESTION_INDEPENDENTLY_VERIFIED','auditor_sha256':sha(Path(__file__)),'observed_epoch':time.time(),'question':case['question'],'answer':case['expected_text'],'actual_tokens':tokens,'verified_hidden_bf16_values':16*n,'verified_logits_bf16_values':256*n,'actual_loaded_libraries':a['libraries'],'physical_functional_fma_source_identity_sha256':sha(identity_path),'ttft_kernel_cycles':ticks[0][1],'session_kernel_cycles':ticks[-1][1],'per_token_cumulative_kernel_cycles':[r[1] for r in ticks],'host_simulation_cumulative_wall_seconds':[r[2] for r in ticks],'timing_boundary':'Sum of kernel entry-to-return mcycle deltas; excludes queue/transfer. Host simulation wall is not silicon latency.','scope':'One complete frozen question on the actually loaded FMA circuit candidate, exact token/hidden/logits equality. Not all12, whole-GPU physical memory equivalence, full-chip PPA or measured silicon response latency.','full_gpu_signoff':False,'formal_promotion':False,'evidence_sha256':{str(p.relative_to(R)):sha(p) for p in proofs}}
out=C/'independent-full-model-acceptance.json';assert not out.exists();out.write_text(json.dumps(receipt,indent=2,ensure_ascii=False),encoding='utf-8');print(json.dumps({k:v for k,v in receipt.items() if k not in ('actual_loaded_libraries','evidence_sha256')},ensure_ascii=False),flush=True)
