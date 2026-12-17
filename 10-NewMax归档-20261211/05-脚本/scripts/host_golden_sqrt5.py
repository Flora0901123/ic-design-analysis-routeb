"""Reference-backend (numpy) forward pass for a single question.

Runs the delivered student-mini NanoChat checkpoint on the host reference
runtime only: no target claim, no performance claim.
Usage: python3 host_golden_sqrt5.py <root> <question>
"""
import json
import sys
from pathlib import Path

root = Path(sys.argv[1])
question = sys.argv[2]

sys.path[:0] = [str(root / 'student-mini-v1-cpu-gpu/sources'),
                str(root / 'student-mini-v1-cpu-gpu/sources/shared/python')]

from soc_ai_labs.student_mini_nano_runtime import MiniNanoRuntime  # noqa: E402

ckpts = list((root / '8-本轮实验/历史原始证据归档/native-nano').glob('*/ptq.npz'))
assert len(ckpts) == 1, ckpts
ck = ckpts[0]
inputs = json.loads((ck.parent / 'inputs.json').read_text(encoding='utf-8'))
chars = inputs['tokenizer']['characters']
special = inputs['tokenizer']['special']

# Mirror the delivered packer's prompt layout: USER + chars + ASSISTANT.
prompt = [special['USER']] + [chars.get(c, special['UNK']) for c in question] + [special['ASSISTANT']]

rt = MiniNanoRuntime.from_npz(ck)
tokens = rt.generate(prompt)
text = ''.join(next((k for k, v in chars.items() if v == t), '') for t in tokens)

out = {
    'question': question,
    'prompt_tokens': prompt,
    'unknown_positions': [i for i, c in enumerate(question) if c not in chars],
    'generated_tokens': tokens,
    'generated_text': text,
    'backend': 'host-reference-numpy',
    'scope': 'software reference runtime only; not a target/RTL execution',
}
print(json.dumps(out, ensure_ascii=False, indent=2))
