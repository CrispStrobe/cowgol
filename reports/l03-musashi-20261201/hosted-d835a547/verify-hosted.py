#!/usr/bin/env python3
"""Verify preserved L03a hosted metadata, archives, source hashes and witnesses."""
import ast
import hashlib
import json
import posixpath
from pathlib import Path
import re
import subprocess
import sys
import zipfile

ROOT = Path(__file__).resolve().parent
REPO = Path(sys.argv[1]) if len(sys.argv) > 1 else ROOT.parent / "l03-review"
HEAD = "d835a5478a81dd07cfb157f1e59058170dfd0c93"
CHECKOUT = "328fb41d827a580708be33590d8099665f5cda01"
TREE = "b43f954011af775b7b25dd62d490eeb2c108ba5b"

def sha(data):
    return hashlib.sha256(data).hexdigest()

def git(*args):
    return subprocess.check_output(["git", "-C", str(REPO), *args])

def read(name):
    return json.loads((ROOT / name).read_text())

SOURCE_CACHE = {}
def source(path):
    original = path
    if path in SOURCE_CACHE:
        return SOURCE_CACHE[path]
    visited = set()
    while True:
        assert path not in visited, path
        visited.add(path)
        data = git("show", CHECKOUT + ":" + path)
        mode = git("ls-tree", CHECKOUT, "--", path).split()[0]
        if mode != b"120000":
            SOURCE_CACHE[original] = data
            return data
        path = posixpath.normpath(posixpath.join(posixpath.dirname(path), data.decode()))
        assert not path.startswith(("/", "../")), path

def verify_source_map(records):
    for path, record in records.items():
        expected = record if isinstance(record, str) else record["sha256"]
        assert sha(source(path)) == expected, path
    return len(records)

assert git("rev-parse", HEAD + "^{tree}").decode().strip() == TREE
assert git("rev-parse", CHECKOUT + "^{tree}").decode().strip() == TREE
meta = read("hosted-metadata.json")
jobs = []
artifacts = []
for run in (46753148978, 46753149009, 46753149020, 46753148967):
    jobs.extend(meta[str(run)]["jobs"]["structuredContent"]["jobs"])
    artifacts.extend(meta[str(run)]["artifacts"]["structuredContent"]["artifacts"])
required = {143021425886, 143021426026, 143021426554,
            143021426033, 143021425628, 143021426129}
assert {j["id"] for j in jobs if j["conclusion"] == "success"} == required
for job in jobs:
    if job["id"] not in required:
        assert job["conclusion"] == "skipped"
        continue
    assert job["status"] == "completed" and job["conclusion"] == "success"
    assert all(s["status"] == "completed" and s["conclusion"] == "success"
               for s in job["steps"])
    log = (ROOT / ("job-" + str(job["id"]) + ".log")).read_text()
    assert CHECKOUT in log
    assert "##[error]" not in log

archive_rows = []
for a in artifacts:
    data = (ROOT / (a["name"] + ".zip")).read_bytes()
    assert len(data) == a["size_in_bytes"]
    assert "sha256:" + sha(data) == a["digest"]
    assert a["workflow_run"]["head_sha"] == HEAD
    with zipfile.ZipFile(ROOT / (a["name"] + ".zip")) as z:
        assert z.testzip() is None
        assert len(z.namelist()) == len(set(z.namelist()))
        for info in z.infolist():
            rel = Path(info.filename)
            assert not rel.is_absolute() and ".." not in rel.parts
            assert (info.external_attr >> 16) & 0o170000 != 0o120000
            if not info.is_dir():
                assert (ROOT / a["name"] / rel).read_bytes() == z.read(info)
        archive_rows.append({"id": a["id"], "name": a["name"],
                             "size": len(data), "sha256": sha(data),
                             "members": len(z.infolist())})

focused = []
for name in ("musashi-68000-macos-15-intel", "musashi-68000-ubuntu-24.04"):
    base = ROOT / name
    d = read(name + "/receipt.json")
    assert d["sourceCommit"] == CHECKOUT and d["sourceTree"] == TREE
    assert d["trackedChanges"] == []
    source_count = sum(verify_source_map(x) for x in d["sourceInputs"].values())
    assert source_count == 117
    assert verify_source_map(d["testSources"]) == 2
    assert len(d["commands"]) == 28 and all(x["passed"] for x in d["commands"])
    for command in d["commands"]:
        expected, actual = command["expectedExitStatus"], command["exitStatus"]
        assert actual == expected if expected is not None else actual != 0
        assert (base / (command["name"] + ".stdout")).is_file()
        assert (base / (command["name"] + ".stderr")).is_file()
    for profile in ("68000", "full"):
        graph = (base / (profile + "-source/.obj/build.ninja")).read_bytes()
        assert sha(graph) == d["builds"][profile]["graphSha256"]
        if profile == "68000":
            for omitted in d["omittedFrom68000Sources"]:
                assert omitted.encode() not in graph
                assert all(not x.startswith(omitted) for x in d["sourceInputs"][profile])
    outputs = [(base / (host + "-cpu-execution.stdout")).read_bytes()
               for host in ("amigacpmemu", "ataritosemu", "lx68kemu")]
    assert outputs[0] == outputs[1] == outputs[2]
    cpu = json.loads(outputs[0])
    assert cpu["completed"] and cpu["cases"] == 4 and cpu["resetChecks"] == 4
    assert cpu["arithmetic"] == {"byteResult": 128, "wordResult": 65535, "ccr": 25}
    assert cpu["trap"] == {"handlerExecutions": 1, "result": 43}
    assert cpu["lineF"] == {"handlerExecutions": 1, "result": 42}
    fpu = json.loads((base / "lx68k-fpu-execution.stdout").read_bytes())
    assert fpu["completed"] and fpu["integerResult"] == fpu["memoryResult"] == 42
    assert fpu["singleBits"] == 0x42280000
    for host, output in (("amigacpmemu", b"M\n"), ("ataritosemu", b"M68K\n")):
        assert (base / (host + "-loader.stdout")).read_bytes() == output
        assert (base / (host + "-loader.stderr")).read_bytes() == b""
        assert sha((base / (host + ".prg")).read_bytes()) == d["checks"]["hostLoaders"][host]["imageSha256"]
        assert (base / (host + "-bad-magic.stdout")).read_bytes() == b""
        assert b"bad magic number" in (base / (host + "-bad-magic.stderr")).read_bytes()
    symbols = re.compile(r"\b_?(?:float(?:32|64|x80|128)_[A-Za-z0-9_]+|(?:int|uint)(?:32|64)_to_float[A-Za-z0-9_]+|m68040_fpu_op[01]|m68881_mmu_ops|pmmu_translate_addr)\b")
    for host in ("amigacpmemu", "ataritosemu"):
        assert not symbols.search((base / (host + "-symbols.stdout")).read_text())
    assert "floatx80_add" in (base / "lx68k-symbols.stdout").read_text()
    focused.append({"host": name, "sourceInputs": source_count, "testSources": 2,
                    "commands": 28, "cpuCases": 12, "fpuCases": 1,
                    "loaderCases": 2, "incompatibleProfiles": 7})

