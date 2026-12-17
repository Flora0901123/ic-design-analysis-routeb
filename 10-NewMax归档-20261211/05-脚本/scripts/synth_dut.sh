#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
D=/root/dut-gen; cd $D
SRC="$B/student-mini-v1-cpu-gpu/sources"
YOSYS=$(ls "$B/9-GPU复现/tools"/*/bin/yosys 2>/dev/null | head -1)
[ -z "$YOSYS" ] && YOSYS=$(command -v yosys)
echo "YOSYS=$YOSYS"
BANKFILES=""
for n in $(seq -w 0 20); do BANKFILES="$BANKFILES $B/8-本轮实验/CPU-promotion-audit/ROM-bank-rebuild-preflight-155439/parent/student_mini_cpu_rom_bank_$n.v"; done
cat > synth_dut.ys <<YS
read_verilog sim_dut_bank.v
$(for f in $BANKFILES; do echo "read_verilog $f"; done)
read_verilog $SRC/build/vexriscv-profiles/VexRiscv_Full_4k.v
read_verilog -sv $SRC/shared/rtl/course_csr.sv
read_verilog -sv $SRC/shared/rtl/litex_wishbone_csr_bridge.sv
read_verilog -sv $SRC/shared/rtl/litex_descriptor_engine.sv
read_verilog -sv $SRC/shared/rtl/litex_native_dma_bridge.sv
read_verilog -sv $SRC/shared/rtl/student_mini_native_dma_bridge.sv
read_verilog -sv $SRC/exercises/05-integration/05.01-ibex-accelerator/solution/rtl/accelerator_shell.sv
hierarchy -top cpu_student_mini_dut
proc
stat
YS
timeout 900 "$YOSYS" -q -s synth_dut.ys > synth_dut.log 2>&1
echo "SYNTH_EXIT=$?"
echo "--- stat ---"
sed -n '/=== cpu_student_mini_dut ===/,$p' synth_dut.log | head -40
echo "--- errors ---"
grep -iE "error|warning: ignoring" synth_dut.log | head -8
