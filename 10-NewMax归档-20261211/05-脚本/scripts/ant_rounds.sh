#!/bin/bash
L=/root/ant_rounds.txt
P="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00"
{
echo "=== antenna1.log head ==="
zcat "$P/logs/antenna1.log.gz" 2>/dev/null | head -25
echo "=== antenna2.log head ==="
zcat "$P/logs/antenna2.log.gz" 2>/dev/null | head -20
echo "=== antenna5.log tail ==="
zcat "$P/logs/antenna5.log.gz" 2>/dev/null | tail -15
echo "=== drt_antennas.antenna2-jumper head ==="
zcat "$P/logs/drt_antennas.antenna2-jumper.log.gz" 2>/dev/null | head -15
} > $L 2>&1
cat $L
