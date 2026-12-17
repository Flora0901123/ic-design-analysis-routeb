"""汇总 GPU 前端 RTL 千条配对：baseline vs combined。

- 正确性：逐 ordinal 比较 bits 字符串（与 golden 同源）
- 收益：按算子 P1/P2/P3 分别做几何平均，再给等权总体
- 缺失值一律标 None，不推算
"""
import json
import math
import os
import sys
from collections import defaultdict

BASE = r'C:/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gpu-ablation-full'
REF = r'D:/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU同硬件全1000-20261108/independent-records.json'
OUT = r'C:/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/千题配对-前端RTL.json'


def load(variant):
    p = os.path.join(BASE, variant, 'status.json')
    if not os.path.exists(p):
        return {}
    d = json.load(open(p, encoding='utf-8'))
    return {r['ordinal']: r for r in d['records']}


def op_of(case_id):
    return case_id.split('-')[0].lower()


def main():
    base = load('baseline')
    comb = load('combined')
    ref = json.load(open(REF, encoding='utf-8'))
    ord2case = {i: ref[i]['case_id'] for i in range(len(ref))}

    paired = sorted(set(base) & set(comb))
    result = {
        'paired_records': len(paired),
        'baseline_only': len(set(base) - set(comb)),
        'combined_only': len(set(comb) - set(base)),
        'expected_pairs': 1000,
        'correctness': {},
        'per_operator': {},
        'overall': {},
    }

    if not paired:
        print(json.dumps(result, ensure_ascii=False, indent=2))
        return

    bit_mismatch = []
    by_op = defaultdict(list)
    ratios = []
    for i in paired:
        b, c = base[i], comb[i]
        same_bits = b['bits'] == c['bits']
        same_status = b['status'] == c['status'] and b['primitive'] == c['primitive']
        if not (same_bits and same_status):
            bit_mismatch.append({'ordinal': i, 'case_id': ord2case.get(i),
                                 'baseline_bits': b['bits'], 'combined_bits': c['bits']})
        if b['cycles'] > 0 and c['cycles'] > 0:
            ratio = c['cycles'] / b['cycles']
            ratios.append(ratio)
            by_op[op_of(ord2case[i])].append(ratio)

    result['correctness'] = {
        'bit_and_status_mismatch_count': len(bit_mismatch),
        'mismatches': bit_mismatch[:10],
        'all_match': len(bit_mismatch) == 0,
    }

    def stats(name, rs):
        if not rs:
            return {'n': 0, 'geomean_speedup_percent': None}
        gm = math.exp(sum(math.log(r) for r in rs) / len(rs))
        return {'n': len(rs),
                'geomean_speedup_percent': round((1 - gm) * 100, 4),
                'min_speedup_percent': round((1 - max(rs)) * 100, 4),
                'max_speedup_percent': round((1 - min(rs)) * 100, 4)}

    for op in ('p1', 'p2', 'p3'):
        result['per_operator'][op] = stats(op, by_op.get(op, []))
    result['overall'] = stats('all', ratios)
    if result['overall']['geomean_speedup_percent'] is not None:
        vals = [v['geomean_speedup_percent'] for v in result['per_operator'].values()
                if v['geomean_speedup_percent'] is not None]
        result['overall']['equal_weight_operator_mean_percent'] = round(sum(vals) / len(vals), 4) if vals else None

    tmp = OUT + '.tmp'
    open(tmp, 'w', encoding='utf-8').write(json.dumps(result, ensure_ascii=False, indent=2))
    os.replace(tmp, OUT)
    print(json.dumps(result, ensure_ascii=False, indent=2))


if __name__ == '__main__':
    main()
