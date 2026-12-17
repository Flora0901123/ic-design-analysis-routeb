from pathlib import Path
import sys,os,json
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
prepare();join();os.nice(5)
from qualify_hierarchical_physical_product_20261128 import qualify
C=E/'GPU-standard-cell-memory-8x128-physical-v13-20261125';other=E/'GPU-standard-cell-memory-20x64-physical-v4-20261125/native-full-gds-check-v2/routeb_sc_memory_20x64.gds';gold=E/'GPU-canonical-hd-gds-inputs-20261127/canonical-hd-library.gds';O=E/'GPU-hierarchical-product-checker-integration-v2-20261128';result=qualify(C,O,'routeb_sc_memory_8x128',[C/'tech.lef',C/'sky130.lef'],[gold,other],[C/'physical.cdl']);print(json.dumps({'status':result['status'],'scope':'Qualified small macro product integration witness only','full_gpu_signoff':False}),flush=True)
