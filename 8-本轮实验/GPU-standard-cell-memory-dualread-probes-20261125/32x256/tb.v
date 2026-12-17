module tb;reg c0=0,c1=0;always #10 c0=~c0;always #10 c1=~c1;
reg s0=1,s1=1,w0=0;reg [3:0] mask;reg [7:0] a0=0,a1=0;reg [31:0] data=0;wire [31:0] x0,x1,y0,y1;
sky130_sram_1kbyte_1rw1r_32x256_8 #(.VERBOSE(0)) refmem(.clk0(c0),.csb0(s0),.web0(w0),.wmask0(mask),.addr0(a0),.din0(data),.dout0(x0),.clk1(c1),.csb1(s1),.addr1(a1),.dout1(x1));
routeb_sc_memory_32x256 dut(.clk0(c0),.csb0(s0),.web0(w0),.wmask0(mask),.addr0(a0),.din0(data),.dout0(y0),.clk1(c1),.csb1(s1),.addr1(a1),.dout1(y1));
integer i,seed=87123,reads=0;
initial begin
 mask=4'hf;
 for(i=0;i<256;i=i+1)begin @(negedge c0);#5;s0=0;w0=0;a0=i;data=$random(seed);end
 @(negedge c0);#5;
 for(i=0;i<3000;i=i+1)begin
 s0=($random(seed)&7)==0;s1=($random(seed)&7)==0;w0=$random(seed);mask=$random(seed);a0=$random(seed);a1=$random(seed);data=$random(seed);
 if(!s0&&!w0&&a0==a1)a1=a1+1;
 @(negedge c0);#4;
 if(!s0&&w0)begin if(x0!==y0)$fatal(1,"port0 mismatch step=%0d",i);reads=reads+1;end
 if(!s1)begin if(x1!==y1)$fatal(1,"port1 mismatch step=%0d",i);reads=reads+1;end
 #1;
 end
 $display("DUALREAD_MASK_VALID_SAMPLES_PASS reads=%0d",reads);$finish;
end endmodule
