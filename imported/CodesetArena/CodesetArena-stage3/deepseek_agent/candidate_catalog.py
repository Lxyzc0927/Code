"""独立纯函数题族、无歧义题面与可复现的边界样例。"""

from __future__ import annotations

from fractions import Fraction
from random import Random
from typing import Any, Callable


Case = dict[str, Any]


def partial_overlap_reference(parts: list[list[int]]) -> list[list[int]]:
    """只在 last_l < l < last_r < r 时，将当前段并入最后一段。"""
    valid = sorted((l, r) for l, r in parts if l < r)
    result: list[list[int]] = []
    for l, r in valid:
        if not result:
            result.append([l, r])
            continue
        last_l, last_r = result[-1]
        if last_l < l < last_r < r:
            result[-1][1] = r
        else:
            result.append([l, r])
    return result


def partial_overlap_cases(rng: Random, count: int) -> list[Case]:
    cases: list[Case] = []
    for index in range(count):
        base = rng.randint(-30, 30)
        mode = index % 4
        if mode == 0:
            parts = [[base, base + 3], [base + 3, base + 7]]
        elif mode == 1:
            parts = [[base, base + 2], [base + 2, base + 5], [base + 5, base + 9]]
        elif mode == 2:
            parts = [[base, base + 4], [base + 2, base + 6], [base + 6, base + 10]]
        else:
            parts = [[base, base + 3], [base + 3, base + 5], [base + 10, base + 13], [base + 13, base + 16], [base + 8, base + 8]]
        # 强制乱序，避免“忽略题面排序要求”的实现被偶然放过。
        rng.shuffle(parts)
        if parts == sorted(parts):
            parts[0], parts[-1] = parts[-1], parts[0]
        cases.append({"parts": parts})
    return cases


def exact_fraction_reference(fractions: list[list[int]]) -> list[int]:
    """按精确有理数、分子、分母、原下标排序。"""
    return sorted(range(len(fractions)), key=lambda i: (Fraction(fractions[i][0], fractions[i][1]), fractions[i][0], fractions[i][1], i))


def exact_fraction_cases(rng: Random, count: int) -> list[Case]:
    cases: list[Case] = []
    base = 2**53
    for index in range(count):
        delta = rng.randint(1, 500)
        fractions = [
            [base + delta + 1, base + delta],
            [base + delta, base + delta - 1],
            [2 * (base + delta), 2 * (base + delta)],
            [rng.randint(-9, 9), rng.randint(1, 9)],
            [rng.randint(-9, 9), rng.randint(1, 9)],
        ]
        rng.shuffle(fractions)
        cases.append({"fractions": fractions})
    return cases


def first_unique_prefix_reference(values: list[int]) -> int:
    counts: dict[int, int] = {}
    for value in values:
        counts[value] = counts.get(value, 0) + 1
    return next((index for index, value in enumerate(values) if counts[value] == 1), -1)


def first_unique_prefix_cases(rng: Random, count: int) -> list[Case]:
    cases: list[Case] = []
    for index in range(count):
        left, middle, right = rng.sample(range(-30, 31), 3)
        if index % 3 == 0:
            values = [left, middle, left, right, middle, rng.randint(-30, 30)]
        elif index % 3 == 1:
            values = [left, middle, left, middle]
        else:
            values = [left, middle, right, left, rng.choice([middle, rng.randint(-30, 30)])]
        cases.append({"values": values})
    return cases


def residue_bucket_reference(values: list[int], m: int) -> list[int]:
    buckets: dict[int, int] = {}
    for value in values:
        buckets.setdefault(value % m, value)
    return [buckets[bucket] for bucket in sorted(buckets)]


def residue_bucket_cases(rng: Random, count: int) -> list[Case]:
    cases: list[Case] = []
    for _ in range(count):
        m = rng.randint(2, 8)
        bucket_count = rng.randint(2, min(4, m))
        buckets = sorted(rng.sample(range(m), bucket_count), reverse=True)
        # 首次出现的桶号严格降序；正确结果仍必须按升序输出。
        values = [bucket - m * rng.randint(1, 4) for bucket in buckets]
        values.extend(value + m * rng.randint(1, 3) for value in values[:2])
        cases.append({"values": values, "m": m})
    return cases


def signed_fold_reference(values: list[int]) -> int:
    total, sign = 0, 1
    for value in values:
        total += sign * value
        if value == 0 or value % 2 == 0:
            sign = -sign
    return total


