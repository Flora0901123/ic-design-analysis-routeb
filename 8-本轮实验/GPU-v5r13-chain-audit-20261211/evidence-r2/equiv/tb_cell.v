module tb2;
reg clk=0; always #5 clk=~clk;
reg d=0; wire q;
sky130_fd_sc_hd__dfxtp_1 u(.CLK(clk),.D(d),.Q(q));
initial begin
  #7 d=1;
  #10 d=0;
  #10 $display("T1 Q=%b d=%b", q, d);
  #10 d=1;
  #10 $display("T2 Q=%b d=%b", q, d);
  $finish;
end endmodule
