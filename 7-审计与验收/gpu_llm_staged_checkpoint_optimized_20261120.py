from pathlib import Path
import json,os,sys,subprocess,time,signal,hashlib,shlex,re
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));sys.path.insert(0,str(R/'7-审计与验收'))
from qualification_resource_guard import prepare,join
prepare();join();O=R/'8-本轮实验'/('GPU-LLM-staged-optimized-checkpoints-'+str(time.time_ns()));O.mkdir();print(O,flush=True)
P=Path('/root/.cache/routeb-dma-rebuild/platform-build/f9eb27a104966ea3ba5a4e8ac71f9cdaf57f4dc65875e5b9f04286dfe75329d3');T=Path('/root/.cache/routeb-dma-rebuild/locked-tools')
cfg=json.loads((R/'8-本轮实验/GPU-Nano-RTLSIM-replay-20261118/inputs.json').read_text());env=os.environ|cfg['environment'];env.update(VORTEX_CP_POLL_TIMEOUT_S='900',CHIP_LOGLEVEL='err',VORTEX_PROFILING='1')
W=next((R/'student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu').glob('1b56ee*'));s=(W/'native_nano.cu').read_text().replace('/mnt/c/Users/Camellia/Desktop/','/mnt/d/Users/Camellia/Desktop/')
s=s[:s.index('__global__ void native_nano_kernel')].replace('#include <cuda_runtime.h>','#include <vx_spawn2.h>').replace('__host__','').replace('__device__','')
body=(W/'native_nano.cu').read_text();body=body[body.index('    mini_native_model model;'):body.index('static void native_check')];body=body[:body.rfind('}')]
body=body.replace('*status=mini_native_generate','*(int*)arg->status=mini_native_generate')
s=re.sub(r' __attribute__\(\(used, always_inline\)\) inline long abs\(long value\) \{.*?\n\}', '', s, flags=re.S)
s+='\nstruct Args { uint64_t image,result,exp,silu,status; };\n__kernel void kernel_main(Args* __UNIFORM__ arg) {\n if(threadIdx.x || blockIdx.x)return;\n const uint8_t* image=(const uint8_t*)arg->image; mini_native_result* result=(mini_native_result*)arg->result; gpu_exp_lut_device=(const uint16_t*)arg->exp;gpu_silu_lut_device=(const int16_t*)arg->silu;\n'+body+'\n}\n'
s=s.replace('int mini_native_generate(', 'static unsigned rb_step,rb_phase,rb_row;\nint mini_native_generate(',1)
s=s.replace('uint64_t image,result,exp,silu,status;','uint64_t image,result,exp,silu,status;uint32_t step,phase,row;')
s=s.replace('    mini_native_model model;','    rb_step=arg->step;rb_phase=arg->phase;rb_row=arg->row;\n    mini_native_model model;')
f=s.index('int mini_native_generate(const mini_native_model *m,')
a=s.index('    unsigned length=0;',f);b=s.index('\n// Generated input-only',a)
old=s[a:b]
prep=old[old.index('            unsigned token=step ?'):old.index('        float ks=')].rstrip();prep=prep[:prep.rfind('}')]
att=old[old.index('        float ks='):old.index('        for(unsigned row=0;row<rows;++row) {',old.index('        float ks='))]
moe=old[old.index('            float value[8]'):old.index('        float final[16]')].rstrip();moe=moe[:moe.rfind('}')]
final=old[old.index('        float final[16]'):old.index('        if(best==4) break;')]
new='    unsigned step=rb_step,row=rb_row,rows=step?1:prompt_count; unsigned start=step?prompt_count+step-1:0;unsigned length=start+rows;\n'
new+='if(rb_phase==1){'+prep+'}\nelse if(rb_phase==2){'+att+'}\nelse if(rb_phase==3){'+moe+'}\nelse if(rb_phase==4){'+final+'}\nelse return -9;\nreturn 0;\n}\n'
s=s[:a]+new+s[b:]
s=s.replace('for(unsigned i=0;i<sizeof(*result);++i)((uint8_t *)result)[i]=0;','if(rb_step==0 && rb_phase==1 && rb_row==0){result->count=0;result->p1_calls=0;result->p2_calls=0;result->p3_calls=0;}')
s='#define COURSE_PROMOTION_RUNTIME_INLINE 1\n'+s
s=s.replace('for(unsigned i=0;i<visible;++i) for(unsigned j=i+1;j<visible;++j)','for(unsigned i=0;i<visible && i<4;++i) for(unsigned j=i+1;j<visible;++j)')
s=s.replace('uint64_t q=a/(uint64_t)d, r=a%(uint64_t)d;','uint64_t q,r; if(d==32768){q=a>>15;r=a&32767u;}else{q=a/(uint64_t)d;r=a%(uint64_t)d;}')
(O/'kernel.cpp').write_text(s)
# Same model input, no expected output in either executable.
host=r'''
#include <vortex2.h>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <vector>
#include <fstream>
#include "NATIVE_HEADER"
#include "NUMERIC_HEADER"
#define CK(x) do{auto r=(x);if(r!=VX_SUCCESS){fprintf(stderr,"ERROR %s %d\n",#x,(int)r);return 2;}}while(0)
struct Args{uint64_t image,result,exp,silu,status;uint32_t step,phase,row;};
int main(int argc,char**argv){if(argc!=2)return 2;std::ifstream f(argv[1],std::ios::binary);std::vector<char> image((std::istreambuf_iterator<char>(f)),{});if(image.empty())return 2;
vx_device_h d;CK(vx_device_open(0,&d));vx_queue_info_t qi={sizeof(qi),nullptr,VX_QUEUE_PRIORITY_NORMAL,0};vx_queue_h q;CK(vx_queue_create(d,&qi,&q));
Args a{};vx_buffer_h b[5];size_t sz[]={image.size(),sizeof(mini_native_result),sizeof(course_exp_q15_q6_lut),sizeof(course_silu_q11_q6_lut),sizeof(int)};uint64_t*addr[]={&a.image,&a.result,&a.exp,&a.silu,&a.status};
for(int i=0;i<5;i++){CK(vx_buffer_create(d,sz[i],VX_MEM_READ_WRITE,&b[i]));CK(vx_buffer_address(b[i],addr[i]));}
int status=-99;CK(vx_enqueue_write(q,b[0],0,image.data(),sz[0],0,nullptr,nullptr));CK(vx_enqueue_write(q,b[2],0,course_exp_q15_q6_lut,sz[2],0,nullptr,nullptr));CK(vx_enqueue_write(q,b[3],0,course_silu_q11_q6_lut,sz[3],0,nullptr,nullptr));CK(vx_enqueue_write(q,b[4],0,&status,sz[4],0,nullptr,nullptr));
vx_module_h m;vx_kernel_h k;CK(vx_module_load_file(d,"kernel.vxbin",&m));CK(vx_module_get_kernel(m,"main",&k));vx_launch_info_t li{};li.struct_size=sizeof(li);li.kernel=k;li.args_host=&a;li.args_size=sizeof(a);li.ndim=1;li.grid_dim[0]=1;li.block_dim[0]=1;mini_native_result result{};vx_event_h er;
auto launch=[&](unsigned step,unsigned phase,unsigned row)->int{a.step=step;a.phase=phase;a.row=row;vx_event_h e;CK(vx_enqueue_launch(q,&li,0,nullptr,&e));CK(vx_event_wait_value(e,1,VX_TIMEOUT_INFINITE));CK(vx_enqueue_read(q,&status,b[4],0,sizeof(status),0,nullptr,&er));CK(vx_event_wait_value(er,1,VX_TIMEOUT_INFINITE));vx_event_release(e);vx_event_release(er);CK(vx_enqueue_read(q,&result,b[1],0,sizeof(result),0,nullptr,&er));CK(vx_event_wait_value(er,1,VX_TIMEOUT_INFINITE));vx_event_release(er);char checkpoint[80];snprintf(checkpoint,sizeof(checkpoint),"state-%02u-%u-%02u.bin",step,phase,row);FILE*cp=fopen(checkpoint,"wb");fwrite(&result,1,sizeof(result),cp);fclose(cp);fprintf(stderr,"PHASE step=%u phase=%u row=%u status=%d\n",step,phase,row,status);return status?3:0;};
for(unsigned step=0;step<12;step++){unsigned rows=step?1:10;for(unsigned row=0;row<rows;row++)if(launch(step,1,row))return 3;if(launch(step,2,0))return 3;for(unsigned row=0;row<rows;row++)if(launch(step,3,row))return 3;if(launch(step,4,0))return 3;CK(vx_enqueue_read(q,&result,b[1],0,sizeof(result),0,nullptr,&er));CK(vx_event_wait_value(er,1,VX_TIMEOUT_INFINITE));vx_event_release(er);fprintf(stderr,"STEP_DONE %u token=%u count=%u\n",step,result.tokens[step],result.count);if(result.count>12)return 3;if(result.tokens[step]==4)break;}printf("NATIVE_DIRECT status=%d count=%u\n",status,result.count);if(status||result.count>12)return 3;for(unsigned i=0;i<result.count;i++)printf("TOKEN %u %u\n",i,result.tokens[i]);FILE*out=fopen("result.bin","wb");fwrite(&result,1,sizeof(result),out);fclose(out);vx_device_dump_perf(d,stdout);return status;
}
'''
S=R/'student-mini-v1-cpu-gpu/sources';host=host.replace('NATIVE_HEADER',str(S/'software/include/student_mini_native_nano.h')).replace('NUMERIC_HEADER',str(S/'software/include/numeric_luts.h'));(O/'host.cpp').write_text(host)
commands=[('device',[str(T/'llvm-vortex/bin/clang++')]+shlex.split(env['POCL_VORTEX_CFLAGS'])+['-DVX_CFG_NUM_WARPS=2','-DVX_CFG_NUM_THREADS=4',str(O/'kernel.cpp')]+[x for x in shlex.split(env['POCL_VORTEX_LDFLAGS']) if not x.endswith('/device_compat.o')]+['-o',str(O/'kernel.elf')]),('binary',[sys.executable,str(P/'source/sw/kernel/scripts/vxbin.py'),str(O/'kernel.elf'),str(O/'kernel.vxbin')]),('host',['g++','-std=c++17','-O2','-I'+str(P/'source/sw/runtime/include'),str(O/'host.cpp'),'-L'+str(P/'vortex-build/sw/runtime'),'-lvortex','-o',str(O/'host')])]
import shutil
asm=(P/'source/sw/kernel/src/vx_start.S').read_text();assert asm.count('LOAD_IMMEDIATE64(sp, VX_MEM_STACK_BASE_ADDR)')==2
asm=asm.replace('LOAD_IMMEDIATE64(sp, VX_MEM_STACK_BASE_ADDR)','LOAD_IMMEDIATE64(sp, 0x70000000)');(O/'vx_start.S').write_text(asm)
shutil.copyfile(P/'kernel_compat/libvortex2.a',O/'libvortex2.a')
for row in commands:
 row[1][:]=[str(O/'libvortex2.a') if x==str(P/'kernel_compat/libvortex2.a') else x for x in row[1]]
