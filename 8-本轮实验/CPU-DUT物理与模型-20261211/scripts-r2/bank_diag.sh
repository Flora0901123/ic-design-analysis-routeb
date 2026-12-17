#!/bin/bash
D=/root/pr128/parent/student_mini_cpu_rom_bank_00_q0
PDK="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/verilog"
mkdir -p /root/banktb3 && cd /root/banktb3
cat > tb.v <<'V'
module tb;
  reg clk; reg [6:0] addr; wire [31:0] data;
  student_mini_cpu_rom_bank_00_q0 u(.sys_clk(clk), .address(addr), .data(data));
  initial clk = 0;
  always #5 clk = ~clk;
  initial begin
    addr = 7'd0; #12; $display("A0=%h", data);
    addr = 7'd127; #10; $display("A127=%h", data);
    $finish;
  end
endmodule
V
echo "=== bank.v 常量统计 ==="
grep -cE "1'h[01]|1'b[01]" $D/bank.v
echo "=== bank.v 仿真 ==="
iverilog -o b.vvp tb.v $D/bank.v "$PDK/sky130_fd_sc_hd.v" "$PDK/primitives.v" 2>&1|grep error|head -2
vvp b.vvp 2>&1 | grep -E "^A" | head -4
echo "=== bank RTL 源 (bankmodel) ==="
grep -n "bankmodel" /root/dut-synth/sim_dut_bank128.v | head -4
