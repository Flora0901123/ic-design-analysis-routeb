from pathlib import Path
import sys,subprocess,json
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));A=R/'7-审计与验收';old='GPU-standard-cell-memory-20x64-physical-v1-20261125';new='GPU-standard-cell-memory-20x64-physical-v2-20261125'
s=(A/'harden_sc_20x64_20261125.py').read_text().replace(old,new);needle=' if {$m eq "sky130_fd_sc_hd__nor4_1"}';s=s.replace(needle,' if {$m eq "sky130_fd_sc_hd__nor2b_1"} {replace_cell [$inst getName] sky130_fd_sc_hd__nor2b_4;incr resized}\n if {$m eq "sky130_fd_sc_hd__nor3b_1"} {replace_cell [$inst getName] sky130_fd_sc_hd__nor3b_4;incr resized}\n'+needle);(A/'harden_sc20_decoder_v2_20261125.py').write_text(s)
s=(A/'extract_sc_20x64_rcx_20261125.py').read_text().replace(old,new);(A/'rcx_sc20_v2_20261125.py').write_text(s)
s=(A/'verify_sc_memory_native_v2_20261121.py').read_text().replace("name='routeb_sc_memory_8x128'","name='routeb_sc_memory_20x64'");(A/'native_sc20_v2_20261125.py').write_text(s)
s=(A/'verify_sc_memory_complete_reference_20261125.py').read_text().replace('GPU-standard-cell-memory-8x128-physical-v7-20261121',new).replace("name='routeb_sc_memory_8x128'","name='routeb_sc_memory_20x64'");(A/'reference_sc20_v2_20261125.py').write_text(s)
steps=[['harden_sc20_decoder_v2_20261125.py'],['rcx_sc20_v2_20261125.py'],['native_sc20_v2_20261125.py',new],['reference_sc20_v2_20261125.py']]
for args in steps:
 print('START',args,flush=True);subprocess.run([sys.executable,str(A/args[0]),*args[1:]],check=True)
 if args[0].startswith('harden'):assert json.loads((R/'8-本轮实验'/new/'status.json').read_text())['status']=='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING'