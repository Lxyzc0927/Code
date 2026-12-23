import json
from pathlib import Path

payload = json.loads(Path('payload.json').read_text(encoding='utf-8'))
lines = []
for number, problem in enumerate(payload['assigned_problems'], 1):
    lines.append(f'# {number}. {problem["anonymous_id"]}')
    lines.append(f'## Title\n{problem["title"]}')
    lines.append(f'## Statement\n{problem["statement"]}')
    lines.append(f'## Signature\n`{problem.get("signature", "")}`')
    lines.append(f'## Reference solution\n```python\n{problem["reference_solution"]}\n```')
    lines.append('## Public tests')
    lines.extend(problem.get('public_tests', []))
    lines.append('## Author tests')
    lines.extend(problem.get('author_tests', []))
    lines.append('## Run records')
    for run in problem.get('run_records', []):
        lines.append(f'- run_id: {run.get("run_id")}; verdict: {run.get("verdict")}; model: {run.get("model")}')
        lines.append(f'  code:\n```python\n{run.get("extracted_code", "")}\n```')
        for result in run.get('test_results', []):
            lines.append('  - ' + json.dumps(result, ensure_ascii=False, sort_keys=True))
    lines.append('')
Path('review_material.md').write_text('\n'.join(lines), encoding='utf-8')
print(f'Wrote {len(payload["assigned_problems"])} problems')
