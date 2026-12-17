module tb;
reg clk=0,csb0=1,csb1=1;always #5 clk=~clk;
reg [9:0] wa=0,ra=0;reg [31:0] data=0,expected,known,prev_expected,prev_known;reg [3:0] mask=0;
wire [31:0] dout,gout;reg [31:0] captured_dut,captured_ref;
integer fd,rc,n,we,re,expect_unknown,previous_unknown,captures=0,t,j,seed=32'h13579;
vortex_sp_32x1024_w4 dut(.clk0(clk),.csb0(csb0),.wmask0(mask),.addr0(wa),.din0(data),.clk1(clk),.csb1(csb1),.addr1(ra),.dout1(dout));
vortex_sp_32x1024_w4_gold reference(.clk0(clk),.csb0(csb0),.wmask0(mask),.addr0(wa),.din0(data),.clk1(clk),.csb1(csb1),.addr1(ra),.dout1(gout));
always @(posedge clk)begin captured_dut<=dout;captured_ref<=gout;end
initial begin
 fd=$fopen("verification/vortex_sp_32x1024_w4.vectors","r");if(!fd)$fatal(1,"missing vectors");n=0;
 while(!$feof(fd))begin
  rc=$fscanf(fd,"%d %d %d %d %h %h %h %h %d\n",we,re,wa,ra,data,mask,expected,known,expect_unknown);
  if(rc==9)begin
   csb0=!(we);csb1=!re;
   @(posedge clk);#1;
   if(n>0)begin
    if((captured_dut & prev_known)!==(prev_expected & prev_known) || (captured_ref & prev_known)!==(prev_expected & prev_known))$fatal(1,"GPU captured boundary mismatch at vector %0d",n);
    if(previous_unknown && (!$isunknown(captured_dut) || !$isunknown(captured_ref)))$fatal(1,"GPU capture forced unknown memory known");
    captures=captures+1;
   end
   @(negedge clk);#1;
   if((dout & known)!==(expected & known) || (gout & known)!==(expected & known))$fatal(1,"Low-phase vector mismatch %0d",n);
   if(expect_unknown && (!$isunknown(dout) || !$isunknown(gout)))$fatal(1,"Uninitialized memory forced known %0d",n);
   if(dout!==gout)$fatal(1,"Four-state reference mismatch after low phase %0d",n);
   prev_expected=expected;prev_known=known;previous_unknown=expect_unknown;n=n+1;
  end else if(rc!=-1)$fatal(1,"Malformed vector");
 end
 @(posedge clk);#1;
 if((captured_dut & prev_known)!==(prev_expected & prev_known) || (captured_ref & prev_known)!==(prev_expected & prev_known))$fatal(1,"Final GPU boundary mismatch");captures=captures+1;
 // Launch new addresses/data after the GPU clock edge, rather than holding DIN artificially across a complete cycle.
 for(t=0;t<1024;t=t+1)begin
  @(posedge clk);#1;if(captured_dut!==captured_ref)$fatal(1,"Posedge-launched input boundary mismatch t=%0d dut=%h ref=%h",t,captured_dut,captured_ref);
  for(j=0;j<32;j=j+16)data[j+:16]=$random(seed);
  mask={ 4 {1'b1} };
  case(t%4)
   0:begin csb0=0;csb1=1;wa=(t/4)%1024;ra=wa;end
   1:begin csb0=0;csb1=0;wa=(t/4+1)%1024;ra=(t/4)%1024;mask=1<<((t/4)%4);end
   2:begin csb0=1;csb1=0;ra=(t/4+1)%1024;end
   3:begin csb0=1;csb1=1;end
  endcase
 end
 repeat(3)begin @(posedge clk);#1;if(captured_dut!==captured_ref)$fatal(1,"Final launch flush mismatch");csb0=1;csb1=1;end
 $display("PASS_SHARED_CLOCK_BOUNDARY vortex_sp_32x1024_w4 vectors=%0d captures=%0d posedge_launch_checks=1027",n,captures);$finish;
end
endmodule
