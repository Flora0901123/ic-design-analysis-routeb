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
 s1=0;a1=0;@(negedge c0);#4;$display("after200 exp=%h act=%h",expected,actual);#0.5;
 s1=0;a1=1;@(negedge c0);#4;$display("a1=1 exp=%h act=%h",expected,actual);#0.5;
 s1=0;a1=2;@(negedge c0);#4;$display("a1=2 exp=%h act=%h",expected,actual);#0.5;
 $finish;
end endmodule
