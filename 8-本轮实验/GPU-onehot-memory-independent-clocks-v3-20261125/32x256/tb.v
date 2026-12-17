`timescale 1ns/1ps
module tb;
reg c0=0,c1=0;always #7 c0=~c0;always #11 c1=~c1;
reg s0=1,s1=1,web=0,ready=0,v0=0,v1=0;reg [3:0] mask=4'hf;reg [7:0] a0=0,a1=0;reg [31:0] data=0;wire [31:0] x0,x1,y0,y1;
sky130_sram_1kbyte_1rw1r_32x256_8 #(.VERBOSE(0)) refmem(.clk0(c0),.csb0(s0),.web0(web),.wmask0(mask),.addr0(a0),.din0(data),.dout0(x0),.clk1(c1),.csb1(s1),.addr1(a1),.dout1(x1));
routeb_sc_memory_32x256 dut(.clk0(c0),.csb0(s0),.web0(web),.wmask0(mask),.addr0(a0),.din0(data),.dout0(y0),.clk1(c1),.csb1(s1),.addr1(a1),.dout1(y1));
integer i,j,seed0=41839,seed1=91273,reads0=0,reads1=0;
always @(posedge c0)v0<=ready&&!s0&&web;
always @(posedge c1)v1<=ready&&!s1;
always @(negedge c0)begin #4;if(v0)begin if(x0!==y0)$fatal(1,"independent-clock port0 mismatch a0=%h x0=%h y0=%h s0=%b",a0,x0,y0,s0);reads0=reads0+1;end end
always @(negedge c1)begin #4;if(v1)begin if(x1!==y1)$fatal(1,"independent-clock port1 mismatch a1=%h x1=%h y1=%h s1=%b",a1,x1,y1,s1);reads1=reads1+1;end end
initial begin
 for(i=0;i<256;i=i+1)begin @(negedge c0);#5;s0=0;web=0;a0=i;data=$random(seed0);end
 @(negedge c0);#5;s0=1;ready=1;
 fork
  begin for(i=0;i<1500;i=i+1)begin @(negedge c0);#5;s0=($random(seed0)&7)==0;web=$random(seed0);mask=$random(seed0);a0=$random(seed0)&127;data=$random(seed0);end @(negedge c0);#5;s0=1;end
  begin for(j=0;j<1000;j=j+1)begin @(negedge c1);#5;s1=($random(seed1)&7)==0;a1=($random(seed1)&127)+128;end @(negedge c1);#5;s1=1;end
 join
 #50;if(reads0<500||reads1<800)$fatal(1,"insufficient valid samples");$display("INDEPENDENT_CLOCKS_PASS p0=%0d p1=%0d",reads0,reads1);$finish;
end
endmodule
