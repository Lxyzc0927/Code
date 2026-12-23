"""DeepSeek 编程模型的可复现纯函数对抗验证工具。"""
from __future__ import annotations

import argparse
import hashlib
import json
import os
import re
import subprocess
import sys
import urllib.request
from datetime import datetime, timezone
from pathlib import Path
from typing import Any

from candidate_catalog import CANDIDATE_FAMILIES, family_cases, family_names


ROOT = Path(__file__).resolve().parent
EVIDENCE = ROOT / "evidence"
MODEL = "deepseek-chat"
BASE_URL = "https://api.deepseek.com/v1/chat/completions"
RESULT_KINDS = ("passed", "logic_mismatch", "model_code_error", "runtime_issue")


def sha(value: str) -> str:
    return hashlib.sha256(value.encode("utf-8")).hexdigest()


def prompt(family_name: str) -> str:
    family = CANDIDATE_FAMILIES[family_name]
    examples = "\n".join(
        f"输入：{json.dumps(input_data, ensure_ascii=False)}；输出：{json.dumps(output, ensure_ascii=False)}。"
        for input_data, output in family["examples"]
    )
    return f"""请根据题目实现下面的 Python 3.12 函数。

题目：{family['title']}

{family['statement']}

公开示例：
{examples}

函数签名：
{family['signature']}

输出要求：只输出完整函数定义，第一行必须是上述函数签名；不要输出 Markdown、解释或测试代码。
"""


def extract_code(content: str) -> str:
    match = re.search(r"```(?:python)?\s*(.*?)```", content, re.S | re.I)
    code = (match.group(1) if match else content).strip()
    if code.startswith("```"):
        code = code.split("\n", 1)[1]
    return code.removesuffix("```").strip()


def run_code(code: str, kwargs: dict[str, Any], timeout: float) -> dict[str, Any]:
    runner = """import json,sys
payload=json.load(sys.stdin)
ns={}
exec(payload['code'],ns)
print(json.dumps(ns['solve'](**payload['kwargs']),ensure_ascii=False))
"""
    try:
        completed = subprocess.run(
            [sys.executable, "-I", "-c", runner],
            input=json.dumps({"code": code, "kwargs": kwargs}, ensure_ascii=False),
            text=True,
            capture_output=True,
            timeout=timeout,
            check=False,
        )
    except subprocess.TimeoutExpired:
        return {"kind": "runtime_issue", "detail": "timeout"}
    if completed.returncode:
        return {"kind": "model_code_error", "detail": completed.stderr[-800:]}
    try:
        return {"kind": "ok", "actual": json.loads(completed.stdout)}
    except json.JSONDecodeError:
        return {"kind": "model_code_error", "detail": "non_json_return"}


def evaluate(family_name: str, code: str, seed: int, samples: int, timeout: float) -> list[dict[str, Any]]:
    reference = CANDIDATE_FAMILIES[family_name]["reference"]
    rows = []
    for index, kwargs in enumerate(family_cases(family_name, seed, samples)):
        expected = reference(**kwargs)
        outcome = run_code(code, kwargs, timeout)
        kind = outcome["kind"]
        if kind == "ok":
            kind = "passed" if outcome["actual"] == expected else "logic_mismatch"
        rows.append(
            {
                "case_id": index,
                "input": kwargs,
                "expected": expected,
                "actual": outcome.get("actual"),
                "kind": kind,
                "detail": outcome.get("detail", ""),
            }
        )
    return rows


