"""Decode generated token ids back to text with the delivered character vocab."""
import json
import sys
from pathlib import Path

root = Path(sys.argv[1])
ids = [int(x) for x in sys.argv[2].split(',')]

ck = next((root / '8-本轮实验/历史原始证据归档/native-nano').glob('*/ptq.npz'))
tok = json.loads((ck.parent / 'inputs.json').read_text(encoding='utf-8'))['tokenizer']
chars = tok['characters']
inv = {v: k for k, v in chars.items()}
special = {v: k for k, v in tok['special'].items()}

print('tokens:', ids)
print('text  :', ''.join(inv.get(t, f'<{special.get(t, t)}>') for t in ids))
