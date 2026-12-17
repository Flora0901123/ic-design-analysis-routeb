#!/bin/bash
L=/root/final_check.txt
{
echo "=== openroad still running? ==="
ps -eo pid,etime,pcpu,args | grep "route3.tcl" | grep -v grep | head -2
echo "=== key lines ==="
grep -E "TIE_BEFORE|type_after|ODB_NET_AFTER|set_net_type_ok|DRC_REPORT_DONE|POST_DR_SLACK|ROUTEB_BANK0_PR_DONE|violations" /root/pr-bank0/pr3.log 2>/dev/null | tail -25
echo "=== errors ==="
grep -E "^Error|\[ERROR" /root/pr-bank0/pr3.log 2>/dev/null | head -6
echo "=== artifacts ==="
ls -la /root/pr-bank0/routed.odb /root/pr-bank0/routed.def /root/pr-bank0/routed.v /root/pr-bank0/route.drc /root/pr-bank0/antenna.rpt 2>/dev/null
echo "=== tail ==="
tail -12 /root/pr-bank0/pr3.log 2>/dev/null
} > $L 2>&1
cat $L
