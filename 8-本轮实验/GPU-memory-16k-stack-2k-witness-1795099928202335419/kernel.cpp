#include <vx_spawn2.h>
#include "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/software/include/student_mini_native_nano.h"
struct Args { uint64_t image,result,exp,silu,status; };
__kernel void kernel_main(Args* __UNIFORM__ a){
if(threadIdx.x || blockIdx.x)return;
volatile unsigned stack[512];for(unsigned i=0;i<512;i++)stack[i]=i*17+3;
const volatile unsigned char*in=(const volatile unsigned char*)a->image;
volatile unsigned char*out=(volatile unsigned char*)a->result;
unsigned sum=0;for(unsigned i=0;i<16384;i++){sum+=in[i%4096];out[i]=in[i%4096];}
unsigned errors=0;for(unsigned i=0;i<512;i++)if(stack[i]!=i*17+3)errors++;
mini_native_result*r=(mini_native_result*)a->result;r->count=1;r->tokens[0]=sum;*(int*)a->status=errors;
}
