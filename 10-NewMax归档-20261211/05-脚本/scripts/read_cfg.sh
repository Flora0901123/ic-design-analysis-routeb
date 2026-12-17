#!/bin/bash
L=/tmp/read_cfg.txt
T="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/physical/cpu/top"
{
echo "########## config.mk ##########"
cat "$T/config/config.mk" 2>/dev/null
echo "########## inputs.json (first 120 lines) ##########"
head -120 "$T/inputs.json" 2>/dev/null
} > $L 2>&1
cat $L