def recurse_records(value):
    if isinstance(value, dict):
        if {"path", "sha256", "size"}.issubset(value):
            yield value
        for child in value.values():
            yield from recurse_records(child)
    elif isinstance(value, list):
        for child in value:
            yield from recurse_records(child)

native = ROOT / "cowasm-z80-native-qualification"
q = read("cowasm-z80-native-qualification/cowasmz80-qualification/receipt.json")
h = read("cowasm-z80-native-qualification/cowasmz80-hosted/qualification.json")
assert q["passed"] and q["complete"] and q["errors"] == []
assert q["summary"] == {"nativeFixtures": 46, "contexts": 2, "biosCases": 1,
                        "extraAssemblies": 0, "passed": 49, "failed": 0,
                        "skipped": 0, "executions": 96}
assert h["status"] == "passed" and h["casesPassed"] == 6
assert q["source"] == q["sourceAfter"] and h["sourceStart"] == h["sourceEnd"]
for d in (q["source"], h["sourceStart"]):
    assert d["commit"] == CHECKOUT and d["tree"] == TREE and not d["dirty"]
assert all(c["passed"] for c in q["cases"])
assert all(c["passed"] for c in q["commands"])
assert all(c["status"] == "passed" for c in h["commands"])
native_sources = verify_source_map(q["sourceInputs"])
hosted_sources = verify_source_map(h["sourceFiles"])
payload_bindings = {}
for d in (q, h):
    for record in recurse_records(d):
        path = record["path"]
        if path.startswith((".obj/cowasmz80-qualification/", ".obj/cowasmz80-hosted/")):
            data = (native / path.removeprefix(".obj/")).read_bytes()
            assert len(data) == record["size"] and sha(data) == record["sha256"], path
            payload_bindings[path] = record["sha256"]
for case in q["cases"]:
    if "expectedOutput" not in case:
        continue
    expected = case["expectedOutput"]["text"].replace("\r\n", "\n")
    for flavor in ("owned", "reference"):
        ex = case[flavor]["execution"]
        assert ex["returncode"] == 0 and not ex["timedOut"] and ex["passed"]
        data = (native / ex["stdout"]["path"].removeprefix(".obj/")).read_bytes()
        assert data.replace(b"\r\n", b"\n").decode() == expected

for name in ("cowgol-isolated-core-evidence", "cowgol-selected-target-evidence"):
    d = read(name + "/receipt.json")
    assert d["sourceCommit"] == CHECKOUT
    assert all(c["passed"] for c in d["checks"].values())

test_list = next(n.value for n in ast.parse(source("tests/build.py")) .body
                 if isinstance(n, ast.Assign) and any(isinstance(t, ast.Name) and t.id == "TESTS" for t in n.targets))
expected_tests = set(ast.literal_eval(test_list))
log = (ROOT / "job-143021425886.log").read_text()
cohorts = {}
for target in ("amigacpm", "ataritos", "lx68k"):
    actual = set(re.findall(r"TEST tests/\+tests/\+tests-" + target + r"/([^\s]+)", log))
    assert actual == expected_tests, (target, actual ^ expected_tests)
    cohorts[target] = len(actual)

result = {"status": "passed", "implementation": HEAD, "hostedCheckout": CHECKOUT,
          "tree": TREE, "jobs": sorted(required), "archives": archive_rows,
          "focused": focused, "nativeCompilerCohorts": cohorts,
          "z80Qualification": {"cases": 49, "executions": 96, "hostedCases": 6,
                                "sourceBindings": native_sources,
                                "hostedSourceBindings": hosted_sources,
                                "payloadBindings": len(payload_bindings)},
          "scope": "Independent source/content verification of preserved successful hosted observations; does not execute downloaded binaries or qualify a future reconciled tree."}
(ROOT / "verification-result.json").write_text(json.dumps(result, indent=2) + "\n")
print(json.dumps(result, indent=2))
