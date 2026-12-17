#!/bin/bash
D=/root/pr128/parent
echo "done=$(find $D -name routed.odb 2>/dev/null|wc -l)/84 drc0=$(find $D -name route.drc -size 0 2>/dev/null|wc -l) ant0=$(grep -l 'Found 0 net violations' $D/*/pr.log 2>/dev/null|wc -l) lef=$(ls /root/pr128/lef/parent 2>/dev/null|wc -l)"
echo "--- running ---"
for d in $D/*/; do
  n=$(basename "$d"); [ -f "$d/route.drc" ] && continue; [ -f "$d/pr.log" ] || continue
  echo "$n cells=$(grep -c 'sky130_fd_sc_hd__' $d/bank.v 2>/dev/null) $(grep -oE 'Completing [0-9]+%' $d/pr.log|tail -1) iters=$(grep -c 'DRT-0195' $d/pr.log) lastviol=$(grep -E 'Number of violations' $d/pr.log|tail -1|grep -oE '[0-9]+$')"
done
echo "NOW=$(date '+%H:%M:%S')"
ps -eo pid,etime,pcpu,comm|grep -E "openroad|yosys"|head -3
