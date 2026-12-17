#!/bin/bash
D=/root/pr128/parent
echo "dirs=$(ls $D 2>/dev/null|wc -l) odb=$(find $D -name routed.odb|wc -l) drc0=$(find $D -name route.drc -size 0|wc -l) ant0=$(grep -l 'Found 0 net violations' $D/*/pr.log 2>/dev/null|wc -l) diode=$(find $D -name routed_diode.odb|wc -l)"
ps -eo pid,etime,pcpu,comm|grep -E "openroad|yosys"|head -3
