#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
W=/root/dut-synth
rm -rf $W; mkdir -p $W
cp /root/dut-gen/sim_dut_bank128.v $W/
cp /root/top-smoke/sim_*.init $W/ 2>/dev/null
cp $B/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib $W/sky130.lib
cd $W
# 生成黑盒定义（84 个 bank）
python3 - <<'PYEOF'
import re
lines=[]
for n in range(21):
    for q in range(4):
        nm=f"student_mini_cpu_rom_bank_{n:02d}_q{q}"
        lines.append(f"module {nm}(input wire sys_clk, input wire [6:0] address, output wire [31:0] data);")
        lines.append("endmodule")
open("/root/dut-synth/bank_bb.v","w").write("\n".join(lines)+"\n")
print("BB=84")
PYEOF
cat > synth.ys <<'YS'
read_verilog -sv sim_dut_bank128.v
read_verilog bank_bb.v
hierarchy -top cpu_student_mini_dut
proc
flatten
opt_clean
techmap
opt
dfflibmap -liberty sky130.lib
abc -liberty sky130.lib
clean
stat
write_verilog -noattr -noexpr dut_gate.v
YS
nohup yosys -s synth.ys > synth.log 2>&1 &
echo "SYNTH_LAUNCHED $!"
sleep 60
echo "=== progress ==="
tail -5 synth.log
ls -la dut_gate.v 2>/dev/null || echo "not yet"
