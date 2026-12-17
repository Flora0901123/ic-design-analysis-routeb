#!/bin/bash
# 关闭 LiteX 全程波形记录（litex_sim_init_tracer）后重新链接门级模型。
# 只重编 sim_init.o 并重链接，不动 Verilator 生成的大文件。
set -u
CORE="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/.venv/lib/python3.12/site-packages/litex/build/sim/core"
W="/root/gate-nt"
LOG="/root/gate_nt_build.log"

echo "=== 准备 $(date +%H:%M:%S) ==="
rm -rf "$W"
cp -r /root/gate-o3 "$W" || exit 1
cd "$W" || exit 1

# 关闭全程 trace
python3 - <<'PY'
from pathlib import Path
p = Path('/root/gate-nt/sim_init.cpp')
s = p.read_text()
old = '    litex_sim_init_tracer(sim, 0, -1);'
new = '    /* trace disabled for speed: litex_sim_init_tracer(sim, 0, -1); */'
if old in s:
    p.write_text(s.replace(old, new))
    print('TRACE_DISABLED')
else:
    print('PATTERN_NOT_FOUND')
PY

echo "=== 重链接 $(date +%H:%M:%S) ==="
# 只重编 sim_init.o 再链接
cd "$W/obj_dir" || exit 1
CXXFLAGS="-I. -MMD -I/usr/share/verilator/include -I/usr/share/verilator/include/vltstd \
-DVM_COVERAGE=0 -DVM_SC=0 -DVM_TRACE=1 -DVM_TRACE_FST=0 -DVM_TRACE_VCD=1 \
-faligned-new -fcf-protection=none -Wno-bool-operation -Wno-overloaded-virtual \
-Wno-shadow -Wno-sign-compare -Wno-uninitialized -Wno-unused-but-set-parameter \
-Wno-unused-but-set-variable -Wno-unused-parameter -Wno-unused-variable -ggdb -Wall -O3 \
-I$CORE"

g++ $CXXFLAGS -c -o sim_init.o ../sim_init.cpp > "$LOG" 2>&1
echo "SIM_INIT_EXIT=$?" | tee -a "$LOG"
tail -3 "$LOG"

g++ veril.o sim_init.o verilated.o verilated_vcd_c.o verilated_threads.o Vsim__ALL.a \
  libdylib.o modules.o pads.o parse.o sim.o \
  -lpthread -Wl,--no-as-needed -ljson-c -lz -lm -lstdc++ -Wl,--no-as-needed -ldl -levent \
  -pthread -lpthread -latomic -o Vsim >> "$LOG" 2>&1
echo "LINK_EXIT=$? $(date +%H:%M:%S)" | tee -a "$LOG"
ls -la "$W/obj_dir/Vsim" 2>/dev/null
echo "NT_BUILD_DONE $(date +%H:%M:%S)"
