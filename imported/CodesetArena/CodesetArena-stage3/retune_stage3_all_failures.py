from __future__ import annotations

import json
import shutil
import urllib.parse
import urllib.request
from pathlib import Path


BASE = "http://127.0.0.1:8000"
STATE_PATH = Path(
    r"\\wsl.localhost\Ubuntu-22.04\root\workspace\codesetarena\student"
    r"\codesetarena-student-local-v7.1.10-linux-amd64\data\student-state.json"
)
EXPORT_DIR = Path(
    r"\\wsl.localhost\Ubuntu-22.04\root\workspace\codesetarena\student"
    r"\codesetarena-student-local-v7.1.10-linux-amd64\data\stage3-revision\exports"
)
BACKUP_PATH = Path(r"C:\Users\twili\OneDrive\文档\学习\stage3-state-before-all-failures.json")
DOWNLOADS = Path(r"C:\Users\twili\Downloads")


def compact(value: object) -> str:
    return json.dumps(value, ensure_ascii=False, separators=(",", ":"))


def line(kwargs: dict[str, object], expected: object) -> str:
    return compact({"input": {"kwargs": kwargs}, "expected": expected})


def post(path: str, data: dict[str, object], timeout: int = 300) -> str:
    request = urllib.request.Request(
        BASE + path,
        data=urllib.parse.urlencode(data, doseq=True).encode("utf-8"),
        method="POST",
    )
    with urllib.request.urlopen(request, timeout=timeout) as response:
        response.read()
        return response.geturl()


def load_state() -> dict[str, object]:
    return json.loads(STATE_PATH.read_text(encoding="utf-8"))


def save_state(state: dict[str, object]) -> None:
    STATE_PATH.write_text(json.dumps(state, ensure_ascii=False, indent=2), encoding="utf-8")


def form_for(problem: dict[str, object]) -> dict[str, object]:
    data: dict[str, object] = {
        "statement": problem["statement"],
        "signature": problem["signature"],
        "reference_solution": problem["reference_solution"],
        "notes": problem.get("notes", ""),
    }
    for prefix, field in (("public", "public_tests"), ("author", "author_tests")):
        for index, value in enumerate(problem[field]):
            parsed = json.loads(value)
            data[f"{prefix}_kwargs_{index}"] = compact(parsed["input"]["kwargs"])
            data[f"{prefix}_expected_{index}"] = compact(parsed["expected"])
    return data


