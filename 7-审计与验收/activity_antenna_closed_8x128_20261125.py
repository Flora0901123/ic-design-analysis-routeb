from pathlib import Path
import os,sys,json,subprocess,time,hashlib,re
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';C=E/'GPU-standard-cell-memory-8x128-physical-v12-20261125';O=C/'activity-power';O.mkdir(exist_ok=False);Q=C/'rcx-tt-timing';sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join()
while not (Q/'status.json').exists():time.sleep(5)
assert (Q/'routed.spef').stat().st_size>10000
T=E/'GPU-standard-cell-memory-8x128-probe-v3-20261121';tb=(T/'tb.v').read_text().replace('always #10','always #5').replace('@(negedge c0);#5','@(negedge c0);#1').replace(' #1;',' #0.5;');tb=tb.replace('module tb;','module tb;\nsupply1 vdd; supply0 vss;\ninitial begin $dumpfile("activity.vcd");$dumpvars(0,dut);end');tb=tb.replace('dut(.clk0','dut(.VDD(vdd),.VSS(vss),.clk0');(O/'tb.v').write_text(tb);(O/'timescale.v').write_text(chr(96)+'timescale 1ns/1ps\n');pdk=R/'9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd';ref=E/'SRAM-8x128-model-corrected-recovery-1795239568801504126/views/routeb_new_1w1r_8x128.v';models=E/'GPU-standard-cell-memory-8x128-physical-v7-20261121/sky130-functional-compatible.v'
def run(cmd,tag,env=None,timeout=180):
 with (O/(tag+'.log')).open('xb') as log:subprocess.run(cmd,cwd=O,env=env,stdout=log,stderr=subprocess.STDOUT,check=True,timeout=timeout)
run(['iverilog','-g2012','-DFUNCTIONAL','-DUSE_POWER_PINS','-DUNIT_DELAY=#0','-s','tb','-o','sim.vvp','timescale.v',str(pdk/'verilog/primitives.v'),str(models),str(ref),str(C/'routed.v'),'tb.v'],'compile');run(['vvp','sim.vvp'],'simulation');assert 'ROUTEB_SC_MEMORY_VALID_READ_MATCH' in (O/'simulation.log').read_text();assert (O/'activity.vcd').stat().st_size>10000
meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];tcl=f'''set_thread_count 1
read_liberty {C}/sky130.lib
read_db {C}/routed.odb
read_sdc {C}/constraint.sdc
set_propagated_clock [all_clocks]
read_spef {Q}/routed.spef
read_vcd -scope tb/dut activity.vcd
if {{[llength [info commands report_activity_annotation]]}} {{report_activity_annotation}}
report_power
puts ROUTEB_RECORDED_GATE_ACTIVITY_POWER
exit
''';(O/'power.tcl').write_text(tcl);run([str(exe),'-no_init','-exit','power.tcl'],'power',os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')});state={'status':'GATE_ACTIVITY_POWER_RECORDED_REQUIRES_COVERAGE_REVIEW','clock_period_ns':10,'stimulus':'128 initialization writes plus 2000 mixed transactions; same-address read-write collisions excluded','scope':'one standard-cell memory macro; not full GPU LLM activity power','full_gpu_signoff':False,'vcd_sha256':hashlib.sha256((O/'activity.vcd').read_bytes()).hexdigest()};(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state));print((O/'power.log').read_text()[-3000:])