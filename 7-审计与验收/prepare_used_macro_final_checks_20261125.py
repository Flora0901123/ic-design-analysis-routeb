from pathlib import Path
import py_compile
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收'
for shape,N in [('32x256',256),('8x1024',1024)]:
 folder=f'GPU-used-port-memory-{shape}-physical-v1-20261125';name='routeb_sc_gpu_memory_'+shape
 s=(A/'qualify_sc20_strict_20261125.py').read_text().replace('GPU-standard-cell-memory-20x64-physical-v2-20261125',folder).replace('routeb_sc_memory_20x64',name);s=s[:s.index('exe=R/json.loads')];p=A/f'strict_used_port_{shape}_20261125.py';p.write_text(s);py_compile.compile(str(p),doraise=True)
 s=(A/'measure_sc_memory_activity_20261125.py').read_text().replace('GPU-standard-cell-memory-8x128-physical-v9-20261125',folder).replace('GPU-standard-cell-memory-8x128-probe-v3-20261121',f'GPU-used-port-memory-probes-20261125/{shape}').replace('ROUTEB_SC_MEMORY_VALID_READ_MATCH','USED_PORT_VALID_SAMPLES_PASS').replace('128 initialization writes plus 2000 mixed transactions',str(N)+' initialization writes plus 3000 mixed transactions')
 refname='sky130_sram_1kbyte_1rw1r_'+shape+'_8';s=s.replace("ref=E/'SRAM-8x128-model-corrected-recovery-1795239568801504126/views/routeb_new_1w1r_8x128.v'",f"ref=E/'GPU公开SRAM视图-20261111/{refname}/{refname}.v'").replace('timeout=180','timeout=1200');p=A/f'activity_used_port_{shape}_20261125.py';p.write_text(s);py_compile.compile(str(p),doraise=True)
s=(A/'check_one_macro_full_gds_antenna_20261125.py').read_text().replace("name='routeb_sc_memory_'+shape","name=('routeb_sc_gpu_memory_' if 'GPU-used-port-memory-' in folder else 'routeb_sc_memory_')+shape");p=A/'check_used_macro_full_gds_antenna_20261125.py';p.write_text(s);py_compile.compile(str(p),doraise=True)
print('Prepared candidate-specific strict LVS controls, 100MHz routed activity and full-GDS antenna checks for both GPU-specific macros')
