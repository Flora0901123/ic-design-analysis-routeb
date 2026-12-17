from pathlib import Path
import json,hashlib,re
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';C=E/'GPU-standard-cell-memory-20x64-physical-v2-20261125'
strict=json.loads((C/'strict-native-acceptance-20261125/acceptance.json').read_text());timing=json.loads((C/'rcx-tt-timing/status.json').read_text());power=(C/'activity-power/power.log').read_text();tb=(C/'activity-power/tb.v').read_text()
assert strict['status']=='SINGLE_MACRO_FULL_GDS_DRC_AND_STRICT_LVS_PASS'
assert timing['status']=='MACRO_ACTUAL_RCX_TT_TIMING_PASS'
assert 'for(i=0;i<64;' in tb and 'always #5' in tb
annotated=int(re.search(r'Annotated (\d+) pin activities',power)[1]);unannotated=int(re.search(r'unannotated\s+(\d+)',power)[1]);assert unannotated==0
row=re.search(r'^Total\s+(\S+)\s+(\S+)\s+(\S+)\s+(\S+)',power,re.M);watts=float(row[4]);actpath=C/'activity-power/status.json';act=json.loads(actpath.read_text());act['stimulus']='64 initialization writes plus 2000 mixed transactions; same-address read-write collisions excluded';actpath.write_text(json.dumps(act,indent=2))
refs=[C/'strict-native-acceptance-20261125/acceptance.json',C/'rcx-tt-timing/status.json',actpath,C/'activity-power/power.log',C/'activity-power/tb.v',C/'activity-power/simulation.log']
receipt={'status':'SINGLE_MEMORY_MACRO_TT_100MHZ_QUALIFIED','macro':'routeb_sc_memory_20x64','corner':'TT 1.8V 25C','clock_period_ns':10,'full_gds_drc':0,'strict_lvs':True,'setup_slack_ns':float(timing['setup_slack_ns'][0]),'hold_slack_ns':float(timing['hold_slack_ns'][0]),'activity_annotated_pins':annotated,'activity_unannotated_pins':unannotated,'activity_total_power_W':watts,'stimulus':act['stimulus'],'scope':'One 20x64 standard-cell memory macro only; not full GPU, not full LLM activity, not all PVT corners','full_gpu_signoff':False,'evidence_sha256':{str(p.relative_to(R)):hashlib.sha256(p.read_bytes()).hexdigest() for p in refs},'gds_sha256':strict['gds_sha256'],'routed_odb_sha256':timing['source_odb_sha256']}
(C/'nominal-acceptance-20261125.json').write_text(json.dumps(receipt,indent=2));print(json.dumps(receipt))
base=(R/'7-审计与验收/harden_sc_20x64_20261125.py').read_text()
broadcast='''# Registered one-hot selectors and spatial two-tier data broadcast tree.
set block [ord::get_db_block]
set dbu [$block getDbUnitsPerMicron]
set count 0
set data_count 0
foreach net [$block getNets] {
 set n [$net getName]
 if {![regexp {^(data_r|readsel0|readsel1)} $n]} {continue}
 set driver NULL
 set loads {}
 foreach it [$net getITerms] {
  if {[$it isOutputSignal]} {set driver $it} elseif {[$it isInputSignal]} {
   set bb [[$it getInst] getBBox]
   lappend loads [list [expr {[$bb yMin]*100000+[$bb xMin]}] [$it getName {/}]]
  }
 }
 if {$driver eq "NULL" || [llength $loads] < 12} {continue}
 set bb [[$driver getInst] getBBox]
 set x [expr {double([$bb xMin])/$dbu}]
 set y [expr {double([$bb yMin])/$dbu}]
 set sta_net [get_nets -of_objects [get_pins [list [$driver getName {/}]]]]
 insert_buffer -buffer_cell sky130_fd_sc_hd__buf_16 -net $sta_net -location [list $x $y] -buffer_name routeb_root_$count -net_name routeb_root_net_$count
 if {[regexp {^data_r} $n]} {
  incr data_count
  set ordered [lsort -integer -index 0 $loads]
  for {set start 0} {$start < [llength $ordered]} {incr start 16} {
   set names {};set sumx 0;set sumy 0
   foreach pair [lrange $ordered $start [expr {$start+15}]] {
    set pin [lindex $pair 1];lappend names $pin
    set box [[[$block findITerm $pin] getInst] getBBox]
    set sumx [expr {$sumx+double([$box xMin])/$dbu}]
    set sumy [expr {$sumy+double([$box yMin])/$dbu}]
   }
   set num [llength $names]
   insert_buffer -buffer_cell sky130_fd_sc_hd__buf_4 -load_pins [get_pins $names] -location [list [expr {$sumx/$num}] [expr {$sumy/$num}]] -buffer_name routeb_leaf_${count}_$start -net_name routeb_leaf_net_${count}_$start
  }
 }
 incr count
}
if {$data_count == 0} {error "No data broadcast trees inserted"}
puts "ROUTEB_REGISTERED_BROADCAST_BUFFERS $count DATA_TREES $data_count"
'''
for shape,w,a,dx,dy in [('32x256',32,8,1000,900),('8x1024',8,10,1100,900)]:
 s=base.replace("C=E/'GPU-standard-cell-memory-20x64-probe-20261125'",f"C=E/'GPU-standard-cell-memory-onehot-probes-20261125/{shape}'").replace("O=E/'GPU-standard-cell-memory-20x64-physical-v1-20261125'",f"O=E/'GPU-standard-cell-memory-onehot-{shape}-physical-v1-20261125'")
 refname='sky130_sram_1kbyte_1rw1r_'+shape+'_8'
 s=s.replace("ref=E/'SRAM-20x64-model-corrected-1795189860929155445/views/routeb_new_1w1r_20x64.v'",f"ref=E/'GPU公开SRAM视图-20261111/{refname}/{refname}.v'")
 s=s.replace('ROUTEB_SC_MEMORY_VALID_READ_MATCH','DUALREAD_MASK_VALID_SAMPLES_PASS').replace('routeb_sc_memory_20x64','routeb_sc_memory_'+shape)
 s=s.replace('{csb0 addr0[*] din0[*]}','{csb0 web0 wmask0[*] addr0[*] din0[*]}').replace("set_output_delay 0.5 -clock clk1", "set_output_delay 0.5 -clock clk0 [get_ports {dout0[*]}]\\nset_output_delay 0.5 -clock clk1")
 s=s.replace('327.58 391.06',f'{dx} {dy}').replace('315.58 379.06',f'{dx-12} {dy-12}').replace('-density 0.60','-density 0.60')
 start=s.index('# Explicitly buffer');end=s.index('detailed_placement',start)
 s=s[:start]+broadcast+s[end:]
 s=s.replace("'openroad',1200","'openroad',7200")
 (R/f'7-审计与验收/harden_onehot_{shape}_20261125.py').write_text(s)
print('Prepared both large memory physical runners')
