from pathlib import Path
import shutil,hashlib,json
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));old=Path('/root/.cache/routeb-openram-b2b069c/geometry-repair-write-control-20261118');O=R/'8-本轮实验/SRAM-gds-label-performance-candidate-20261120';O.mkdir(exist_ok=False);new=O/'source';shutil.copytree(old,new,symlinks=True,ignore=shutil.ignore_patterns('.git','__pycache__'))
f=new/'compiler/gdsMill/gdsMill/vlsiLayout.py';before=f.read_text();needle='        labels = self.getTexts(lpp)\n';assert before.count(needle)==1;after=before.replace(needle,needle+'        # No labels means this call cannot add pins; avoid full hierarchy expansion.\n        if not labels:\n            return\n');f.write_text(after)
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
(O/'patch.json').write_text(json.dumps({'status':'ISOLATED_CANDIDATE','changed_file':str(f),'original_sha256':sha(old/'compiler/gdsMill/gdsMill/vlsiLayout.py'),'candidate_sha256':sha(f),'rationale':'processLabelPins adds pins only inside for labels; no-label early return preserves pin results and avoids unused getAllShapes','drc_lvs_pass':False},indent=2))
script=R/'7-审计与验收/diagnose_sram_generation_stack_v2_20261120.py';t=script.read_text(encoding='utf-8-sig').replace("source=W/'geometry-repair-write-control-20261118'","source=R/'8-本轮实验/SRAM-gds-label-performance-candidate-20261120/source'")
(R/'7-审计与验收/diagnose_sram_generation_label_fast_20261120.py').write_text(t);print(O)
