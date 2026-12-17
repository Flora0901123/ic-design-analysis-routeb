#!/bin/bash
L=/tmp/analyze_simv.txt
G="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu/dcf304b723c11d9865ed109c805845e882c129a1688687f3eb45a3bb3262dd30/soc/gateware/sim.v"
{
echo "=== rom/sram decl ==="
grep -nE "^\s*reg\s*\[[0-9]+:0\]\s*(rom|sram)\s*\[" "$G" 2>/dev/null
echo "=== rom read logic ==="
grep -n "rom\[" "$G" 2>/dev/null | head -10
echo "=== sram read/write ==="
grep -n "sram\[" "$G" 2>/dev/null | head -10
echo "=== mem_1 read/write ==="
grep -n "mem_1\[" "$G" 2>/dev/null | head -8
echo "=== bankmodel0 block start (always) ==="
grep -n "always @(posedge.*bankmodel0\|bankmodel0_read_port\|mem_1_adr0" "$G" 2>/dev/null | head -10
echo "=== total lines ==="
wc -l "$G"
echo "=== int_rst lines ==="
grep -n "int_rst\|por_clk" "$G" 2>/dev/null | head -10
} > $L 2>&1
cat $L
