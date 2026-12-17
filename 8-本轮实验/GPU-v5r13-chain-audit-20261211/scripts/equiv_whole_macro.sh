#!/bin/bash
# B-item: whole-macro formal equivalence between two gate-level routed netlists.
# Usage: equiv_whole_macro.sh <parent.v> <child.v> <topmodule> <outdir> [timeout_sec]
set -u
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
M="$R/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/verilog/sky130_fd_sc_hd.v"
P="$1"; CH="$2"; TOP="$3"; OUT="${4:-/tmp/equiv_out}"; TMO="${5:-5400}"
mkdir -p "$OUT"; cd "$OUT"
cat > equiv.tpl <<'TPLEOF'
read_verilog -lib __MODEL__
read_verilog -sv __PARENT__
hierarchy -top __TOP__
proc
opt_clean
flatten
opt
design -stash goldsrc
design -reset
read_verilog -lib __MODEL__
read_verilog -sv __CHILD__
hierarchy -top __TOP__
proc
opt_clean
flatten
opt
design -stash gatesrc
design -reset
design -copy-from goldsrc -as gold __TOP__
design -copy-from gatesrc -as gate __TOP__
equiv_make gold gate equiv
hierarchy -top equiv
equiv_simple -undef
equiv_induct -undef
equiv_status
TPLEOF
sed -e "s|__MODEL__|$M|g" -e "s|__PARENT__|$P|g" -e "s|__CHILD__|$CH|g" \
    -e "s|__TOP__|$TOP|g" equiv.tpl > equiv.ys
timeout "$TMO" yosys -q -l "$OUT/equiv.log" equiv.ys
echo "YOSYS_EXIT=$?"
grep -E "Found [0-9]+ \\\$equiv|Proved [0-9]+|Unproven|Equivalence successfully|equiv.*fail" "$OUT/equiv.log" | tail -15
