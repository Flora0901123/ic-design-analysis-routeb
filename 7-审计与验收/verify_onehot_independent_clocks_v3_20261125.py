from pathlib import Path
import json,hashlib,re,subprocess,sys
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';O=E/'GPU-onehot-memory-independent-clocks-v3-20261125';O.mkdir(exist_ok=False);sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join()
for shape,w,a in [('32x256',32,8),('8x1024',8,10)]:
 C=E/'GPU-standard-cell-memory-onehot-probes-20261125'/shape;D=O/shape;D.mkdir();n=1<<a;m=w//8;top='routeb_sc_memory_'+shape;refname='sky130_sram_1kbyte_1rw1r_'+shape+'_8';ref=E/'GPU公开SRAM视图-20261111'/refname/(refname+'.v');args='.clk0(c0),.csb0(s0),.web0(web),.wmask0(mask),.addr0(a0),.din0(data),.dout0(OUT0),.clk1(c1),.csb1(s1),.addr1(a1),.dout1(OUT1)'
 tb=f'''`timescale 1ns/1ps
module tb;
reg c0=0,c1=0;always #7 c0=~c0;always #11 c1=~c1;
reg s0=1,s1=1,web=0,ready=0,v0=0,v1=0;reg [{m-1}:0] mask={m}'h{(1<<m)-1:x};reg [{a-1}:0] a0=0,a1=0;reg [{w-1}:0] data=0;wire [{w-1}:0] x0,x1,y0,y1;
{refname} #(.VERBOSE(0)) refmem({args.replace('OUT0','x0').replace('OUT1','x1')});
{top} dut({args.replace('OUT0','y0').replace('OUT1','y1')});
integer i,j,seed0=41839,seed1=91273,reads0=0,reads1=0;
always @(posedge c0)v0<=ready&&!s0&&web;
always @(posedge c1)v1<=ready&&!s1;
always @(negedge c0)begin #4;if(v0)begin if(x0!==y0)$fatal(1,"independent-clock port0 mismatch a0=%h x0=%h y0=%h s0=%b",a0,x0,y0,s0);reads0=reads0+1;end end
always @(negedge c1)begin #4;if(v1)begin if(x1!==y1)$fatal(1,"independent-clock port1 mismatch a1=%h x1=%h y1=%h s1=%b",a1,x1,y1,s1);reads1=reads1+1;end end
initial begin
 for(i=0;i<{n};i=i+1)begin @(negedge c0);#5;s0=0;web=0;a0=i;data=$random(seed0);end
 @(negedge c0);#5;s0=1;ready=1;
 fork
  begin for(i=0;i<1500;i=i+1)begin @(negedge c0);#5;s0=($random(seed0)&7)==0;web=$random(seed0);mask=$random(seed0);a0=$random(seed0)&{n//2-1};data=$random(seed0);end @(negedge c0);#5;s0=1;end
  begin for(j=0;j<1000;j=j+1)begin @(negedge c1);#5;s1=($random(seed1)&7)==0;a1=($random(seed1)&{n//2-1})+{n//2};end @(negedge c1);#5;s1=1;end
 join
 #50;if(reads0<500||reads1<800)$fatal(1,"insufficient valid samples");$display("INDEPENDENT_CLOCKS_PASS p0=%0d p1=%0d",reads0,reads1);$finish;
end
endmodule
''';(D/'tb.v').write_text(tb)
 for tag,cmd in [('compile',['iverilog','-g2012','-s','tb','-o','sim.vvp',str(C/'timescale.v'),str(ref),str(C/'memory.v'),'tb.v']),('simulation',['vvp','sim.vvp'])]:
  with (D/(tag+'.log')).open('xb') as f:subprocess.run(cmd,cwd=D,stdout=f,stderr=subprocess.STDOUT,check=True,timeout=180)
 raw=(D/'simulation.log').read_text();assert 'INDEPENDENT_CLOCKS_PASS' in raw
 row={'status':'INDEPENDENT_CLOCK_VALID_SAMPLES_PASS','shape':shape,'clock_periods_ns':[14,22],'scope':'asynchronous phase sweep at coprime periods, byte masked writes, port0 lower address half and port1 upper half to exclude undefined collisions; RTL differential only','full_gpu_signoff':False,'evidence_sha256':{str(p.relative_to(R)):hashlib.sha256(p.read_bytes()).hexdigest() for p in [ref,C/'memory.v',D/'tb.v',D/'simulation.log']}}
 (D/'status.json').write_text(json.dumps(row,indent=2));print(shape,raw,flush=True)
