
module check #(parameter M=23,E=8,ID=0,L=8)(output reg done=0);
 localparam W=1+M+E;
 reg clk=0,reset=1,enable=1,mask=0;reg [3:0] op_type=0;reg [1:0] fmt=0;reg [2:0] frm=0;
 reg [W-1:0] dataa=0,datab=0,datac=0;wire [W-1:0] a,b;wire [4:0] fa,fb;reg [L-1:0] valid=0;
 ref_VX_fma_unit_rtl #(.MAN_BITS(M),.EXP_BITS(E),.LATENCY(L)) r(clk,reset,enable,mask,op_type,fmt,frm,dataa,datab,datac,a,fa);
 dut_VX_fma_unit_rtl #(.MAN_BITS(M),.EXP_BITS(E),.LATENCY(L)) d(clk,reset,enable,mask,op_type,fmt,frm,dataa,datab,datac,b,fb);
 reg [63:0] rng=64'h7c193af48ed21603+ID;integer i,j,checked=0,stalls=0,resets=0,bubbles=0;
 function [63:0] next_random;input [63:0] x;reg [63:0] t;begin t=x^(x<<13);t=t^(t>>7);next_random=t^(t<<17);end endfunction
 function [W-1:0] pattern;input integer k;begin
 case(k%12)
 0:pattern=0;1:pattern={1'b1,{(W-1){1'b0}}};2:pattern={{E{1'b1}},{M{1'b0}}};3:pattern={1'b1,{E{1'b1}},{M{1'b0}}};
 4:pattern={{E{1'b1}},1'b1,{(M-1){1'b0}}};5:pattern={{E{1'b1}},{(M-1){1'b0}},1'b1};6:pattern=1;
 7:pattern={{E{1'b0}},{M{1'b1}}};8:pattern={1'b0,{{(E-1){1'b0}},1'b1},{M{1'b0}}};
 9:pattern={1'b0,{{(E-1){1'b1}},1'b0},{M{1'b1}}};10:pattern={1'b0,{1'b0,{(E-1){1'b1}}},{M{1'b0}}};default:pattern={W{1'b1}};
 endcase end endfunction
 initial begin
 for(i=0;i<5000;i=i+1)begin
  clk=0;rng=next_random(rng);enable=(rng[3:0]!=0);reset=(i<3)||(i%257==0);mask=(i<4980)&&(rng[7:4]!=0);op_type=i%4;fmt=(i/20)%4;frm=(i/4)%5;
  if(i<1728)begin dataa=pattern(i);datab=pattern(i/12);datac=pattern(i/144);end else begin rng=next_random(rng);dataa=rng;rng=next_random(rng);datab=rng;rng=next_random(rng);datac=rng;end
  if(!enable)stalls=stalls+1;if(reset)resets=resets+1;if(!mask)bubbles=bubbles+1;
  #5;clk=1;if(reset)valid=0;else if(enable)valid={valid[L-2:0],mask};#1;
  if(valid[L-1])begin
   if((^a===1'bx)||(^fa===1'bx))$fatal(1,"unknown valid baseline id=%0d cycle=%0d",ID,i);
   if({a,fa}!=={b,fb})$fatal(1,"mismatch id=%0d cycle=%0d a=%h/%h b=%h/%h",ID,i,a,fa,b,fb);
   checked=checked+1;
  end
  #4;
 end
 if(checked<3000)$fatal(1,"insufficient coverage");
 $display("FMA_PIPE_PASS id=%0d width=%0d cycles=5000 checked=%0d stalls=%0d resets=%0d bubbles=%0d",ID,W,checked,stalls,resets,bubbles);done=1;
 end
endmodule
module tb;
 wire a,b,c,z;check #(.M(10),.E(5),.ID(0)) h(a);check #(.M(23),.E(8),.ID(1)) s(b);check #(.M(52),.E(11),.ID(2)) d(c);
 check #(.M(23),.E(8),.ID(3),.L(6)) s6(z); initial begin wait(a&&b&&c&&z);$display("ALL_FMA_PIPELINES_DIFFERENTIAL_PASS");$finish;end
endmodule