startup=[str(T/'llvm-vortex/bin/clang')]+shlex.split(env['POCL_VORTEX_CFLAGS'])+['-DKMU_ENABLE','-DNEED_GP','-DNEED_TLS','-DNEED_INITFINI','-I'+str(P/'source/sw/kernel/src'),'-DVX_CFG_NUM_WARPS=2','-DVX_CFG_NUM_THREADS=4','-c',str(O/'vx_start.S'),'-o',str(O/'vx_start.S.2.o')]
commands[:0]=[('startup',startup),('archive',[str(T/'llvm-vortex/bin/llvm-ar'),'rcs',str(O/'libvortex2.a'),str(O/'vx_start.S.2.o')])]
env['OBJCOPY']=str(T/'llvm-vortex/bin/llvm-objcopy');state={'status':'BUILDING','image_sha256':cfg['image_sha256'],'physical_signoff':False,'performance_eligible':False,'stages':[]}
def save():(O/'status.json').write_text(json.dumps(state,indent=2))
def run(cmd,name,limit):
 with (O/(name+'.log')).open('wb') as log:
  p=subprocess.Popen(cmd,cwd=O,env=env,stdout=log,stderr=subprocess.STDOUT,start_new_session=True)
  try:return p.wait(timeout=limit)
  except subprocess.TimeoutExpired:
   os.killpg(p.pid,signal.SIGTERM);p.wait(timeout=5);return 'TIMEOUT'
save()
try:
 for name,cmd in commands:
  code=run(cmd,name,120);state['stages'].append({'stage':name,'code':code,'command':cmd});save()
  if code!=0:raise RuntimeError(name+' failed')
 image=next((R/'8-本轮实验').glob('Nano*GPU*20261108/09/image/image.bin'));state['status']='RUNNING';save();code=run([str(O/'host'),str(image)],'rtlsim',1800);raw=(O/'rtlsim.log').read_text(errors='replace');tokens=[int(x) for x in re.findall(r'^TOKEN \d+ (\d+)',raw,re.M)];state.update(status='OUTPUT_MATCH' if code==0 and tokens==[92,16,15,8,4] else 'INCOMPLETE',exit_code=code,tokens=tokens)
except Exception as e:state.update(status='FAILED',error=repr(e))
save();print(json.dumps(state),flush=True)







