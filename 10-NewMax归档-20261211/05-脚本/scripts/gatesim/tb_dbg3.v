module tb;
reg c0=0,c1=0;always #5 c0=~c0;always #5 c1=~c1;
reg s0=1,s1=1;reg [7:0] a0=0,a1=0;reg [31:0] data=0;wire [31:0] expected,actual;
sky130_sram_1kbyte_1rw1r_32x256_8 #(.VERBOSE(0)) refmem(.clk0(c0),.csb0(s0),.web0(1'b0),.wmask0(4'hf),.addr0(a0),.din0(data),.dout0(),.clk1(c1),.csb1(s1),.addr1(a1),.dout1(expected));
routeb_sc_gpu_memory_32x256 dut(.clk0(c0),.csb0(s0),.addr0(a0),.din0(data),.clk1(c1),.csb1(s1),.addr1(a1),.dout1(actual));
integer i,seed=49193;
initial begin
 for(i=0;i<256;i=i+1)begin @(negedge c0);#1;s0=0;a0=i;data=$random(seed);end
 @(negedge c0);#1;
 repeat(200) @(negedge c0);
 s1=0;a1=0;@(negedge c0);#4;
 $display("exp[31:0]=%h",expected);
 $display("act[31:0]=%h",actual);
 $display("exp[7:0]=%h act[7:0]=%h",expected[7:0],actual[7:0]);
 $display("exp[15:8]=%h act[15:8]=%h",expected[15:8],actual[15:8]);
 $display("exp[23:16]=%h act[23:16]=%h",expected[23:16],actual[23:16]);
 $display("exp[31:24]=%h act[31:24]=%h",expected[31:24],actual[31:24]);
 $finish;
end endmodule
