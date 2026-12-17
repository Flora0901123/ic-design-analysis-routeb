#!/bin/bash
L=/tmp/check_pr.txt
{
echo "=== openroad proc ==="
ps -eo pid,etime,pcpu,args | grep -i openroad | grep -v grep | head -3
echo "=== pr3.log size ==="
ls -l /root/pr-bank0/pr3.log 2>/dev/null
echo "=== key lines ==="
grep -E "TIE_BEFORE|type_after|ODB_NET|set_net_type_ok|DRT-|Number of violations|ROUTEB_|violations|Completing" /root/pr-bank0/pr3.log 2>/dev/null | tail -25
echo "=== tail ==="
tail -8 /root/pr-bank0/pr3.log 2>/dev/null
} > $L 2>&1
cat $L
