`timescale 1ns/1ps
module tb;
supply1 vdd; supply0 vss;
initial begin $dumpfile("activity.vcd");$dumpvars(0,dut);end
reg c0=0,c1=0;always #5 c0=~c0;always #5 c1=~c1;
reg cs0=1,cs1=1;reg [5:0] a0=0,a1=0;reg [19:0] d=0;wire [19:0] expected,actual;
routeb_new_1w1r_20x64 #(.VERBOSE(0)) ref_mem(.clk0(c0),.csb0(cs0),.addr0(a0),.din0(d),.clk1(c1),.csb1(cs1),.addr1(a1),.dout1(expected));
routeb_sc_memory_20x64 dut(.VDD(vdd),.VSS(vss),.clk0(c0),.csb0(cs0),.addr0(a0),.din0(d),.clk1(c1),.csb1(cs1),.addr1(a1),.dout1(actual));
integer i,seed=123456,checks=0;
initial begin
for(i=0;i<64;i=i+1) begin @(negedge c0);#1;cs0=0;a0=i;d=i^8'h69;end
@(negedge c0);#1;cs0=1;cs1=0;
for(i=0;i<2000;i=i+1) begin
 a0=$random(seed);a1=$random(seed);if(a1==a0)a1=a1+1;d=$random(seed);cs0=($random(seed)&3)==0;cs1=($random(seed)&7)==0;
 @(negedge c0);#4;if(!cs1)begin if(actual!==expected)$fatal(1,"mismatch step=%0d actual=%h expected=%h",i,actual,expected);checks=checks+1;end
 #0.5;
end
$display("ROUTEB_SC_MEMORY_VALID_READ_MATCH checks=%0d",checks);$finish;
end
endmodule
