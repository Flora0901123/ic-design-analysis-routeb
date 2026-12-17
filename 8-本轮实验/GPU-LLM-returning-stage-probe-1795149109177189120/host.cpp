
#include <vortex2.h>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <vector>
#include <fstream>
#include "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/software/include/student_mini_native_nano.h"
#include "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/software/include/numeric_luts.h"
#define CK(x) do{auto r=(x);if(r!=VX_SUCCESS){fprintf(stderr,"ERROR %s %d\n",#x,(int)r);return 2;}}while(0)
struct Args{uint64_t image,result,exp,silu,status;};
int main(int argc,char**argv){if(argc!=3)return 2;std::ifstream f(argv[1],std::ios::binary);std::vector<char> image((std::istreambuf_iterator<char>(f)),{});if(image.empty())return 2;
vx_device_h d;CK(vx_device_open(0,&d));vx_queue_info_t qi={sizeof(qi),nullptr,VX_QUEUE_PRIORITY_NORMAL,0};vx_queue_h q;CK(vx_queue_create(d,&qi,&q));
Args a{};vx_buffer_h b[5];size_t sz[]={image.size(),sizeof(mini_native_result),sizeof(course_exp_q15_q6_lut),sizeof(course_silu_q11_q6_lut),sizeof(int)};uint64_t*addr[]={&a.image,&a.result,&a.exp,&a.silu,&a.status};
for(int i=0;i<5;i++){CK(vx_buffer_create(d,sz[i],VX_MEM_READ_WRITE,&b[i]));CK(vx_buffer_address(b[i],addr[i]));}
int status=atoi(argv[2]);CK(vx_enqueue_write(q,b[0],0,image.data(),sz[0],0,nullptr,nullptr));CK(vx_enqueue_write(q,b[2],0,course_exp_q15_q6_lut,sz[2],0,nullptr,nullptr));CK(vx_enqueue_write(q,b[3],0,course_silu_q11_q6_lut,sz[3],0,nullptr,nullptr));CK(vx_enqueue_write(q,b[4],0,&status,sz[4],0,nullptr,nullptr));
vx_module_h m;vx_kernel_h k;CK(vx_module_load_file(d,"kernel.vxbin",&m));CK(vx_module_get_kernel(m,"main",&k));vx_launch_info_t li{};li.struct_size=sizeof(li);li.kernel=k;li.args_host=&a;li.args_size=sizeof(a);li.ndim=1;li.grid_dim[0]=1;li.block_dim[0]=1;vx_event_h e;CK(vx_enqueue_launch(q,&li,0,nullptr,&e));CK(vx_event_wait_value(e,1,VX_TIMEOUT_INFINITE));mini_native_result result{};vx_event_h er;CK(vx_enqueue_read(q,&result,b[1],0,sizeof(result),0,nullptr,&er));CK(vx_event_wait_value(er,1,VX_TIMEOUT_INFINITE));CK(vx_enqueue_read(q,&status,b[4],0,sizeof(status),0,nullptr,&er));CK(vx_event_wait_value(er,1,VX_TIMEOUT_INFINITE));printf("NATIVE_DIRECT status=%d count=%u\n",status,result.count);if(status||result.count>12)return 3;for(unsigned i=0;i<result.count;i++)printf("TOKEN %u %u\n",i,result.tokens[i]);FILE*out=fopen("result.bin","wb");fwrite(&result,1,sizeof(result),out);fclose(out);vx_device_dump_perf(d,stdout);return status;
}
