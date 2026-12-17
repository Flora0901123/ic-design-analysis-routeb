from pathlib import Path
import re
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收'
for shape,version in [('32x256','v2'),('8x1024','v1')]:
 candidate=f'GPU-standard-cell-memory-onehot-{shape}-physical-{version}-20261125'
 s=(A/'extract_sc_memory_v9_rcx_20261125.py').read_text().replace('GPU-standard-cell-memory-8x128-physical-v9-20261125',candidate).replace('routeb_sc_memory_8x128','routeb_sc_memory_'+shape).replace('One 8x128','One '+shape).replace('timeout=300','timeout=1200');(A/f'rcx_onehot_{shape}_20261125.py').write_text(s)
 s=(A/'native_sc20_v2_20261125.py').read_text().replace('routeb_sc_memory_20x64','routeb_sc_memory_'+shape).replace('one standard-cell 8x128 candidate','one standard-cell '+shape+' candidate').replace('deadline=time.monotonic()+1400','deadline=time.monotonic()+20000').replace('timeout=3600','timeout=14400')
 # Extraction is followed by the complete transistor reference comparator, never the incomplete CDL comparator.
 end=s.index("(O/'lvs.tcl').write_text")
 s=s[:end]+"state.update(status='NATIVE_FULL_GDS_DRC_AND_EXTRACTION_RECORDED',drc_counts=counts,gds_sha256=sha(O/(name+'.gds')),schematic_sha256=sha(O/'schematic.cdl'),setup_sha256=sha(setup),tech_sha256=sha(tech),scope='One complete standard-cell memory GDS; complete-reference LVS follows separately; not full GPU');(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state),flush=True)\n"
 (A/f'native_onehot_{shape}_20261125.py').write_text(s)
 s=(A/'complete_reference_v9_20261125.py').read_text().replace('GPU-standard-cell-memory-8x128-physical-v9-20261125',candidate).replace('routeb_sc_memory_8x128','routeb_sc_memory_'+shape).replace('timeout=900','timeout=3600');(A/f'lvs_onehot_{shape}_20261125.py').write_text(s)
print('Prepared RCX, complete-GDS native extraction and complete transistor reference comparison for both large candidates')
