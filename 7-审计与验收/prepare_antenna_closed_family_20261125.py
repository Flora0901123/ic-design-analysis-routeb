from pathlib import Path
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收'
s=(A/'repair_sc8_antenna_diodes_v12_20261125.py').read_text().replace('GPU-standard-cell-memory-8x128-physical-v9-20261125','GPU-standard-cell-memory-20x64-physical-v2-20261125').replace('GPU-standard-cell-memory-8x128-physical-v12-20261125','GPU-standard-cell-memory-20x64-physical-v3-20261125');s=s.replace('check_placement\nwrite_db routed.odb','check_placement\ncheck_power_grid -net VDD\ncheck_power_grid -net VSS\nwrite_db routed.odb');(A/'repair_sc20_antenna_diodes_v3_20261125.py').write_text(s)
for shape,folder,name in [('8x128','GPU-standard-cell-memory-8x128-physical-v12-20261125','routeb_sc_memory_8x128'),('20x64','GPU-standard-cell-memory-20x64-physical-v3-20261125','routeb_sc_memory_20x64')]:
 s=(A/'extract_sc_memory_v9_rcx_20261125.py').read_text().replace('GPU-standard-cell-memory-8x128-physical-v9-20261125',folder).replace('routeb_sc_memory_8x128',name).replace('One 8x128','One '+shape);(A/f'rcx_antenna_closed_{shape}_20261125.py').write_text(s)
 s=(A/'native_onehot_32x256_20261125.py').read_text().replace('routeb_sc_memory_32x256',name).replace('one standard-cell 32x256','one standard-cell '+shape);(A/f'native_antenna_closed_{shape}_20261125.py').write_text(s)
 s=(A/'complete_reference_v9_20261125.py').read_text().replace('GPU-standard-cell-memory-8x128-physical-v9-20261125',folder).replace('routeb_sc_memory_8x128',name);(A/f'lvs_antenna_closed_{shape}_20261125.py').write_text(s)
 s=(A/'qualify_sc20_strict_20261125.py').read_text().replace('GPU-standard-cell-memory-20x64-physical-v2-20261125',folder).replace('routeb_sc_memory_20x64',name);s=s[:s.index("exe=R/json.loads")];(A/f'strict_antenna_closed_{shape}_20261125.py').write_text(s)
 src='measure_sc_memory_activity_20261125.py' if shape=='8x128' else 'measure_sc20_activity_20261125.py';s=(A/src).read_text().replace('GPU-standard-cell-memory-8x128-physical-v9-20261125' if shape=='8x128' else 'GPU-standard-cell-memory-20x64-physical-v2-20261125',folder)
 if shape=='20x64':s=s.replace('128 initialization writes','64 initialization writes')
 (A/f'activity_antenna_closed_{shape}_20261125.py').write_text(s)
# Apply the now-tested antenna flow to not-yet-run used-interface macros.
for shape in ('32x256','8x1024'):
 p=A/f'harden_used_port_{shape}_20261125.py';s=p.read_text();s=s.replace('write_db global-route.odb','repair_antennas sky130_fd_sc_hd__diode_2 -jumper_only -iterations 5\nwrite_db global-route.odb')
 mark='puts "ROUTEB_SC_MEMORY_ROUTER_DRC [detailed_route_num_drvs]"'
 loop='''set antfix 0
while {[check_antennas] > 0 && $antfix < 5} {
 repair_antennas sky130_fd_sc_hd__diode_2 -diode_only
 detailed_route -output_drc route-drc.rpt -drc_report_iter_step 1 -verbose 1
 incr antfix
}
set antennas [check_antennas -report_file antenna.rpt]
puts "ROUTEB_FINAL_ANTENNA $antennas"
if {$antennas > 0} {write_db antenna-unclosed.odb;error "Antenna repair remains incomplete"}
'''
 s=s.replace(mark,loop+mark);p.write_text(s)
print('Prepared antenna-closed requalification and updated pending used-interface physical flows')
