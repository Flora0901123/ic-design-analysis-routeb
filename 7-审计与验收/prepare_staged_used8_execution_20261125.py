from pathlib import Path
import py_compile
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';s=(A/'harden_used_port_8x1024_20261125.py').read_text()
needle="(O/'run.tcl').write_text(tcl)"
replacement='''cut=tcl.index('set_debug_level DRT snapshot 1')
 prefix='set_thread_count 1\\nread_liberty sky130.lib\\nread_db global-route.odb\\nread_sdc constraint.sdc\\nset_propagated_clock [all_clocks]\\nset_routing_layers -signal met1-met4 -clock met2-met4\\nread_guides route.guide\\n'
 (O/'detail-route-after-global.tcl').write_text(prefix+tcl[cut:])
 tcl=tcl[:cut]+'puts ROUTEB_MEMORY_PRE_ROUTE_EXPORTED\\nexit\\n'
 (O/'run.tcl').write_text(tcl)'''
s=s.replace(needle,replacement).replace("assert 'ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED' in (O/'openroad.log').read_text();state['status']='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING'","assert 'ROUTEB_MEMORY_PRE_ROUTE_EXPORTED' in (O/'openroad.log').read_text();state.update(status='GLOBAL_ROUTE_EXPORTED_DETAILED_ROUTE_PENDING',active_pid=None,active_phase='PRE_ROUTE_EXPORTED')")
s=s.replace('write_db global-route.odb','write_guides route.guide\nwrite_db global-route.odb');p=A/'preroute_used_port_8x1024_20261125.py';p.write_text(s);py_compile.compile(str(p),doraise=True)
print('Prepared staged gate/placement/CTS/global route; detailed route saved for serial continuation')
