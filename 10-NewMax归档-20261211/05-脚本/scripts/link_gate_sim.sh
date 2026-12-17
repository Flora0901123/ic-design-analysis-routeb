#!/bin/bash
O="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gate-cpu"
cd "$O" || exit 1
VROOT=$(verilator --getenv VERILATOR_ROOT 2>/dev/null)
echo "VROOT=$VROOT"
g++ -O0 -I"$O/obj_gate" -I"$VROOT/include" -I"$VROOT/include/vltstd" \
    "$O/main_gate.cpp" "$O/obj_gate"/*.o "$O/obj_gate/libverilated.a" \
    -lpthread -o "$O/gate_sim" -lm 2> "$O/link_gate.log"
echo "LINK_EXIT=$?"
tail -8 "$O/link_gate.log"
ls -la "$O/gate_sim" 2>/dev/null
