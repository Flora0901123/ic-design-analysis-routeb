from pathlib import Path
import json,hashlib
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';receipt=R/'8-本轮实验/GPU-standard-cell-memory-8x128-physical-v9-20261125/lvs-only-extraction-method-check-20261125/receipt.json';assert json.loads(receipt.read_text())['status']=='LVS_ONLY_EXTRACTION_MATCHES_PRIOR_FULL_EXTRACTION';expected=hashlib.sha256(receipt.read_bytes()).hexdigest()
for shape in ('32x256','8x1024'):
 p=A/f'native_onehot_{shape}_20261125.py';s=p.read_text();s=s.replace('extract style ngspice(si)\nextract unique all','extract style ngspice(si)\nextract no capacitance\nextract no coupling\nextract no resistance\nextract no adjust\nextract unique all')
 # Bind methodology validation before any modified extraction.
 s=s.replace("prepare();join();sha=",f"prepare();join();method=E/'GPU-standard-cell-memory-8x128-physical-v9-20261125/lvs-only-extraction-method-check-20261125/receipt.json';assert hashlib.sha256(method.read_bytes()).hexdigest()=='{expected}';sha=")
 s=s.replace("state.update(status='NATIVE_FULL_GDS_DRC_AND_EXTRACTION_RECORDED'","state.update(extraction_method_validation_sha256=sha(method),status='NATIVE_FULL_GDS_DRC_AND_EXTRACTION_RECORDED'")
 p.write_text(s)
print('Bound validated LVS-only extraction to both pending complete-GDS checks')
