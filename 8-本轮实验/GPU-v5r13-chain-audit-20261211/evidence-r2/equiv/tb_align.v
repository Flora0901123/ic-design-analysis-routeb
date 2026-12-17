module tb;
supply1 vdd; supply0 vss;
reg c0=0,c1=0; always #5 c0=~c0; always #5 c1=~c1;
reg s0=1,s1=1; reg [7:0] a0=0,a1=0; reg [31:0] data=0; wire [31:0] expected,actual;
sky130_sram_1kbyte_1rw1r_32x256_8 #(.VERBOSE(0)) refmem(.clk0(c0),.csb0(s0),.web0(1'b0),.wmask0(4'hf),.addr0(a0),.din0(data),.dout0(),.clk1(c1),.csb1(s1),.addr1(a1),.dout1(expected));
routeb_sc_gpu_memory_32x256 dut(.clk0(c0),.csb0(s0),.addr0(a0),.din0(data),.clk1(c1),.csb1(s1),.addr1(a1),.dout1(actual));
integer i,seed=49193,errs=0,cmp=0;
reg [31:0] wd [0:255];
initial begin
  for(i=0;i<256;i=i+1) begin
    @(negedge c0); s0=0; a0=i; data=$random(seed); wd[i]=data;
    @(negedge c0);
  end
  @(negedge c0); s0=1; s1=1; a0=0;
  repeat(2) @(negedge c0);
  for(i=0;i<256;i=i+1) begin
    @(negedge c0); s1=0; a1=i;
    @(negedge c0);
    @(negedge c0); #4;
    if(actual!==wd[i]) begin if(errs<5) $display("ERR a=%0d exp=%h act=%h",i,wd[i],actual); errs=errs+1; end
    if(expected!==wd[i]) begin if(errs<5) $display("REFERR a=%0d exp=%h ref=%h",i,wd[i],expected); errs=errs+1; end
    cmp=cmp+1;
  end
  if(errs==0) $display("FUNC_PASS reads=%0d",cmp); else $display("FUNC_FAIL errs=%0d/%0d",errs,cmp);
  $finish;
end endmodule
