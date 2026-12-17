#!/bin/bash
W=/root/top-smoke; cd $W
echo "=== yosys clean: input/output declarations ==="
grep -c "^  input \|^  output " smoke_clean.v 2>/dev/null
echo "=== first 30 lines after module ==="
sed -n '3,30p' smoke_clean.v 2>/dev/null | head -20
echo "=== original sim_smoke.v port style ==="
head -4 sim_smoke.v 2>/dev/null
echo "=== batch ==="
D=/root/pr128/parent
echo "done=$(find $D -name routed.odb|wc -l)/84 drc0=$(find $D -name route.drc -size 0|wc -l) lef=$(ls /root/pr128/lef/parent/*.lef 2>/dev/null|wc -l)"
