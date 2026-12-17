#!/bin/bash
W=/root/pr128/parent/student_mini_cpu_rom_bank_00_q1
echo "=== antenna log lines ==="
grep -E "ANT-|antenna" $W/pr.log 2>/dev/null | head -10
echo "=== antenna.rpt size ==="
ls -la $W/antenna.rpt 2>/dev/null
head -5 $W/antenna.rpt 2>/dev/null
echo "=== compare with 11_q1 ==="
grep -E "ANT-|Found" /root/pr128/parent/student_mini_cpu_rom_bank_11_q1/pr.log 2>/dev/null|head -5
