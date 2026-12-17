from pathlib import Path
import sys,os,json,subprocess,hashlib,shutil
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';O=E/'GPU-standard-cell-memory-onehot-probes-20261125';O.mkdir(exist_ok=False);sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();lib=E/'GPU-physical-acceptance-20261114/qualified-macro-floorplan-20261121/sky130.lib';records=[]
for shape,W,A in [('32x256',32,8),('8x1024',8,10)]:
 D=O/shape;D.mkdir();N=1<<A;M=W//8;name='routeb_sc_memory_'+shape;refname='sky130_sram_1kbyte_1rw1r_'+shape+'_8';reference=E/'GPU公开SRAM视图-20261111'/refname/(refname+'.v')
 rtl='module @TOP@ #(parameter WIDTH=@W@,AW=@A@,DEPTH=(1<<AW),MASKS=WIDTH/8)(input clk0,csb0,web0,input [MASKS-1:0] wmask0,input [AW-1:0] addr0,input [WIDTH-1:0] din0,output reg [WIDTH-1:0] dout0,input clk1,csb1,input [AW-1:0] addr1,output reg [WIDTH-1:0] dout1);\nreg [WIDTH-1:0] mem[0:DEPTH-1];reg [WIDTH-1:0] data_r;\nreg [DEPTH-1:0] readsel0,readsel1;reg [MASKS-1:0] writesel[0:DEPTH-1];reg valid0,valid1;\nreg [WIDTH-1:0] read0,read1;integer i0,i1,iw,ir,k0,kw;\nalways @(posedge clk0) begin\n data_r<=din0;valid0<=!csb0&&web0;\n for(i0=0;i0<DEPTH;i0=i0+1)begin\n  readsel0[i0]<=!csb0&&web0&&(addr0==i0);\n  for(k0=0;k0<MASKS;k0=k0+1)writesel[i0][k0]<=!csb0&&!web0&&wmask0[k0]&&(addr0==i0);\n end\nend\nalways @(posedge clk1) begin\n valid1<=!csb1;for(i1=0;i1<DEPTH;i1=i1+1)readsel1[i1]<=!csb1&&(addr1==i1);\nend\nalways @* begin\n read0=0;read1=0;\n for(ir=0;ir<DEPTH;ir=ir+1)begin\n  read0=read0|(mem[ir]&{WIDTH{readsel0[ir]}});\n  read1=read1|(mem[ir]&{WIDTH{readsel1[ir]}});\n end\nend\nalways @(negedge clk0) begin\n for(iw=0;iw<DEPTH;iw=iw+1)for(kw=0;kw<MASKS;kw=kw+1)if(writesel[iw][kw])mem[iw][kw*8+:8]<=data_r[kw*8+:8];\n if(valid0)dout0<=read0;\nend\nalways @(negedge clk1)if(valid1)dout1<=read1;\nendmodule\n'.replace('@TOP@',name).replace('@W@',str(W)).replace('@A@',str(A));(D/'memory.v').write_text(rtl);(D/'timescale.v').write_text(chr(96)+'timescale 1ns/1ps\n')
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