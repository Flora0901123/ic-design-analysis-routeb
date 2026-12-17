#!/bin/bash
D=/root/dut-gen; cd $D
echo "=== stat section ==="
sed -n '/=== cpu_student_mini_dut ===/,$p' synth_dut.log | head -30
echo "=== cell summary ==="
grep -A20 "Number of cells" synth_dut.log | head -25
echo "=== bank instances in netlist ==="
grep -c "student_mini_cpu_rom_bank_" synth_dut.v 2>/dev/null || echo 0
echo "=== v10 P&R ==="
cd /root/pr-bank0
echo "PROG=$(grep -oE 'Completing [0-9]+%' pr9.log|tail -1) ITERS=$(grep -c 'Start [0-9]*th' pr9.log) DONE=$(grep -c ROUTEB_BANK0_PR_DONE pr9.log)"
grep -E "Number of violations" pr9.log | tail -3
ls routed.odb 2>/dev/null || echo no_odb
