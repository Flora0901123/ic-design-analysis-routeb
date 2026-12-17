`timescale 1ns/1ps
module tb;
reg clk=0;always #5 clk=~clk;
reg c0=1,c1=1;reg[6:0]a0=0,a1=0;reg[7:0]din=0;wire[7:0]out;
replay_macro_witness dut(clk,c0,a0,din,c1,a1,out);
integer f,cycle=0,i,seed=937;
initial begin
f=$fopen("port-trace.txt","w");
$fwrite(f,"L C clk_i 1\nL I csb0 1\nL I addr0 7\nL I din0 8\nL I csb1 1\nL I addr1 7\nL O dout1 8\n");
for(i=0;i<128;i=i+1)begin @(negedge clk);#1;c0=0;a0=i;din=i^8'h69;end
@(negedge clk);#1;c0=1;c1=0;
for(i=0;i<500;i=i+1)begin @(negedge clk);#1;a0=$random(seed);a1=$random(seed);if(a0==a1)a1=a1+1;din=$random(seed);c0=($random(seed)&3)==0;end
@(negedge clk);#4;$fwrite(f,"E %0d\n",cycle);$fclose(f);$finish;
end
always @(posedge clk)begin $fwrite(f,"I %0d %h\nO %0d %h\n",cycle,{c0,a0,din,c1,a1},cycle,out);cycle<=cycle+1;end
endmodule
