module tb;
reg c0=0,c1=0; always #5 c0=~c0; always #5 c1=~c1;
reg s0=1,s1=1; reg [7:0] a0=0,a1=0; reg [31:0] data=0; wire [31:0] actual;
routeb_sc_gpu_memory_32x256 dut(.clk0(c0),.csb0(s0),.addr0(a0),.din0(data),.clk1(c1),.csb1(s1),.addr1(a1),.dout1(actual));
initial begin
  @(negedge c0); #1; s0=0; a0=0; data=32'h12345678;
  @(posedge c0); #1;
  $display("A pwrsel0=%b gateclk=%b data_r0=%b din0_0=%b", dut._00002_[0], dut._00043_, dut.data_r[0], data[0]);
  @(negedge c0); #1;
  $display("B pwrsel0=%b gateclk=%b data_r0=%b", dut._00002_[0], dut._00043_, dut.data_r[0]);
  @(posedge c0); #1;
  $display("C pwrsel0=%b gateclk=%b data_r0=%b memq=%b", dut._00002_[0], dut._00043_, dut.data_r[0], dut.\mem[0] [0]);
  $finish;
end endmodule
