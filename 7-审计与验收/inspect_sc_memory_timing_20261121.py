from pathlib import Path
import os,json,subprocess
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));P=R/'8-本轮实验/GPU-physical-acceptance-20261114';C=R/'8-本轮实验/GPU-standard-cell-memory-8x128-physical-v5-20261121';meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];tcl='''set_thread_count 1
read_liberty sky130.lib
read_db routed.odb
read_sdc constraint.sdc
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_propagated_clock [all_clocks]
estimate_parasitics -placement
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
report_worst_slack -max
report_worst_slack -min
exit
''';(C/'inspect-timing.tcl').write_text(tcl)
with (C/'inspect-timing.log').open('xb') as f:p=subprocess.run([str(exe),'-no_init','-exit','inspect-timing.tcl'],cwd=C,env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')},stdout=f,stderr=subprocess.STDOUT,timeout=120)
print((C/'inspect-timing.log').read_text()[-12000:])