from pathlib import Path
import os,signal,json,time
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));A=R/'7-审计与验收';E=R/'8-本轮实验';queue=A/'check_sram_flat_native_gds_drc_v2_20261120.py';O=E/'SRAM-flat-native-GDS-DRC-v2-20261120';assert not (O/'new8').exists(),'DRC already running'
processes={}
for p in Path('/proc').glob('[0-9]*'):
 try:
  args=[x.decode() for x in (p/'cmdline').read_bytes().split(b'\0') if x];ppid=int((p/'stat').read_text().rsplit(')',1)[1].split()[1]);processes[int(p.name)]=(args,ppid)
 except (FileNotFoundError,ProcessLookupError,PermissionError):pass
for pid,(args,_) in processes.items():
 if len(args)>1 and args[1]==str(queue):os.kill(pid,signal.SIGTERM)
(O/'status.json').write_text(json.dumps({'status':'QUEUED_CANCELLED_FOR_UPDATED_COMPILE_DEPENDENCY','DRC_started':False,'reason':'Replace aggregated O0 compile with original optimized build and explicit output-groups=0'},indent=2))
runner=A/'resume_gpu_fma_generated_cpp_O0_20261120.py';found=[]
for pid,(args,_) in processes.items():
 if len(args)>1 and args[1]==str(runner):
  for child,(cargs,parent) in processes.items():
   if parent==pid and cargs and Path(cargs[0]).name=='make':
    assert '/root/.cache/routeb-fma-platform-v3-20261120/librtlsim.so.obj_dir' in cargs and os.getpgid(child)==child
    (E/'GPU-FMA整机候选编译O0接续-20261120/cancellation-reason.json').write_text(json.dumps({'reason':'Verified Verilator output aggregation is creating one giant compilation unit; replace with original Os optimization, output-groups=0, isolated fresh directory','make_pgid':child,'observed_epoch':time.time()},indent=2));os.killpg(child,signal.SIGTERM);found.append(child)
print(json.dumps({'stopped_O0_make_groups':found}))