#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
LOG="$B/8-本轮实验/CPU-promotion-audit/parent/console.log"
echo "=== P1 段 (ordinal 0-329) status=0 样本 ==="
grep -E "STUDENT_CPU ordinal=[0-9]+ status=0 " "$LOG" | head -2
echo "=== P2 段 (330-669) status=0 样本 ==="
grep -E "STUDENT_CPU ordinal=(3[3-9][0-9]|[4-6][0-9][0-9]) status=0 " "$LOG" | head -2
echo "=== P3 段 (670-999) status=0 样本 ==="
grep -E "STUDENT_CPU ordinal=(6[7-9][0-9]|[7-9][0-9][0-9]) status=0 " "$LOG" | head -2
echo "=== DMA 错误 (status=5, dma_bytes>0) ==="
grep -E "STUDENT_CPU ordinal=[0-9]+ status=5 " "$LOG" | head -3
echo "=== status=5 计数 ==="
grep -cE "STUDENT_CPU ordinal=[0-9]+ status=5 " "$LOG"
