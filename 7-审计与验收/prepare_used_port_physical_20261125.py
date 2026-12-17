from pathlib import Path
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收'
for shape,dx,dy in [('32x256',900,800),('8x1024',900,850)]:
 s=(A/f'harden_onehot_{shape}_v3_20261125.py').read_text();prior='v3' if shape=='32x256' else 'v1';s=s.replace(f"C=E/'GPU-standard-cell-memory-onehot-probes-20261125/{shape}'",f"C=E/'GPU-used-port-memory-probes-20261125/{shape}'").replace(f'GPU-standard-cell-memory-onehot-{shape}-physical-{prior}-20261125',f'GPU-used-port-memory-{shape}-physical-v1-20261125').replace('routeb_sc_memory_'+shape,'routeb_sc_gpu_memory_'+shape).replace('DUALREAD_MASK_VALID_SAMPLES_PASS','USED_PORT_VALID_SAMPLES_PASS')
 s=s.replace('{csb0 web0 wmask0[*] addr0[*] din0[*]}','{csb0 addr0[*] din0[*]}').replace('set_output_delay 0.5 -clock clk0 [get_ports {dout0[*]}]\\n','')
 oldx=1000 if shape=='32x256' else 1100;s=s.replace(f'{oldx} 900',f'{dx} {dy}').replace(f'{oldx-12} 888',f'{dx-12} {dy-12}')
 s=s.replace('detailed_route -output_drc route-drc.rpt -verbose 1','write_db global-route.odb\nset_debug_level DRT snapshot 1\nfile mkdir checkpoints\ndetailed_route_debug -snapshot_dir checkpoints\ndetailed_route -output_drc route-drc.rpt -drc_report_iter_step 1 -verbose 1')
 (A/f'harden_used_port_{shape}_20261125.py').write_text(s)
 # Candidate-specific RCX, native GDS extraction and full transistor reference LVS.
 for prefix in ('rcx','native','lvs'):
  s=(A/f'{prefix}_onehot_{shape}_20261125.py').read_text().replace(f'GPU-standard-cell-memory-onehot-{shape}-physical-{prior}-20261125',f'GPU-used-port-memory-{shape}-physical-v1-20261125').replace('routeb_sc_memory_'+shape,'routeb_sc_gpu_memory_'+shape)
  (A/f'{prefix}_used_port_{shape}_20261125.py').write_text(s)
# Add only identity aliases so the proof can identify the equivalent row write-enable state.
s=(A/'prove_gpu_used_port_memories_v2_20261125.py').read_text().replace('GPU-used-port-memory-sequential-equivalence-v2-20261125','GPU-used-port-memory-sequential-equivalence-v3-20261125')
needle="script=f'''read_verilog gold.v"
s=s.replace(needle,"gateproof=(C/'memory.v').read_text();aliases='\\n'.join('wire ['+str(w//8-1)+':0] '+chr(92)+'writesel['+str(row)+'] = {'+str(w//8)+'{writesel['+str(row)+']}};' for row in range(1<<a));gateproof=gateproof.replace('endmodule',aliases+'\\nendmodule');(D/'gate-state-aliases.v').write_text(gateproof)\n script=f'''read_verilog gold.v")
s=s.replace("read_verilog {C/'memory.v'}","read_verilog gate-state-aliases.v").replace("D/'gold.v',D/'prove.ys'","D/'gold.v',D/'gate-state-aliases.v',D/'prove.ys'")
(A/'prove_gpu_used_port_memories_v3_20261125.py').write_text(s)
print('Prepared used-interface macro physical flows and identity-state-aligned proof')