SPECS = {
    "pb_c6ad21c3e009": {
        "statement": """# 端点接触区间规范化

给定二维整数列表 `ranges`，每个元素为 `[l, r]`。丢弃 `l >= r` 的记录，按 `(l, r)` 升序处理。

只有正长度重叠才合并；端点接触不合并。若输入为空，返回空列表。不得修改输入列表。合并后返回结果。

例如 `[1,4]` 与 `[4,7]` 只接触，应保留为两条记录。""",
        "reference_solution": """def solve(ranges):
    valid = sorted((l, r) for l, r in ranges if l < r)
    result = []
    for l, r in valid:
        if not result or l >= result[-1][1]:
            result.append([l, r])
        elif r > result[-1][1]:
            result[-1][1] = r
    return result
""",
        "public": [
            ({"ranges": [[1, 4], [3, 7], [7, 8], [8, 10]]}, [[1, 7], [7, 8], [8, 10]]),
            ({"ranges": [[3, 3], [5, 1], [8, 10], [1, 4]]}, [[1, 4], [8, 10]]),
        ],
        "author": [
            ({"ranges": []}, []),
            ({"ranges": [[1, 2], [2, 3], [3, 4]]}, [[1, 2], [2, 3], [3, 4]]),
            ({"ranges": [[1, 10], [2, 3], [1, 10], [10, 12]]}, [[1, 10], [10, 12]]),
            ({"ranges": [[-5, -2], [-4, 0], [0, 2]]}, [[-5, 0], [0, 2]]),
            ({"ranges": [[1, 4], [3, 6], [5, 8], [8, 9]]}, [[1, 8], [8, 9]]),
        ],
    },
    "pb_40a6b424e325": {
        "statement": """# 端点分离区间合并

给定二维整数列表 `segments`。丢弃 `l >= r` 的记录，按 `(l, r)` 升序处理。只有正长度重叠才合并，端点接触不合并。

新增约束：两个区间的左端点相同时，即使它们有正长度重叠，也必须分别保留；其余区间按正长度重叠规则合并。不得修改输入列表。""",
        "reference_solution": """def solve(segments):
    valid = sorted((l, r) for l, r in segments if l < r)
    result = []
    for l, r in valid:
        if not result or l >= result[-1][1] or l == result[-1][0]:
            result.append([l, r])
        elif r > result[-1][1]:
            result[-1][1] = r
    return result
""",
        "public": [
            ({"segments": [[1, 4], [2, 6], [9, 10]]}, [[1, 6], [9, 10]]),
            ({"segments": [[5, 8], [1, 3]]}, [[1, 3], [5, 8]]),
        ],
        "author": [
            ({"segments": [[1, 5], [1, 8]]}, [[1, 5], [1, 8]]),
            ({"segments": [[1, 2], [2, 3], [3, 4]]}, [[1, 2], [2, 3], [3, 4]]),
            ({"segments": [[-2, -1], [-1, 0], [0, 1]]}, [[-2, -1], [-1, 0], [0, 1]]),
            ({"segments": [[1, 5], [2, 3], [5, 6]]}, [[1, 5], [5, 6]]),
            ({"segments": [[2, 7], [2, 4], [6, 9]]}, [[2, 4], [2, 9]]),
        ],
    },
    "pb_580952acabfc": {
        "statement": """# 相邻不能合并的段

给定二维整数列表 `parts`。丢弃 `l >= r` 的记录，按 `(l, r)` 升序处理。端点接触不合并。

新增约束：左端点相同的记录不能合并；完全包含关系也不能合并，两个记录都要保留。只有左端点不同且互相部分重叠时才合并。不得修改输入列表。""",
        "reference_solution": """def solve(parts):
    valid = sorted((l, r) for l, r in parts if l < r)
    result = []
    for l, r in valid:
        if not result:
            result.append([l, r])
            continue
        last_l, last_r = result[-1]
        if l == last_l or (l >= last_r) or (r <= last_r):
            result.append([l, r])
        else:
            result[-1][1] = r
    return result
""",
        "public": [
            ({"parts": [[1, 4], [3, 5], [8, 9]]}, [[1, 5], [8, 9]]),
            ({"parts": [[10, 12], [0, 1]]}, [[0, 1], [10, 12]]),
        ],
        "author": [
            ({"parts": [[1, 10], [2, 3]]}, [[1, 10], [2, 3]]),
            ({"parts": [[1, 5], [1, 8]]}, [[1, 5], [1, 8]]),
            ({"parts": [[1, 4], [3, 6], [5, 8]]}, [[1, 8]]),
            ({"parts": [[-5, -3], [-3, -1], [-1, 0]]}, [[-5, -3], [-3, -1], [-1, 0]]),
            ({"parts": [[2, 6], [3, 4], [6, 8]]}, [[2, 6], [3, 4], [6, 8]]),
        ],
    },
    "pb_16a3758846cf": {
        "statement": """# 严格重叠区间整理

给定二维整数列表 `items`。丢弃 `l >= r` 的记录，按 `(l, r)` 升序处理。

只有两个区间的重叠长度恰好等于 1 时才合并。端点接触或重叠长度大于 1 时都不能合并。不得修改输入列表。""",
        "reference_solution": """def solve(items):
    valid = sorted((l, r) for l, r in items if l < r)
    result = []
    for l, r in valid:
        if not result:
            result.append([l, r])
            continue
        last_l, last_r = result[-1]
        overlap = min(last_r, r) - max(last_l, l)
        if l > last_l and overlap == 1:
            result[-1][1] = max(last_r, r)
        else:
            result.append([l, r])
    return result
""",
        "public": [
            ({"items": [[1, 3], [2, 4], [8, 9]]}, [[1, 4], [8, 9]]),
            ({"items": [[7, 9], [1, 2]]}, [[1, 2], [7, 9]]),
        ],
        "author": [
            ({"items": [[1, 5], [3, 6]]}, [[1, 5], [3, 6]]),
            ({"items": [[1, 3], [2, 4]]}, [[1, 4]]),
            ({"items": [[1, 2], [2, 3]]}, [[1, 2], [2, 3]]),
            ({"items": [[-2, 1], [-1, 2]]}, [[-2, 1], [-1, 2]]),
            ({"items": [[1, 2], [2, 4], [3, 5]]}, [[1, 2], [2, 5]]),
        ],
    },
    "pb_e912c2ddfbeb": {
        "statement": """# 接触点不合并区间

给定二维整数列表 `blocks`。丢弃 `l >= r` 的记录，按 `(l, r)` 升序处理。只有正长度重叠才合并，端点接触不合并。

合并完成后，结果必须按区间长度 `r-l` 降序排列；长度相同的区间按左端点升序排列。不得修改输入列表。""",
        "reference_solution": """def solve(blocks):
    valid = sorted((l, r) for l, r in blocks if l < r)
    merged = []
    for l, r in valid:
        if not merged or l >= merged[-1][1]:
            merged.append([l, r])
        elif r > merged[-1][1]:
            merged[-1][1] = r
    return sorted(merged, key=lambda x: (-(x[1] - x[0]), x[0]))
""",
        "public": [
            ({"blocks": [[1, 4], [2, 5], [8, 9]]}, [[1, 5], [8, 9]]),
            ({"blocks": [[6, 7], [1, 3]]}, [[1, 3], [6, 7]]),
        ],
        "author": [
            ({"blocks": [[1, 2], [2, 3]]}, [[1, 2], [2, 3]]),
            ({"blocks": [[0, 1], [1, 4], [5, 10]]}, [[5, 10], [1, 4], [0, 1]]),
            ({"blocks": [[-2, -1], [-1, 0], [0, 1]]}, [[-2, -1], [-1, 0], [0, 1]]),
            ({"blocks": [[1, 5], [2, 3], [5, 6]]}, [[1, 5], [5, 6]]),
            ({"blocks": [[1, 3], [4, 9], [10, 12]]}, [[4, 9], [1, 3], [10, 12]]),
        ],
    },
}


