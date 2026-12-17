module replay_macro_witness(input clk_i,input csb0,input [6:0] addr0,input [7:0] din0,input csb1,input [6:0] addr1,output [7:0] dout1);
routeb_sc_memory_8x128 u(.VDD(1'b1),.VSS(1'b0),.clk0(clk_i),.clk1(clk_i),.csb0(csb0),.addr0(addr0),.din0(din0),.csb1(csb1),.addr1(addr1),.dout1(dout1));
endmodule
