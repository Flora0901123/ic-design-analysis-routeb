from pathlib import Path
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收'
fix='''# Yosys retains loop-counter aliases as unused constant nets. Remove only zero-endpoint nets.
set b [ord::get_db_block]
foreach n [$b getNets] {
 if {[$n getName] in {one_ zero_} && [llength [$n getITerms]] == 0 && [llength [$n getBTerms]] == 0} {
  puts "ROUTEB_REMOVED_ZERO_ENDPOINT_CONSTANT_NET [$n getName]"
  odb::dbNet_destroy $n
 }
}
'''
for shape in ('32x256','8x1024'):
 p=A/f'harden_onehot_{shape}_v3_20261125.py';s=p.read_text().replace('repair_tie_fanout -separation 10 sky130_fd_sc_hd__conb_1/HI\nrepair_tie_fanout -separation 10 sky130_fd_sc_hd__conb_1/LO\n','');s=s.replace('set_routing_layers -signal met1-met4 -clock met2-met4',fix+'set_routing_layers -signal met1-met4 -clock met2-met4');p.write_text(s)
