#!/bin/bash
L=/root/rom_logic.txt
G="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu/dcf304b723c11d9865ed109c805845e882c129a1688687f3eb45a3bb3262dd30/soc/gateware/sim.v"
{
echo "=== rom decl + read (9885-9905) ==="
sed -n '9885,9905p' "$G"
echo "=== rom init (initial block) ==="
grep -n "sim_rom.init" "$G"
echo "=== adr signal width ==="
grep -n "coursesimsoc_coursesimsoc_adr\b" "$G" | head -5
echo "=== rom_dat0 decl ==="
grep -n "rom_dat0" "$G" | head -6
echo "=== sram decl+read (9900-9930) ==="
sed -n '9900,9930p' "$G"
} > $L 2>&1
cat $L
