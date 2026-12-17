from pathlib import Path
import json,hashlib,subprocess,sys,re,shutil
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';O=E/'GPU-used-port-memory-probes-20261125';O.mkdir(exist_ok=False);audit=P/'large-memory-used-interface-audit-20261125/receipt.json';assert json.loads(audit.read_text())['status']=='ALL_32_GPU_LARGE_MACROS_WRITE_ONLY_PORT0_AND_UNUSED_DOUT0_CONFIRMED';sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();lib=P/'qualified-macro-floorplan-20261121/sky130.lib'
for shape,W,A in [('32x256',32,8),('8x1024',8,10)]:
 N=1<<A;D=O/shape;D.mkdir();name='routeb_sc_gpu_memory_'+shape;refname='sky130_sram_1kbyte_1rw1r_'+shape+'_8';ref=E/'GPU公开SRAM视图-20261111'/refname/(refname+'.v')
 rtl=f'''module {name}(input clk0,csb0,input [{A-1}:0] addr0,input [{W-1}:0] din0,input clk1,csb1,input [{A-1}:0] addr1,output reg [{W-1}:0] dout1);
reg [{W-1}:0] mem[0:{N-1}];reg [{W-1}:0] data_r;reg [{N-1}:0] writesel,readsel1;reg valid1;reg [{W-1}:0] read1;integer iw0,ir0,iw,ir;
always @(posedge clk0) begin data_r<=din0;for(iw0=0;iw0<{N};iw0=iw0+1)writesel[iw0]<=!csb0&&(addr0==iw0);end
always @(posedge clk1) begin valid1<=!csb1;for(ir0=0;ir0<{N};ir0=ir0+1)readsel1[ir0]<=!csb1&&(addr1==ir0);end
always @* begin read1=0;for(ir=0;ir<{N};ir=ir+1)read1=read1|(mem[ir]&{W}{{readsel1[ir]}});end
always @(negedge clk0)for(iw=0;iw<{N};iw=iw+1)if(writesel[iw])mem[iw]<=data_r;
always @(negedge clk1)if(valid1)dout1<=read1;
endmodule
'''
 # Verilog replication requires an enclosing brace before repeat count.
 rtl=rtl.replace(f'&{W}{{readsel1[ir]}}', '&{'+str(W)+'{readsel1[ir]}}')
 (D/'memory.v').write_text(rtl);(D/'timescale.v').write_text(chr(96)+'timescale 1ns/1ps\n')
 tb=f'''module tb;reg c0=0,c1=0;always #10 c0=~c0;always #10 c1=~c1;
reg s0=1,s1=1;reg [{A-1}:0] a0=0,a1=0;reg [{W-1}:0] data=0;wire [{W-1}:0] expected,actual;
{refname} #(.VERBOSE(0)) refmem(.clk0(c0),.csb0(s0),.web0(1'b0),.wmask0({W//8}'h{(1<<(W//8))-1:x}),.addr0(a0),.din0(data),.dout0(),.clk1(c1),.csb1(s1),.addr1(a1),.dout1(expected));
{name} dut(.clk0(c0),.csb0(s0),.addr0(a0),.din0(data),.clk1(c1),.csb1(s1),.addr1(a1),.dout1(actual));
integer i,seed=49193,reads=0;
initial begin
 for(i=0;i<{N};i=i+1)begin @(negedge c0);#5;s0=0;a0=i;data=$random(seed);end
 @(negedge c0);#5;
 for(i=0;i<3000;i=i+1)begin
 s0=($random(seed)&3)==0;s1=($random(seed)&7)==0;a0=$random(seed);a1=$random(seed);data=$random(seed);if(!s0&&a0==a1)a1=a1+1;
 @(negedge c0);#4;if(!s1)begin if(expected!==actual)$fatal(1,"used-port mismatch step=%0d",i);reads=reads+1;end #1;
 end
 $display("USED_PORT_VALID_SAMPLES_PASS reads=%0d",reads);$finish;
end endmodule
''';(D/'tb.v').write_text(tb)
 def run(cmd,tag,timeout=300):
  with (D/(tag+'.log')).open('xb') as f:subprocess.run(cmd,cwd=D,stdout=f,stderr=subprocess.STDOUT,check=True,timeout=timeout)
 state={'status':'RUNNING','full_gpu_signoff':False,'connection_audit_sha256':hashlib.sha256(audit.read_bytes()).hexdigest()};(D/'status.json').write_text(json.dumps(state))
 try:
  run(['iverilog','-g2012','-s','tb','-o','sim.vvp','timescale.v',str(ref),'memory.v','tb.v'],'compile');run(['vvp','sim.vvp'],'functional');assert 'USED_PORT_VALID_SAMPLES_PASS' in (D/'functional.log').read_text()
  ys=f'read_verilog memory.v\nsynth -top {name}\ndfflibmap -liberty {lib}\nabc -liberty {lib}\nclean -purge\nstat -liberty {lib}\nwrite_verilog -noattr mapped.v\n';(D/'synth.ys').write_text(ys);run([shutil.which('yosys'),'-s','synth.ys'],'synthesis',600)
  raw=(D/'synthesis.log').read_text();area=float(re.findall(r'Chip area for module.*?:\s*([\d.]+)',raw)[-1]);base=(E/'GPU-standard-cell-memory-onehot-probes-20261125'/shape/'synthesis.log').read_text();basearea=float(re.findall(r'Chip area for module.*?:\s*([\d.]+)',base)[-1]);state.update(status='GPU_USED_INTERFACE_DIFFERENTIAL_SYNTHESIS_PASS',cell_area_um2=area,full_interface_parent_cell_area_um2=basearea,cell_area_reduction_fraction=1-area/basearea,scope='Only observed GPU configuration: port0 write-only, masks all ones, dout0 unused; not a replacement for arbitrary dual-read users')
 except Exception as e:state.update(status='CANDIDATE_FAILED',error=repr(e))
 state['source_sha256']=hashlib.sha256((D/'memory.v').read_bytes()).hexdigest();(D/'status.json').write_text(json.dumps(state,indent=2));print(shape,json.dumps(state),flush=True)
