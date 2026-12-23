import json
import shutil
import urllib.parse
import urllib.request
from pathlib import Path

BASE = "http://127.0.0.1:8000"
STATE = Path(r"\\wsl.localhost\Ubuntu-22.04\root\workspace\codesetarena\student\codesetarena-student-local-v7.1.10-linux-amd64\data\student-state.json")
EXPORT_DIR = Path(r"\\wsl.localhost\Ubuntu-22.04\root\workspace\codesetarena\student\codesetarena-student-local-v7.1.10-linux-amd64\data\stage3-revision\exports")
DOWNLOADS = Path(r"C:\Users\twili\Downloads")


def post(path, data):
    req = urllib.request.Request(
        BASE + path,
        data=urllib.parse.urlencode(data, doseq=True).encode("utf-8"),
        method="POST",
    )
    with urllib.request.urlopen(req, timeout=180) as response:
        return response.geturl()


state = json.loads(STATE.read_text(encoding="utf-8"))
for response in state.get("revision_responses", {}).values():
    response["rating"] = int(response["rating"])
STATE.write_text(json.dumps(state, ensure_ascii=False, indent=2), encoding="utf-8")
for problem in state["problems"]:
    run = problem["run_records"][0]
    post(
        f"/stage3/problems/{problem['problem_id']}/runs/package-selection",
        {"package_run_ids": [run["run_id"]]},
    )
package_form = {}
for review_id, response in state.get("revision_responses", {}).items():
    package_form[f"rating_{review_id}"] = str(response["rating"])
    package_form[f"response_{review_id}"] = response.get("response", "")
post("/stage3/package", package_form)
newest = max(EXPORT_DIR.glob("*.tar.gz"), key=lambda item: item.stat().st_mtime)
destination = DOWNLOADS / newest.name
shutil.copy2(newest, destination)
print(destination)
