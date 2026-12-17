#!/bin/bash
W=/root/dut-synth; cd $W
ps -eo pid,etime,pcpu,rss,comm | grep yosys | head -2 || echo NO_YOSYS
tail -4 synth8.log 2>/dev/null
[ -f dut_gate8.v ] && { echo "gate8=$(stat -c%s dut_gate8.v) lines=$(wc -l < dut_gate8.v)"; echo "print_cnt=$(grep -c 'print' dut_gate8.v)"; echo "bank=$(grep -c 'student_mini_cpu_rom_bank_' dut_gate8.v)"; } || echo "gate8 not_yet"
