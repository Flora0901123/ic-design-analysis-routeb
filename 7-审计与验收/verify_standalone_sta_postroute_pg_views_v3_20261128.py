from pathlib import Path
import sys,os,json,hashlib,subprocess,re,time
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';O=E/'GPU-standalone-STA-postroute-PG-view-method-v3-20261128';O.mkdir(exist_ok=False);sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();os.nice(10)
def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
tool=json.loads((E/'OpenSTA工具搭建-20261110-v4/status.json').read_text());assert tool['status']=='PINNED_OPENSTA_BUILD_PASS_NOT_GPU_STA';exe=R/tool['binary_relative'];assert sha(exe)==tool['binary_sha256'];C=E/'GPU-standard-cell-memory-8x128-physical-v13-20261125';original=json.loads((C/'rcx-tt-timing/status.json').read_text());assert original['status']=='MACRO_ACTUAL_RCX_TT_TIMING_PASS'
from build_sta_physical_only_support_20261128 import build_support
pdk=R/'9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd';support=build_support([C/'routed.v'],C/'sky130.lib',C/'sky130.lef',pdk/'cdl/sky130_fd_sc_hd.cdl',O/'physical-only-support.v');(O/'physical-only-support.json').write_text(json.dumps(support,indent=2))
(O/'empty.lib').write_text('library(empty) {}')
(O/'logic-negative.v').write_text('sky130_fd_sc_hd__dfxtp_1 u (.D(x),.CLK(clk),.Q(q),.VPWR(VDD),.VGND(VSS));')
rejected=False
try:build_support([O/'logic-negative.v'],O/'empty.lib',C/'sky130.lef',pdk/'cdl/sky130_fd_sc_hd.cdl',O/'forbidden-logic-support.v')
except AssertionError as ex:
 assert 'Refuse timing placeholder' in str(ex);rejected=True
assert rejected
script=f'''read_liberty {C}/sky130.lib
read_verilog physical-only-support.v
read_verilog {C}/routed.v
link_design routeb_sc_memory_8x128
read_sdc {C}/constraint.sdc
set_propagated_clock [all_clocks]
read_spef {C}/rcx-tt-timing/routed.spef
report_worst_slack -max -digits 3
report_worst_slack -min -digits 3
report_checks -path_delay min_max -group_path_count 1 -format full_clock_expanded
puts ROUTEB_STANDALONE_STA_PG_VIEW_COMPLETE
exit
''';(O/'run.tcl').write_text(script)
with (O/'sta.log').open('xb') as log:p=subprocess.run([str(exe),'-exit','-no_splash','run.tcl'],cwd=O,stdout=log,stderr=subprocess.STDOUT,timeout=300)
raw=(O/'sta.log').read_text();su=re.findall(r'worst slack max\s+([-\d.]+)',raw);ho=re.findall(r'worst slack min\s+([-\d.]+)',raw);assert p.returncode==0 and 'ROUTEB_STANDALONE_STA_PG_VIEW_COMPLETE' in raw and su and ho and not re.search(r'(?im)^Error:|Creating black box',raw)
assert abs(float(su[-1])-float(original['setup_slack_ns'][-1]))<.02 and abs(float(ho[-1])-float(original['hold_slack_ns'][-1]))<.02,(su,ho,original)
record={'status':'PINNED_STANDALONE_STA_POSTROUTE_PG_NETLIST_SPEF_MATCHES_OPENROAD_WITNESS','source_sha256':sha(Path(__file__)),'physical_only_support_receipt_sha256':sha(O/'physical-only-support.json'),'sta_sha256':sha(exe),'routed_verilog_sha256':sha(C/'routed.v'),'spef_sha256':sha(C/'rcx-tt-timing/routed.spef'),'sdc_sha256':sha(C/'constraint.sdc'),'setup_slack_ns':float(su[-1]),'hold_slack_ns':float(ho[-1]),'original_openroad_setup_ns':float(original['setup_slack_ns'][-1]),'original_openroad_hold_ns':float(original['hold_slack_ns'][-1]),'full_gpu_signoff':False,'log_sha256':sha(O/'sta.log'),'logic_placeholder_negative_rejected':rejected,'support_builder_sha256':sha(R/'7-审计与验收/build_sta_physical_only_support_20261128.py'),'scope':'Small qualified postroute witness only; whole-chip timing is not executed.'};(O/'status.json').write_text(json.dumps(record,indent=2));print(json.dumps(record),flush=True)
