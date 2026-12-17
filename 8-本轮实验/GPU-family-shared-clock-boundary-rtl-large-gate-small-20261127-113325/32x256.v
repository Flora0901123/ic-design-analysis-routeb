module routeb_sc_gpu_memory_32x256(input clk0,csb0,input [7:0] addr0,input [31:0] din0,input clk1,csb1,input [7:0] addr1,output reg [31:0] dout1);
reg [31:0] mem[0:255];reg [31:0] data_r;reg [255:0] writesel,readsel1;reg valid1;reg [31:0] read1;integer iw0,ir0,iw,ir;
always @(posedge clk0) begin data_r<=din0;for(iw0=0;iw0<256;iw0=iw0+1)writesel[iw0]<=!csb0&&(addr0==iw0);end
always @(posedge clk1) begin valid1<=!csb1;for(ir0=0;ir0<256;ir0=ir0+1)readsel1[ir0]<=!csb1&&(addr1==ir0);end
always @* begin read1=0;for(ir=0;ir<256;ir=ir+1)read1=read1|(mem[ir]&{32{readsel1[ir]}});end
always @(negedge clk0)for(iw=0;iw<256;iw=iw+1)if(writesel[iw])mem[iw]<=data_r;
always @(negedge clk1)if(valid1)dout1<=read1;
endmodule
