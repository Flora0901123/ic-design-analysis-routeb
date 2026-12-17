#!/bin/bash
W=/root/dut-synth
echo "=== stat ==="
sed -n '/=== cpu_student_mini_dut ===/,$p' "$W/synth.log" 2>/dev/null | head -25
echo "=== bank instances in dut_gate.v ==="
grep -c "student_mini_cpu_rom_bank_" "$W/dut_gate.v" 2>/dev/null
echo "=== reg/always remaining ==="
grep -cE "^\s*(reg|always)" "$W/dut_gate.v" 2>/dev/null
echo "=== sky130 cells ==="
grep -c "sky130_fd_sc_hd__" "$W/dut_gate.v" 2>/dev/null
