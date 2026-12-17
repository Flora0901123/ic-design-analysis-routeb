module routeb_sc_memory_8x128(input clk0,csb0,input [6:0] addr0,input [7:0] din0,input clk1,csb1,input [6:0] addr1,output reg [7:0] dout1);
reg [7:0] mem[0:127];reg csb0_r,csb1_r;reg [6:0] addr0_r,addr1_r;reg [7:0] din0_r;
always @(posedge clk0) begin csb0_r<=csb0;addr0_r<=addr0;din0_r<=din0;end
always @(posedge clk1) begin csb1_r<=csb1;addr1_r<=addr1;end
always @(negedge clk0) if(!csb0_r) mem[addr0_r]<=din0_r;
always @(negedge clk1) if(!csb1_r) dout1<=mem[addr1_r];
endmodule
