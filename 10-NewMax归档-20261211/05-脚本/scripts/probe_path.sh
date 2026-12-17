#!/bin/bash
L=/tmp/probe_path.txt
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-promotion-audit"
{
echo "=== bank_00 contents ==="
ls -la "$R/ROM-sky130hd-all-banks/parent/student_mini_cpu_rom_bank_00" 2>/dev/null
echo "=== ORFS on this machine ==="
ls -d /home/soclab/src/orfs* 2>/dev/null || echo NO_ORFS_HOME
ls -d /root/*orfs* /opt/*orfs* 2>/dev/null || echo NO_ORFS_ROOT
echo "=== OpenROAD version ==="
export LD_LIBRARY_PATH=/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib
/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad -version 2>&1 | head -3
echo "=== teacher mapped.v top ==="
head -40 /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/../*/mapped.v 2>/dev/null | head -5
} > $L 2>&1
cat $L
