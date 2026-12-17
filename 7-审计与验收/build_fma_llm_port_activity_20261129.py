from pathlib import Path
import os,sys,json,hashlib,shutil,re,subprocess,time,signal,traceback
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';O=E/'GPU-FMA-LLM-port-activity-build-20261129';X=Path('/root/.cache/routeb-fma-port-activity-20261129')
assert not O.exists() and not X.exists();O.mkdir();X.mkdir();sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join,snapshot
prepare();join();sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();state={'status':'PREPARING_OBSERVATION_ONLY_ACTIVITY_BUILD','pid':os.getpid(),'full_gpu_signoff':False,'phases':[]}
def save():
 t=O/'status.new';t.write_text(json.dumps(state,indent=2));t.replace(O/'status.json')
def run(cmd,tag,env):
 row={'stage':tag,'command':cmd,'start_epoch':time.time()};state['phases'].append(row);state['status']=tag;save()
 with (O/(tag+'.log')).open('xb') as log:
  p=subprocess.Popen(cmd,stdout=log,stderr=subprocess.STDOUT,env=env,start_new_session=True,preexec_fn=lambda:os.nice(10));row['pid']=p.pid;save()
  while p.poll() is None:
   if int(Path('/sys/fs/cgroup/routeb-course-qualification/memory.current').read_text())>int(6.75*1024**3):
    os.killpg(p.pid,signal.SIGTERM)
    try:p.wait(timeout=10)
    except subprocess.TimeoutExpired:os.killpg(p.pid,signal.SIGKILL);p.wait()
    row['resource_stop']=True;break
   time.sleep(2)
 row.update(exit_code=p.returncode,end_epoch=time.time(),log_sha256=sha(O/(tag+'.log')));save();assert p.returncode==0,(tag,row)
