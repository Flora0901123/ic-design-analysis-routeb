module routeb_new_1w1r_8x128(input clk0,csb0,input [6:0] addr0,input [7:0] din0,input clk1,csb1,input [6:0] addr1,output [7:0] dout1);
supply1 vdd;supply0 vss;
routeb_sc_memory_8x128 u_mem(.VDD(vdd),.VSS(vss),.clk0(clk0),.csb0(csb0),.addr0(addr0),.din0(din0),.clk1(clk1),.csb1(csb1),.addr1(addr1),.dout1(dout1));
endmodule

module routeb_new_1w1r_20x64(input clk0,csb0,input [5:0] addr0,input [19:0] din0,input clk1,csb1,input [5:0] addr1,output [19:0] dout1);
supply1 vdd;supply0 vss;
routeb_sc_memory_20x64 u_mem(.VDD(vdd),.VSS(vss),.clk0(clk0),.csb0(csb0),.addr0(addr0),.din0(din0),.clk1(clk1),.csb1(csb1),.addr1(addr1),.dout1(dout1));
endmodule

module routeb_new_1w1r_32x256(input clk0,csb0,input [7:0] addr0,input [31:0] din0,input clk1,csb1,input [7:0] addr1,output [31:0] dout1);
supply1 vdd;supply0 vss;
routeb_sc_gpu_memory_32x256 u_mem(.VDD(vdd),.VSS(vss),.clk0(clk0),.csb0(csb0),.addr0(addr0),.din0(din0),.clk1(clk1),.csb1(csb1),.addr1(addr1),.dout1(dout1));
endmodule

module routeb_new_1w1r_8x1024(input clk0,csb0,input [9:0] addr0,input [7:0] din0,input clk1,csb1,input [9:0] addr1,output [7:0] dout1);
supply1 vdd;supply0 vss;
routeb_sc_gpu_memory_8x1024 u_mem(.VDD(vdd),.VSS(vss),.clk0(clk0),.csb0(csb0),.addr0(addr0),.din0(din0),.clk1(clk1),.csb1(csb1),.addr1(addr1),.dout1(dout1));
endmodule