def coordinate_reference(points: list[list[int]]) -> list[list[int]]:
    """任一坐标为 0 的点共同属于轴类，只保留排序后的第一个。"""
    seen, result = set(), []
    for x, y in sorted(((x, y) for x, y in points), key=lambda point: (abs(point[0]), abs(point[1]), point[0], point[1])):
        key = 0 if x == 0 or y == 0 else (1 if x > 0 and y > 0 else 2 if x < 0 < y else 3 if x < 0 and y < 0 else 4)
        if key not in seen:
            seen.add(key)
            result.append([x, y])
    return result


Family = dict[str, Any]

CANDIDATE_FAMILIES: dict[str, Family] = {
    "partial_overlap": {
        "title": "严格部分重叠保留",
        "signature": "def solve(parts):",
        "statement": """给定二维整数列表 parts，每项为 [l, r]。丢弃 l >= r 的记录，随后按 (l, r) 升序逐条处理，且不得修改输入列表。

输出列表起初为空。当前记录 [l, r] 只与输出列表最后一条 [last_l, last_r] 比较：当且仅当 last_l < l < last_r < r 时，把最后一条的右端点更新为 r；其余情况把当前记录原样追加。端点接触、左端点相同、当前记录被最后一条完全包含时均不合并。""",
        "examples": [({"parts": [[1, 4], [3, 5], [5, 7]]}, [[1, 5], [5, 7]]), ({"parts": [[-5, -3], [-3, -1]]}, [[-5, -3], [-3, -1]])],
        "reference": partial_overlap_reference,
        "generate": partial_overlap_cases,
        "fixed_cases": [{"parts": [[2, 3], [1, 10]]}, {"parts": [[1, 8], [1, 5]]}, {"parts": [[5, 7], [0, 3], [2, 5]]}, {"parts": [[-1, 0], [-5, -3], [-3, -1]]}],
    },
    "exact_fraction_ranking": {
        "title": "精确分数排序",
        "signature": "def solve(fractions):",
        "statement": """给定二维整数列表 fractions，其中每项 [p, q] 满足 q > 0，表示数学上的有理数 p / q。返回所有原下标按该有理数升序排列的列表。

必须按精确的数学值比较，不能因浮点近似改变顺序。若两个有理数相等，先比较 p，再比较 q；仍相等时保留原下标较小者在前。不得修改输入列表。""",
        "examples": [({"fractions": [[1, 3], [2, 6], [3, 4]]}, [0, 1, 2]), ({"fractions": [[3, 2], [1, 2], [2, 1]]}, [1, 0, 2])],
        "reference": exact_fraction_reference,
        "generate": exact_fraction_cases,
        "fixed_cases": [{"fractions": [[9007199254740993, 9007199254740992], [9007199254740992, 9007199254740991], [1, 1]]}],
    },
    "first_unique_prefix": {
        "title": "首个仍唯一元素",
        "signature": "def solve(values):",
        "statement": """给定整数列表 values，返回扫描结束后原下标最小、且在整个列表中恰好出现一次的元素下标；不存在时返回 -1。

从左到右扫描的含义是：某个值第二次出现时，它立刻不再是唯一候选。最终的“最早”指原下标最小，不指数值最小，也不指最后一次出现的位置。不得修改输入列表。""",
        "examples": [({"values": [4, 7, 4, 8, 7, 9]}, 3), ({"values": [1, 2, 1, 2]}, -1)],
        "reference": first_unique_prefix_reference,
        "generate": first_unique_prefix_cases,
        "fixed_cases": [{"values": [4, 7, 4, 8, 7, 9]}, {"values": [1, 2, 1, 2]}, {"values": [-1, 5, -1, 5, 0]}],
    },
    "residue_bucket_first": {
        "title": "非负余数分桶",
        "signature": "def solve(values, m):",
        "statement": """给定整数列表 values 和正整数 m。按输入顺序处理每个值，桶号定义为 Python 的 value % m，因此桶号总在 0 到 m - 1 之间。每个桶只保留最先出现的值。

最后按桶号从小到大返回所有已保留的值。负数也使用上述非负余数定义；不得修改输入列表。""",
        "examples": [({"values": [-1, 2, -4, 5], "m": 3}, [-1, -4, 2]), ({"values": [], "m": 4}, [])],
        "reference": residue_bucket_reference,
        "generate": residue_bucket_cases,
        "fixed_cases": [{"values": [-1, -3], "m": 3}, {"values": [-8, -1, 0, 7, 14], "m": 7}, {"values": [-5, -8, 0], "m": 4}],
    },
}


def family_names() -> list[str]:
    return list(CANDIDATE_FAMILIES)


def family_cases(name: str, seed: int, count: int) -> list[Case]:
    family = CANDIDATE_FAMILIES[name]
    return list(family["fixed_cases"]) + family["generate"](Random(seed), count)