try:
 for alias,target in ((Path('/tmp/routeb-course-source'),R/'student-mini-v1-cpu-gpu/sources'),(Path('/tmp/routeb-dma-tools'),R/'9-GPU复现/tools'),(Path('/tmp/routeb-verilator-5040-install'),R/'9-GPU复现/tools/verilator-5.040')):
  if alias.exists():assert alias.resolve()==target.resolve(),alias
  else:alias.symlink_to(target,target_is_directory=True)
 P=Path('/root/.cache/routeb-dma-rebuild/platform-build/f9eb27a104966ea3ba5a4e8ac71f9cdaf57f4dc65875e5b9f04286dfe75329d3');B=P/'vortex-build';S=P/'source/sim/rtlsim';T=Path('/root/.cache/routeb-verilator-5.040/verilator-5.040');parent=E/'GPU-FMA整机候选构建-v4-20261120';passed=json.loads((E/'GPU-FMA整机LLM闭环-20261127/independent-full-model-acceptance.json').read_text());project=parent/'physical-project-fma.v';assert sha(project)=='f4a17e8b7cd4de6567c73d279b7d28094ad708b4d2a8d1e6bef79e444c65a004'
 shutil.copy2(project,O/'physical-project-fma.v')
 recorder_source=R/'student-mini-v1-cpu-gpu/sources/tests/rtl/student_mini_gpu_fault_bridge_trace.sv';recorder=recorder_source.read_text().split('  // ---- Port-activity recorder',1)[1].rsplit('endmodule',1)[0];recorder='  // ---- Port-activity recorder'+recorder
 aliases={'~reset':'rst_ni','cmd_valid':'host_cmd_valid_i','cmd_kind':'host_cmd_kind_i','dcr_req_addr':'host_cmd_addr_i','dcr_req_data':'host_cmd_data_i',"1'b1":'host_rsp_ready_i','req_ready':'mem_req_ready_i','rsp_valid':'mem_rsp_valid_i','rsp_error':'mem_rsp_error_i','rsp_data':'mem_rsp_data_i','rsp_tag':'mem_rsp_tag_i','cmd_ready':'host_cmd_ready_o','host_rsp_valid':'host_rsp_valid_o','host_rsp_data':'host_rsp_data_o','host_rsp_error':'host_rsp_error_o','busy':'busy_o','req_valid':'mem_req_valid_o','req_rw':'mem_req_rw_o','req_byteen':'mem_req_byteen_o','req_addr':'mem_req_addr_o','req_data':'mem_req_data_o','req_tag':'mem_req_tag_o','rsp_ready':'mem_rsp_ready_o'}
 # Only alter the two packed observation expressions, leaving the documented trace layout exact.
 lines=recorder.splitlines(keepends=True)
 for i,line in enumerate(lines):
  if 'wire [1098:0] trace_in =' in line or 'wire [1265:0] trace_out =' in line:
   for old,new in sorted(aliases.items(),key=lambda x:-len(x[0])):line=re.sub(r'(?<![A-Za-z0-9_])'+re.escape(old)+r'(?![A-Za-z0-9_])',new,line)
   lines[i]=line
 recorder=''.join(lines).replace('always @(posedge clk)','always @(posedge clk_i)');recorder=recorder.replace('trace_fd = $fopen("port-trace.txt", "w");','trace_fd = $fopen("port-trace.txt", "w");\n    if (!trace_fd) $fatal(1,"Cannot open required activity trace");')
 original=(S/'physical-top.sv').read_text();assert original.count('endmodule')==1;observed=original.replace('endmodule',recorder+'\nendmodule');assert observed.replace(recorder+'\n','',1)==original;(O/'physical-top-observed.sv').write_text(observed)
 cpp=(S/'processor.cpp').read_text();assert cpp.count('    delete device_;')==1;newcpp=cpp.replace('    delete device_;','    device_->final(); // Flush the observation-only SV final recorder.\n    delete device_;');(O/'processor.cpp').write_text(newcpp)
 mk=(parent/'Makefile').read_text();assert mk.count(str(S/'physical-top.sv'))==1 and mk.count('SRCS += $(SRC_DIR)/processor.cpp')==1
 mk=mk.replace('/root/.cache/routeb-fma-platform-v4-20261120/physical-project-fma.v',str(O/'physical-project-fma.v')).replace(str(S/'physical-top.sv'),str(O/'physical-top-observed.sv')).replace('SRCS += $(SRC_DIR)/processor.cpp','SRCS += '+str(O/'processor.cpp')).replace('verilator --build','verilator');mk+='\n# Separate elaboration/compilation; deterministic host initialization for complete gate replay.\nCXXFLAGS += -DVERILATOR_RESET_VALUE=0\n';assert 'verilator --build' not in mk;(O/'Makefile').write_text(mk)
 state.update(parent_project_sha256=sha(project),candidate_project_sha256=sha(O/'physical-project-fma.v'),functional_project_unchanged=True,physical_top_parent_sha256=sha(S/'physical-top.sv'),physical_top_observed_sha256=sha(O/'physical-top-observed.sv'),recorder_source_sha256=sha(recorder_source),processor_parent_sha256=sha(S/'processor.cpp'),processor_observed_sha256=sha(O/'processor.cpp'),reset_initialization=0,cache=str(X),makefile_sha256=sha(O/'Makefile'),scope='Observation-only port recorder on previously qualified FMA platform; new zero-initialization cohort requires fresh functional controls/full LLM comparison. No workload power or physical acceptance yet');save()
 env=os.environ|{'VERILATOR_ROOT':str(T),'MAKEFLAGS':'-j1','OMP_NUM_THREADS':'1'}
 cmd=['make','-j1','-C',str(B/'sim/rtlsim'),'-f',str(O/'Makefile'),str(X/'librtlsim.so'),'DESTDIR='+str(X),'CONFIGS=-DVX_CFG_FPU_TYPE=STD -DVX_CFG_NUM_CORES=1 -DVX_CFG_NUM_WARPS=2 -DVX_CFG_NUM_THREADS=4','THREADS=1','PERF=1','VERILATOR_PATH='+str(T)]
 run(cmd,'ELABORATING_OBSERVED_FMA_PLATFORM',env);G=X/'librtlsim.so.obj_dir';assert (G/'Vrtlsim_shim.mk').is_file();run(['make','-j1','-C',str(G),'-f','Vrtlsim_shim.mk'],'COMPILING_OBSERVED_FMA_PLATFORM',env)
 shutil.copy2(X/'librtlsim.so',O/'librtlsim.so');state.update(status='BUILT_NEEDS_INTEGRATED_REPLAY',librtlsim_sha256=sha(O/'librtlsim.so'),resources=snapshot());save();print(json.dumps(state),flush=True)
except Exception as ex:
 state.update(status='OBSERVED_FMA_BUILD_REPAIR_REQUIRED',error=repr(ex),traceback=traceback.format_exc());save();raise
