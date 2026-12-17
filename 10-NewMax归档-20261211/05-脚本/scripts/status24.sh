#!/bin/bash
D=/root/pr128/parent
echo "done=$(find $D -name routed.odb 2>/dev/null|wc -l)/84 drc0=$(find $D -name route.drc -size 0 2>/dev/null|wc -l) ant0=$(grep -l 'Found 0 net violations' $D/*/pr.log 2>/dev/null|wc -l) diode=$(find $D -name routed_diode.odb 2>/dev/null|wc -l)"
echo "--- nonzero DRC (failures) ---"
for d in $D/*/; do
  n=$(basename "$d"); [ -f "$d/route.drc" ] || continue
  dz=$(wc -c < "$d/route.drc" 2>/dev/null)
  [ "$dz" != "0" ] && echo "FAIL $n drc_bytes=$dz"
done
echo "--- running ---"
for d in $D/*/; do
  n=$(basename "$d"); [ -f "$d/route.drc" ] && continue; [ -f "$d/pr.log" ] || continue
  echo "$n cells=$(grep -c 'sky130_fd_sc_hd__' $d/bank.v 2>/dev/null) $(grep -oE 'Completing [0-9]+%' $d/pr.log|tail -1)"
done
echo "NOW=$(date '+%H:%M:%S')"
echo "--- auto chain ---"
tail -4 /root/auto_chain.log 2>/dev/null
