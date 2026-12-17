#!/bin/bash
D=/root/pr128/parent/student_mini_cpu_rom_bank_00_q0
PDK="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/verilog"
mkdir -p /root/banktb2 && cd /root/banktb2
cat > tb.v <<'V'
module tb;
  reg clk;
  reg [6:0] addr;
  wire [31:0] data;
  student_mini_cpu_rom_bank_00_q0 u(.sys_clk(clk), .address(addr), .data(data));
  initial clk = 0;
  always #5 clk = ~clk;
  initial begin
    addr = 7'd0;
    #12; $display("A0=%h", data);
    addr = 7'd1;   #10; $display("A1=%h", data);
    addr = 7'd2;   #10; $display("A2=%h", data);
    addr = 7'd127; #10; $display("A127=%h", data);
    $finish;
  end
endmodule
V
iverilog -o tb.vvp tb.v $D/routed.v "$PDK/sky130_fd_sc_hd.v" "$PDK/primitives.v" 2>&1 | grep -E "error" | head -3
echo "=== sim (routed.v) ==="
vvp tb.vvp 2>&1 | grep -E "^A" | head -6
echo "=== expected ==="
echo "A0 should be 0000006f ; A127 should be ff780813"
