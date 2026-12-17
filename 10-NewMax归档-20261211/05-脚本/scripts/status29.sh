#!/bin/bash
D=/root/pr128/parent
echo "=== BANKS ==="
echo "done=$(find "$D" -name routed.odb | wc -l)/84  drc0=$(find "$D" -name route.drc -size 0 | wc -l)"
echo "lefs=$(ls /root/pr128/lef/parent/*.lef 2>/dev/null | wc -l)"
echo "ant0=$(grep -l 'Found 0 net violations' "$D"/*/pr.log 2>/dev/null | wc -l)"
echo "=== DUT 转换 ==="
echo "bank_inst=$(grep -c student_mini_cpu_rom_bank_ /root/dut-synth/dut_gate2.v 2>/dev/null)"
echo "reg_left=$(grep -cE '^\s*(reg|always)' /root/dut-synth/dut_gate2.v 2>/dev/null)"
echo "=== procs ==="
ps -eo pid,etime,pcpu,comm | grep -E "openroad|yosys" | head -3
