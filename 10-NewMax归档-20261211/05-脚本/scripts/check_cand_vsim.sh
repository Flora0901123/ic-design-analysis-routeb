#!/bin/bash
ls -l /root/gate-cand/obj_dir/Vsim 2>/dev/null || echo NO_VSIM
echo "init_count: $(ls /root/gate-cand/sim_*.init 2>/dev/null | wc -l)"
echo "rom_lines: $(wc -l < /root/gate-cand/sim_rom.init 2>/dev/null)"
ls -1 /root/gate-cand/sim_*.init 2>/dev/null
