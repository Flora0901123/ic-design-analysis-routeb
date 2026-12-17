from pathlib import Path
import sys,os,json,subprocess,hashlib,shutil
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';O=E/'GPU-standard-cell-memory-dualread-probes-20261125';O.mkdir(exist_ok=False);sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();lib=E/'GPU-physical-acceptance-20261114/qualified-macro-floorplan-20261121/sky130.lib';records=[]
for shape,W,A in [('32x256',32,8),('8x1024',8,10)]:
 D=O/shape;D.mkdir();N=1<<A;M=W//8;name='routeb_sc_memory_'+shape;refname='sky130_sram_1kbyte_1rw1r_'+shape+'_8';reference=E/'GPU公开SRAM视图-20261111'/refname/(refname+'.v')
 rtl=f'''module {name}(input clk0,csb0,web0,input [{M-1}:0] wmask0,input [{A-1}:0] addr0,input [{W-1}:0] din0,output reg [{W-1}:0] dout0,input clk1,csb1,input [{A-1}:0] addr1,output reg [{W-1}:0] dout1);
reg [{W-1}:0] mem[0:{N-1}];reg c0,w0,c1;reg [{A-1}:0] a0,a1;reg [{W-1}:0] d0;reg [{M-1}:0] mask;integer k;
always @(posedge clk0) begin c0<=csb0;w0<=web0;a0<=addr0;d0<=din0;mask<=wmask0;end
always @(posedge clk1) begin c1<=csb1;a1<=addr1;end
always @(negedge clk0) if(!c0) begin if(!w0) begin for(k=0;k<{M};k=k+1) if(mask[k])mem[a0][k*8+:8]<=d0[k*8+:8];end else dout0<=mem[a0];end
always @(negedge clk1) if(!c1)dout1<=mem[a1];
endmodule
''';(D/'memory.v').write_text(rtl);(D/'timescale.v').write_text(chr(96)+'timescale 1ns/1ps\n')
 args='.clk0(c0),.csb0(s0),.web0(w0),.wmask0(mask),.addr0(a0),.din0(data),.dout0(OUT0),.clk1(c1),.csb1(s1),.addr1(a1),.dout1(OUT1)'
 tb=f'''module tb;reg c0=0,c1=0;always #10 c0=~c0;always #10 c1=~c1;
reg s0=1,s1=1,w0=0;reg [{M-1}:0] mask;reg [{A-1}:0] a0=0,a1=0;reg [{W-1}:0] data=0;wire [{W-1}:0] x0,x1,y0,y1;
{refname} #(.VERBOSE(0)) refmem({args.replace('OUT0','x0').replace('OUT1','x1')});
{name} dut({args.replace('OUT0','y0').replace('OUT1','y1')});
integer i,seed=87123,reads=0;
initial begin
 mask={M}'h{(1<<M)-1:x};
 for(i=0;i<{N};i=i+1)begin @(negedge c0);#5;s0=0;w0=0;a0=i;data=$random(seed);end
 @(negedge c0);#5;
 for(i=0;i<3000;i=i+1)begin
 s0=($random(seed)&7)==0;s1=($random(seed)&7)==0;w0=$random(seed);mask=$random(seed);a0=$random(seed);a1=$random(seed);data=$random(seed);
 if(!s0&&!w0&&a0==a1)a1=a1+1;
 @(negedge c0);#4;
 if(!s0&&w0)begin if(x0!==y0)$fatal(1,"port0 mismatch step=%0d",i);reads=reads+1;end
 if(!s1)begin if(x1!==y1)$fatal(1,"port1 mismatch step=%0d",i);reads=reads+1;end
 #1;
 end
 $display("DUALREAD_MASK_VALID_SAMPLES_PASS reads=%0d",reads);$finish;
end endmodule
''';(D/'tb.v').write_text(tb)
 def run(cmd,tag,limit):
  with (D/(tag+'.log')).open('xb') as f:subprocess.run(cmd,cwd=D,stdout=f,stderr=subprocess.STDOUT,check=True,timeout=limit)
 row={'shape':shape,'status':'RUNNING','full_gpu_signoff':False,'scope':'valid read samples, byte masks and noncollision operation; not physical or full GPU acceptance'}
 try:
  run(['iverilog','-g2012','-s','tb','-o','sim.vvp','timescale.v',str(reference),'memory.v','tb.v'],'compile',60);run(['vvp','sim.vvp'],'functional',60);assert 'DUALREAD_MASK_VALID_SAMPLES_PASS' in (D/'functional.log').read_text()
  ys=f'read_verilog memory.v\nsynth -top {name}\ndfflibmap -liberty {lib}\nabc -liberty {lib}\nclean\nstat -liberty {lib}\nwrite_verilog -noattr mapped.v\n';(D/'synth.ys').write_text(ys);run([shutil.which('yosys'),'-s','synth.ys'],'synthesis',600);row['status']='VALID_DUALREAD_MASK_DIFFERENTIAL_AND_SYNTHESIS_PASS'
 except Exception as err:row.update(status='PROBE_FAILED',error=repr(err))
 (D/'status.json').write_text(json.dumps(row,indent=2));records.append(row);(O/'status.json').write_text(json.dumps({'status':'PROBES_IN_PROGRESS','records':records,'full_gpu_signoff':False},indent=2));print(json.dumps(row),flush=True)
(O/'status.json').write_text(json.dumps({'status':'DUALREAD_PROBE_RESULTS_RECORDED','records':records,'full_gpu_signoff':False},indent=2))