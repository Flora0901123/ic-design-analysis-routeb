module routeb_sc_memory_32x256(input clk0,csb0,web0,input [3:0] wmask0,input [7:0] addr0,input [31:0] din0,output reg [31:0] dout0,input clk1,csb1,input [7:0] addr1,output reg [31:0] dout1);
reg [31:0] mem[0:255];reg c0,w0,c1;reg [7:0] a0,a1;reg [31:0] d0;reg [3:0] mask;integer k;
always @(posedge clk0) begin c0<=csb0;w0<=web0;a0<=addr0;d0<=din0;mask<=wmask0;end
always @(posedge clk1) begin c1<=csb1;a1<=addr1;end
always @(negedge clk0) if(!c0) begin if(!w0) begin for(k=0;k<4;k=k+1) if(mask[k])mem[a0][k*8+:8]<=d0[k*8+:8];end else dout0<=mem[a0];end
always @(negedge clk1) if(!c1)dout1<=mem[a1];
endmodule
