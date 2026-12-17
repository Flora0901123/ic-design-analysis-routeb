from pathlib import Path
import sys,os,json,hashlib
R=Path(__file__).resolve().parents[1];sys.path.insert(0,str(R/'7-审计与验收'))
from qualification_resource_guard import prepare,join
prepare();join();os.nice(10)
from qualified_sky130_streamout_20261127 import assemble,sha
from verified_hierarchical_gds_merge_20261128 import signature,k
E=R/'8-本轮实验';O=E/'GPU-multifile-streamout-integration-20261128';O.mkdir(exist_ok=False)
C=E/'GPU-standard-cell-memory-8x128-physical-v13-20261125';gold=E/'GPU-canonical-hd-gds-inputs-20261127/canonical-hd-library.gds';b=E/'GPU-standard-cell-memory-20x64-physical-v4-20261125/native-full-gds-check-v2/routeb_sc_memory_20x64.gds'
single=assemble(C,O/'single','routeb_sc_memory_8x128',gds_files=[gold]);multiple=assemble(C,O/'multi','routeb_sc_memory_8x128',gds_files=[gold,b,gold])
def signatures(path):
 l=k.Layout();l.read(str(path));return {cell.name:signature(l,cell) for cell in l.each_cell()}
left=signatures(single);right=signatures(multiple);assert left==right,'Single versus verified multi-file product geometry differs'
record={'status':'SINGLE_AND_VERIFIED_MULTIFILE_STREAMOUT_ALL_CELL_CONTENTS_EQUAL','builder_sha256':sha(R/'7-审计与验收/qualified_sky130_streamout_20261127.py'),'audit_sha256':sha(Path(__file__)),'source_def_sha256':sha(C/'routed.def'),'single_gds_sha256':sha(single),'multi_gds_sha256':sha(multiple),'live_cell_definitions':len(left),'multi_input_receipt_sha256':sha(O/'multi/verified-input-merge.json'),'full_gpu_signoff':False,'scope':'Existing qualified small macro DEF witness; input merge, output-local geometry, text, properties and instance graph equality only. Whole-chip native checks still mandatory.'}
(O/'status.json').write_text(json.dumps(record,indent=2));print(json.dumps(record),flush=True)
