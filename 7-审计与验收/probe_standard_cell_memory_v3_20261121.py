from pathlib import Path
import json,os,sys,subprocess,time,hashlib,shutil
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';O=E/'GPU-standard-cell-memory-8x128-probe-v3-20261121';O.mkdir(exist_ok=False);sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();model=E/'SRAM-8x128-model-corrected-recovery-1795239568801504126/views/routeb_new_1w1r_8x128.v';lib=E/'GPU-physical-acceptance-20261114/qualified-macro-floorplan-20261121/sky130.lib'
rtl='''module routeb_sc_memory_8x128(input clk0,csb0,input [6:0] addr0,input [7:0] din0,input clk1,csb1,input [6:0] addr1,output reg [7:0] dout1);
reg [7:0] mem[0:127];reg csb0_r,csb1_r;reg [6:0] addr0_r,addr1_r;reg [7:0] din0_r;
always @(posedge clk0) begin csb0_r<=csb0;addr0_r<=addr0;din0_r<=din0;end
always @(posedge clk1) begin csb1_r<=csb1;addr1_r<=addr1;end
always @(negedge clk0) if(!csb0_r) mem[addr0_r]<=din0_r;
always @(negedge clk1) if(!csb1_r) dout1<=mem[addr1_r];
endmodule
''';(O/'memory.v').write_text(rtl);(O/'timescale.v').write_text(chr(96)+'timescale 1ns/1ps'+chr(10))
tb='''`timescale 1ns/1ps
module tb;
reg c0=0,c1=0;always #10 c0=~c0;always #10 c1=~c1;
reg cs0=1,cs1=1;reg [6:0] a0=0,a1=0;reg [7:0] d=0;wire [7:0] expected,actual;
routeb_new_1w1r_8x128 #(.VERBOSE(0)) ref_mem(.clk0(c0),.csb0(cs0),.addr0(a0),.din0(d),.clk1(c1),.csb1(cs1),.addr1(a1),.dout1(expected));
routeb_sc_memory_8x128 dut(.clk0(c0),.csb0(cs0),.addr0(a0),.din0(d),.clk1(c1),.csb1(cs1),.addr1(a1),.dout1(actual));
integer i,seed=123456,checks=0;
initial begin
for(i=0;i<128;i=i+1) begin @(negedge c0);#5;cs0=0;a0=i;d=i^8'h69;end
@(negedge c0);#5;cs0=1;cs1=0;
for(i=0;i<2000;i=i+1) begin
 a0=$random(seed);a1=$random(seed);if(a1==a0)a1=a1+1;d=$random(seed);cs0=($random(seed)&3)==0;cs1=($random(seed)&7)==0;
 @(negedge c0);#4;if(!cs1)begin if(actual!==expected)$fatal(1,"mismatch step=%0d actual=%h expected=%h",i,actual,expected);checks=checks+1;end
 #1;
end
$display("ROUTEB_SC_MEMORY_VALID_READ_MATCH checks=%0d",checks);$finish;
end
endmodule
''';(O/'tb.v').write_text(tb)
def run(cmd,name,timeout):
 with (O/(name+'.log')).open('xb') as log:subprocess.run(cmd,cwd=O,stdout=log,stderr=subprocess.STDOUT,check=True,timeout=timeout)
state={'status':'PROBING','whole_gpu_signoff':False,'scope':'standard-cell memory feasibility only; valid read samples compared; disabled/invalid read phases and same-address collisions not covered'};(O/'status.json').write_text(json.dumps(state))
try:
 run(['iverilog','-g2012','-s','tb','-o','sim.vvp','timescale.v',str(model),'memory.v','tb.v'],'compile',60);run(['vvp','sim.vvp'],'functional',60);assert 'ROUTEB_SC_MEMORY_VALID_READ_MATCH' in (O/'functional.log').read_text()
 yosys=shutil.which('yosys');assert yosys
 script=f'read_verilog memory.v\nsynth -top routeb_sc_memory_8x128\ndfflibmap -liberty {lib}\nabc -liberty {lib}\nclean\nstat -liberty {lib}\nwrite_verilog -noattr mapped.v\n';(O/'synth.ys').write_text(script);run([yosys,'-s','synth.ys'],'synthesis',300)
 state.update(status='VALID_READ_DIFFERENTIAL_AND_SYNTHESIS_PASS',next='Gate-level differential, macro hardening, native DRC/LVS and timing still required; do not replace current accepted SRAM')
except Exception as e:state.update(status='PROBE_FAILED',error=repr(e))
state['files']={p.name:hashlib.sha256(p.read_bytes()).hexdigest() for p in O.iterdir() if p.is_file() and p.name!='status.json'};(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps({k:v for k,v in state.items() if k!='files'}))