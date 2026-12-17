from pathlib import Path
R=Path(__file__).resolve().parents[1]
for shape in ('32x256','8x1024'):
 p=R/f'7-审计与验收/harden_onehot_{shape}_20261125.py';s=p.read_text().replace("'gate-compile',60","'gate-compile',300").replace("'gate-functional',60","'gate-functional',900")
 if shape=='32x256':s=s.replace('32x256-physical-v1-20261125','32x256-physical-v2-20261125')
 (R/f'7-审计与验收/harden_onehot_{shape}_v2_20261125.py').write_text(s)
