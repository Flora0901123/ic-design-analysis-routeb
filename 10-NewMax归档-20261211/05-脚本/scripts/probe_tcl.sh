#!/bin/bash
L=/tmp/probe_tcl.txt
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-promotion-audit"
{
echo "########## ROM-bank0-openroad/route.tcl ##########"
cat "$R/ROM-bank0-openroad/route.tcl" 2>/dev/null
echo "########## bank_00 synth.ys ##########"
cat "$R/ROM-sky130hd-all-banks/parent/student_mini_cpu_rom_bank_00/synth.ys" 2>/dev/null
echo "########## bank_00 mapped.v header ##########"
head -25 "$R/ROM-sky130hd-all-banks/parent/student_mini_cpu_rom_bank_00/mapped.v" 2>/dev/null
} > $L 2>&1
cat $L
