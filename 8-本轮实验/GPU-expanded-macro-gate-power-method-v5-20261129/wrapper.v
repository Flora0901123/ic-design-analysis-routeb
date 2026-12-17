module replay_macro_witness(clk_i,csb0,addr0,din0,csb1,addr1,dout1);
input clk_i; input csb0; input [6:0] addr0; input [7:0] din0; input csb1; input [6:0] addr1; output [7:0] dout1;
wire VDD,VSS; assign VDD=1'b1; assign VSS=1'b0;
routeb_sc_memory_8x128 u (.VDD(VDD),.VSS(VSS),.clk0(clk_i),.clk1(clk_i),.csb0(csb0),.addr0(addr0),.din0(din0),.csb1(csb1),.addr1(addr1),.dout1(dout1));
endmodule
