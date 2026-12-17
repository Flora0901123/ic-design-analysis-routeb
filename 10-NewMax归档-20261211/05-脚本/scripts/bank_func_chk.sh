#!/bin/bash
D=/root/pr128/parent/student_mini_cpu_rom_bank_00_q0
cd /root/banktb 2>/dev/null || mkdir -p /root/banktb && cd /root/banktb
# 找 ROM 数据
MEM=$(ls /root/b-models/*/*q0*.mem /root/b-models/*/q0.mem 2>/dev/null | head -1)
echo "MEM=$MEM"
cat > tb.v <<V
module tb;
  reg clk;
  reg [6:0] addr;
  wire [31:0] data;
  student_mini_cpu_rom_bank_00_q0 u(.sys_clk(clk), .address(addr), .data(data));
  integer i;
  initial begin
    clk = 0;
    addr = 0;
    #1;
    \$display("A0=%h", data);
    addr = 7'd1; #1; \$display("A1=%h", data);
    addr = 7'd2; #1; \$display("A2=%h", data);
    addr = 7'd127; #1; \$display("A127=%h", data);
    \$finish;
  end
endmodule
V
iverilog -o tb.vvp tb.v $D/routed.v 2>&1 | head -5
echo "=== sim ==="
vvp tb.vvp 2>&1 | grep -E "^A" | head -6
echo "=== expected from mem ==="
if [ -n "$MEM" ]; then head -3 "$MEM"; echo "--- line128 ---"; sed -n "128p" "$MEM"; fi
