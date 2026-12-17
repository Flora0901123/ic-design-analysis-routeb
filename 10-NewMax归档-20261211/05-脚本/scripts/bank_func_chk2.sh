#!/bin/bash
D=/root/pr128/parent/student_mini_cpu_rom_bank_00_q0
PDK="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/verilog"
mkdir -p /root/banktb && cd /root/banktb
cat > tb.v <<'V'
module tb;
  reg clk;
  reg [6:0] addr;
  wire [31:0] data;
  student_mini_cpu_rom_bank_00_q0 u(.sys_clk(clk), .address(addr), .data(data));
  initial begin
    clk = 0;
    addr = 7'd0;   #1; $display("A0=%h", data);
    addr = 7'd1;   #1; $display("A1=%h", data);
    addr = 7'd2;   #1; $display("A2=%h", data);
    addr = 7'd127; #1; $display("A127=%h", data);
    $finish;
  end
endmodule
V
echo "=== compile ==="
iverilog -o tb.vvp tb.v $D/routed.v "$PDK/sky130_fd_sc_hd.v" "$PDK/primitives.v" 2>&1 | grep -E "error|warning" | head -5
echo "=== sim ==="
vvp tb.vvp 2>&1 | grep -E "^A" | head -6
echo "=== expected (sim_rom.init lines 1,2,3,128) ==="
sed -n "1p;2p;3p;128p" /root/dut-synth/sim_rom.init 2>/dev/null
