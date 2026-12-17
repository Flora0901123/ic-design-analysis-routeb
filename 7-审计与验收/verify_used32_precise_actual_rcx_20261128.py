from pathlib import Path
import os,sys,json,re,hashlib,subprocess,collections
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';C=E/'GPU-used-port-memory-32x256-physical-v3-20261128';O=C/'precise-actual-tt-check-20261128';O.mkdir(exist_ok=False);sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
prepare();join();os.nice(5)
def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
rcx=json.loads((C/'rcx-tt-timing/status.json').read_text());assert rcx['status']=='MACRO_ACTUAL_RCX_TT_TIMING_PASS' and sha(C/'routed.odb')==rcx['source_odb_sha256'];from build_sta_physical_only_support_20261128 import build_support
pdk=R/'9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd';support=build_support([C/'routed.v'],C/'sky130.lib',C/'sky130.lef',pdk/'cdl/sky130_fd_sc_hd.cdl',O/'physical-only-support.v');(O/'support.json').write_text(json.dumps(support,indent=2));tool=json.loads((E/'OpenSTA工具搭建-20261110-v4/status.json').read_text());exe=R/tool['binary_relative'];assert sha(exe)==tool['binary_sha256']
script=f'''read_liberty {C}/sky130.lib
read_verilog physical-only-support.v
read_verilog {C}/routed.v
link_design routeb_sc_gpu_memory_32x256
read_sdc {C}/constraint.sdc
set_propagated_clock [all_clocks]
read_spef {C}/rcx-tt-timing/routed.spef
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
report_checks -path_delay min -slack_max 0 -group_path_count 10000 -endpoint_path_count 1 -format full_clock_expanded -digits 6 > negative-hold.rpt
report_checks -path_delay min -group_path_count 3 -format full_clock_expanded -digits 6 > worst-hold.rpt
report_parasitic_annotation -report_unannotated
puts ROUTEB_PRECISE_ACTUAL_RCX_VERIFICATION_COMPLETE
exit
''';(O/'run.tcl').write_text(script)
with (O/'sta.log').open('xb') as log:p=subprocess.run([str(exe),'-exit','-no_splash','run.tcl'],cwd=O,stdout=log,stderr=subprocess.STDOUT,timeout=600)
raw=(O/'sta.log').read_text();assert p.returncode==0 and 'ROUTEB_PRECISE_ACTUAL_RCX_VERIFICATION_COMPLETE' in raw and not re.search(r'(?im)^Error:|Creating black box',raw);setup=float(re.findall(r'worst slack max\s+([-\d.]+)',raw)[-1]);hold=float(re.findall(r'worst slack min\s+([-\d.]+)',raw)[-1]);negative=(O/'negative-hold.rpt').read_text();count=len(re.findall(r'slack \(VIOLATED\)',negative));from verify_sta_parasitic_coverage_20261128 import verify
coverage=verify(O/'sta.log',[C/'routed.v'],'routeb_sc_gpu_memory_32x256',{},[C/'sky130.lef']);(O/'coverage.json').write_text(json.dumps(coverage,indent=2));passed=setup>=0 and hold>=0 and count==0
record={'status':'PRECISE_ACTUAL_TT_SPEF_TIMING_AND_SIGNAL_COVERAGE_PASS' if passed else 'PRECISE_ACTUAL_TT_TIMING_REPAIR_REQUIRED','source_sha256':sha(Path(__file__)),'source_odb_sha256':sha(C/'routed.odb'),'source_verilog_sha256':sha(C/'routed.v'),'spef_sha256':sha(C/'rcx-tt-timing/routed.spef'),'sdc_sha256':sha(C/'constraint.sdc'),'standard_liberty_sha256':sha(C/'sky130.lib'),'sta_binary_sha256':sha(exe),'setup_slack_ns':setup,'hold_slack_ns':hold,'negative_hold_paths':count,'reported_digits':6,'coverage_receipt_sha256':sha(O/'coverage.json'),'original_openroad_rcx_receipt_sha256':sha(C/'rcx-tt-timing/status.json'),'full_gpu_signoff':False,'scope':'Independent six-decimal timing of exact final routed netlist and actual RCX SPEF at original TT/10ns; positive margin must be real, never inferred from rounded 0.00.'};(O/'status.json').write_text(json.dumps(record,indent=2));print(json.dumps(record),flush=True);assert passed
