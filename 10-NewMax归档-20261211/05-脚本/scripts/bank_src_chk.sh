#!/bin/bash
D=/root/pr128/parent/student_mini_cpu_rom_bank_00_q0
mkdir -p /root/banktb4 && cd /root/banktb4
cat > tb.v <<'V'
module tb;
  reg clk; reg [6:0] addr; wire [31:0] data;
  student_mini_cpu_rom_bank_00_q0 u(.sys_clk(clk), .address(addr), .data(data));
  initial clk = 0;
  always #5 clk = ~clk;
  initial begin
    addr = 7'd0;   #12; $display("A0=%h", data);
    addr = 7'd1;   #10; $display("A1=%h", data);
    addr = 7'd2;   #10; $display("A2=%h", data);
    addr = 7'd127; #10; $display("A127=%h", data);
    $finish;
  end
endmodule
V
iverilog -o s.vvp tb.v $D/bank_src.v 2>&1|grep error|head -2
echo "=== bank_src.v sim ==="
vvp s.vvp 2>&1 | grep -E "^A" | head -6
echo "=== expected: A0=0b00006f A1=00000013 A2=00000013 A127=ff780813 ==="
