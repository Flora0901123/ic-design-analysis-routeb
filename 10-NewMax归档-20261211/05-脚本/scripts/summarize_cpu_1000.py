"""CPU 前端 RTL 千条配对：parent（优化前）vs candidate（优化后）。

- 数据源：CPU-promotion-audit/{parent,candidate}/console.log
- case 映射：复用 GPU independent-records.json 的 ordinal -> case_id（两侧用例集同构，
  状态分布 770/20/150/30/30 完全一致）
- 收益：按 P1/P2/P3 几何平均，再给等权算子均值
"""
import json
import math
import os
import re
from collections import defaultdict

ROOT = 'D:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付'
BASE = os.path.join(ROOT, '8-本轮实验', 'CPU-promotion-audit')
REF = os.path.join(ROOT, '8-本轮实验', 'GPU同硬件全1000-20261108', 'independent-records.json')
OUT = 'C:/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/千题配对-前端RTL-CPU.json'

PAT = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(-?\d+) cycles=(\d+):(\d+) '
                 r'instructions=(\d+):(\d+)')


def load(name):
    rows = {}
    with open(os.path.join(BASE, name, 'console.log'), encoding='utf-8', errors='replace') as fh:
        for m in PAT.finditer(fh.read()):
            ordinal = int(m.group(1))
            rows[ordinal] = {
                'status': int(m.group(2)),
                'cycles': int(m.group(4)),
                'instructions': int(m.group(6)),
            }
    return rows


def main():
    parent = load('parent')
    cand = load('candidate')
    ref = json.load(open(REF, encoding='utf-8'))
    ord2case = {i: ref[i]['case_id'] for i in range(len(ref))}

    paired = sorted(set(parent) & set(cand))
    by_op = defaultdict(list)
    mism = []
    status_mism = 0
    for i in paired:
        p, c = parent[i], cand[i]
        if p['status'] != c['status']:
            status_mism += 1
        if p['cycles'] > 0 and c['cycles'] > 0:
            by_op[ord2case[i].split('-')[0].lower()].append(c['cycles'] / p['cycles'])
        if p['cycles'] != c['cycles']:
            pass
        if p['status'] != c['status']:
            mism.append({'ordinal': i, 'case': ord2case[i], 'parent': p['status'], 'cand': c['status']})

    def stats(rs):
        if not rs:
            return {'n': 0, 'geomean_speedup_percent': None}
        gm = math.exp(sum(math.log(r) for r in rs) / len(rs))
        return {
            'n': len(rs),
            'geomean_speedup_percent': round((1 - gm) * 100, 4),
            'min_speedup_percent': round((1 - max(rs)) * 100, 4),
            'max_speedup_percent': round((1 - min(rs)) * 100, 4),
            'regressions': sum(1 for r in rs if r > 1.0),
        }

    allr = [r for rs in by_op.values() for r in rs]
    result = {
        'paired_records': len(paired),
        'expected_pairs': 1000,
        'status_mismatch': status_mism,
        'per_operator': {op: stats(by_op.get(op, [])) for op in ('p1', 'p2', 'p3')},
        'overall': stats(allr),
    }
    vals = [v['geomean_speedup_percent'] for v in result['per_operator'].values()
            if v['geomean_speedup_percent'] is not None]
    result['overall']['equal_weight_operator_mean_percent'] = round(sum(vals) / len(vals), 4) if vals else None

    tmp = OUT + '.tmp'
    open(tmp, 'w', encoding='utf-8').write(json.dumps(result, ensure_ascii=False, indent=2))
    os.replace(tmp, OUT)
    print(json.dumps(result, ensure_ascii=False, indent=2))


if __name__ == '__main__':
    main()
