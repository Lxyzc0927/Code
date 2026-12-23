import json
import sys
from pathlib import Path

problems = json.loads(Path('payload.json').read_text(encoding='utf-8'))['assigned_problems']
indices = [int(value) - 1 for value in sys.argv[1:]] or list(range(len(problems)))
for index in indices:
    problem = problems[index]
    print(f'\n===== {index + 1}: {problem["anonymous_id"]} =====')
    print('TITLE:', problem['title'])
    print('STATEMENT:', problem['statement'])
    print('SIGNATURE:', problem.get('signature', ''))
    print('REFERENCE:', problem['reference_solution'])
    print('PUBLIC:', ' | '.join(problem.get('public_tests', [])))
    print('AUTHOR:', ' | '.join(problem.get('author_tests', [])))
    for run in problem.get('run_records', []):
        print('RUN:', run.get('run_id'), run.get('model'), run.get('verdict'))
        print('CODE:', run.get('extracted_code', ''))
        for result in run.get('test_results', []):
            print('RESULT:', json.dumps(result, ensure_ascii=False, sort_keys=True))