def main() -> None:
    shutil.copy2(STATE_PATH, BACKUP_PATH)
    state = load_state()
    for problem in state["problems"]:
        spec = SPECS[problem["problem_id"]]
        problem["statement"] = spec["statement"]
        problem["reference_solution"] = spec["reference_solution"]
        problem["public_tests"] = [line(k, e) for k, e in spec["public"]]
        problem["author_tests"] = [line(k, e) for k, e in spec["author"]]
        problem["run_records"] = []
        problem["validation"] = None
        problem["run_analysis"] = ""
        problem["stage1_package_selected"] = True
    save_state(state)

    state = load_state()
    for problem in state["problems"]:
        pid = problem["problem_id"]
        form = form_for(problem)
        post(f"/stage3/problems/{pid}/validate", form)
        state = load_state()
        problem = next(p for p in state["problems"] if p["problem_id"] == pid)
        validation = problem.get("validation") or {}
        if validation.get("status") != "passed":
            raise RuntimeError(f"reference validation failed: {pid}: {validation}")
        run_form = dict(form)
        run_form["model"] = "qwen-coder-turbo"
        post(f"/stage3/problems/{pid}/run", run_form, timeout=300)
        state = load_state()
        problem = next(p for p in state["problems"] if p["problem_id"] == pid)
        run = problem["run_records"][0]
        counts = {}
        for result in run.get("test_results", []):
            verdict = result.get("verdict")
            counts[verdict] = counts.get(verdict, 0) + 1
        print(pid, run.get("run_id"), run.get("verdict"), counts)
        if run.get("api_status") != "success" or not (counts.get("failed", 0) + counts.get("error", 0)):
            raise RuntimeError(f"model did not fail for {pid}: {run}")

    state = load_state()
    ids = [p["problem_id"] for p in state["problems"]]
    for problem in state["problems"]:
        for index, run in enumerate(problem.get("run_records", [])):
            run["package_selected"] = index == 0
    save_state(state)
    for problem in state["problems"]:
        run = problem["run_records"][0]
        post(
            f"/stage3/problems/{problem['problem_id']}/runs/package-selection",
            {"package_run_ids": [run["run_id"]]},
        )
    post("/stage3/package", {})
    newest = max(EXPORT_DIR.glob("*.tar.gz"), key=lambda p: p.stat().st_mtime)
    destination = DOWNLOADS / newest.name
    shutil.copy2(newest, destination)
    print("exported", destination)


if __name__ == "__main__":
    main()
