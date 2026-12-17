#!/bin/bash
W=/root/dut-synth; cd $W
echo "=== proc ==="
ps -eo pid,etime,pcpu,rss,comm | grep yosys | head -2 || echo NONE
echo "=== log tail ==="
tail -6 synth6.log 2>/dev/null
echo "=== dut_gate6 ==="
ls -la dut_gate6.v 2>/dev/null || echo not_yet
if [ -f dut_gate6.v ]; then
  echo "bank_inst=$(grep -c student_mini_cpu_rom_bank_ dut_gate6.v)"
  echo "reg_always=$(grep -cE '^\s*(reg|always)' dut_gate6.v)"
  echo "sky130=$(grep -c sky130_fd_sc_hd__ dut_gate6.v)"
fi
