module tb;
supply1 vdd; supply0 vss;
initial begin $dumpfile("activity.vcd");$dumpvars(0,dut);end
reg c0=0,c1=0;always #5 c0=~c0;always #5 c1=~c1;
reg s0=1,s1=1;reg [7:0] a0=0,a1=0;reg [31:0] data=0;wire [31:0] expected,actual;
sky130_sram_1kbyte_1rw1r_32x256_8 #(.VERBOSE(0)) refmem(.clk0(c0),.csb0(s0),.web0(1'b0),.wmask0(4'hf),.addr0(a0),.din0(data),.dout0(),.clk1(c1),.csb1(s1),.addr1(a1),.dout1(expected));
routeb_sc_gpu_memory_32x256 dut(.VDD(vdd),.VSS(vss),.clk0(c0),.csb0(s0),.addr0(a0),.din0(data),.clk1(c1),.csb1(s1),.addr1(a1),.dout1(actual));
integer i,seed=49193,reads=0;
initial begin
 for(i=0;i<256;i=i+1)begin @(negedge c0);#1;s0=0;a0=i;data=$random(seed);end
 @(negedge c0);#1;
 for(i=0;i<3000;i=i+1)begin
 s0=($random(seed)&3)==0;s1=($random(seed)&7)==0;a0=$random(seed);a1=$random(seed);data=$random(seed);if(!s0&&a0==a1)a1=a1+1;
 @(negedge c0);#4;if(!s1)begin if(expected!==actual)$fatal(1,"used-port mismatch step=%0d",i);reads=reads+1;end #0.5;
 end
 $display("USED_PORT_VALID_SAMPLES_PASS reads=%0d",reads);$finish;
end endmodule