def request_model(family_name: str) -> tuple[str, dict[str, Any]]:
    key = os.environ.get("DEEPSEEK_API_KEY", "").strip()
    if not key:
        raise RuntimeError("未设置 DEEPSEEK_API_KEY；密钥只允许通过环境变量提供。")
    body = {
        "model": MODEL,
        "messages": [{"role": "user", "content": prompt(family_name)}],
        "temperature": 0.0,
        "top_p": 1.0,
        "stream": False,
    }
    request = urllib.request.Request(
        BASE_URL,
        data=json.dumps(body, ensure_ascii=False).encode("utf-8"),
        headers={"Content-Type": "application/json", "Authorization": f"Bearer {key}"},
        method="POST",
    )
    with urllib.request.urlopen(request, timeout=90) as response:
        raw = json.loads(response.read().decode("utf-8"))
    request_record = {
        "method": "POST",
        "url": BASE_URL,
        "headers": {"Content-Type": "application/json", "Authorization": "[REDACTED]"},
        "body": {key: value for key, value in body.items() if key != "messages"},
    }
    return raw["choices"][0]["message"]["content"], request_record


def counts_for(rows: list[dict[str, Any]]) -> dict[str, int]:
    return {kind: sum(row["kind"] == kind for row in rows) for kind in RESULT_KINDS}


def self_check(samples: int) -> None:
    for family_name, family in CANDIDATE_FAMILIES.items():
        cases = family_cases(family_name, 20241034715, samples)
        if len(cases) != len(family["fixed_cases"]) + samples:
            raise RuntimeError(f"{family_name} 的样例数量不正确")
        for kwargs in cases:
            first = family["reference"](**kwargs)
            second = family["reference"](**kwargs)
            if first != second:
                raise RuntimeError(f"{family_name} 的参考实现不稳定")
            json.dumps(first, ensure_ascii=False)

    wrong_contact_merge = """def solve(parts):
    out=[]
    for l,r in sorted((l,r) for l,r in parts if l<r):
        if not out or l>out[-1][1]:
            out.append([l,r])
        else:
            out[-1][1]=max(out[-1][1],r)
    return out
"""
    rows = evaluate("partial_overlap", wrong_contact_merge, 20241034715, samples, 2.0)
    if not any(row["kind"] == "logic_mismatch" for row in rows):
        raise RuntimeError("自检未能检出已知端点接触错误实现")
    print(f"self-check passed: {len(CANDIDATE_FAMILIES)} families verified; targeted contact mismatch detected")


def live_run(family_name: str, args: argparse.Namespace) -> Path:
    content, request_record = request_model(family_name)
    code = extract_code(content)
    rows = evaluate(family_name, code, args.seed, args.samples, args.case_timeout)
    payload = {
        "schema": "deepseek_adversarial_agent.v2",
        "created_at": datetime.now(timezone.utc).isoformat(),
        "family": family_name,
        "model": MODEL,
        "provider": "DeepSeek compatible API",
        "prompt_sha256": sha(prompt(family_name)),
        "response_sha256": sha(content),
        "code_sha256": sha(code),
        "seed": args.seed,
        "samples": args.samples,
        "case_timeout_seconds": args.case_timeout,
        "api_request": request_record,
        "model_response": content,
        "extracted_code": code,
        "counts": counts_for(rows),
        "results": rows,
    }
    EVIDENCE.mkdir(exist_ok=True)
    output = EVIDENCE / f"deepseek-{family_name}-{datetime.now().strftime('%Y%m%d-%H%M%S')}.json"
    output.write_text(json.dumps(payload, ensure_ascii=False, indent=2), encoding="utf-8")
    print(json.dumps({"family": family_name, "counts": payload["counts"], "evidence": str(output)}, ensure_ascii=False))
    return output


def main() -> None:
    parser = argparse.ArgumentParser()
    sub = parser.add_subparsers(dest="command", required=True)
    check = sub.add_parser("self-check")
    check.add_argument("--samples", type=int, default=20)
    run = sub.add_parser("run")
    run.add_argument("--family", choices=family_names(), default="partial_overlap")
    run.add_argument("--all-families", action="store_true")
    run.add_argument("--seed", type=int, default=20241034715)
    run.add_argument("--samples", type=int, default=40)
    run.add_argument("--case-timeout", type=float, default=2.0)
    args = parser.parse_args()
    if args.command == "self-check":
        self_check(args.samples)
        return
    names = family_names() if args.all_families else [args.family]
    for family_name in names:
        live_run(family_name, args)


if __name__ == "__main__":
    main()
