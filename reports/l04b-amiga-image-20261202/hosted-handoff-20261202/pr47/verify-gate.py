#!/usr/bin/env python3
"""Verify preserved L04a hosted metadata, archives, source hashes and witnesses."""
import ast
from collections import Counter
import hashlib
import json
import posixpath
from pathlib import Path
import re
import subprocess
import sys
import zipfile

ROOT = Path(__file__).resolve().parent
REPO = Path(sys.argv[1]) if len(sys.argv) > 1 else ROOT.parent / "cowgol-loader"
HEAD = "23f31c0458bbcef7ed493bd14e6793e180bdf2e0"
CHECKOUT = "e85297240501a663ced76cf6bcf63ec2a0b91b33"
TREE = "56b286ecf89af05bc3d4a0c6d2d85dbed143eb2f"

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
        data = git("show", HEAD + ":" + path)
        mode = git("ls-tree", HEAD, "--", path).split()[0]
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

def raw_commit(commit):
    data = (ROOT / (commit + ".commit")).read_bytes()
    assert hashlib.sha1(b"commit " + str(len(data)).encode() + b"\0" + data).hexdigest() == commit
    header = data.split(b"\n\n", 1)[0].splitlines()
    return {"commit": commit,
            "tree": next(line[5:].decode() for line in header if line.startswith(b"tree ")),
            "parents": [line[7:].decode() for line in header if line.startswith(b"parent ")]}


# Verify the completed evidence PR's exact source identity and both routine jobs.
implementation = raw_commit(HEAD)
checkout = raw_commit(CHECKOUT)
assert implementation["tree"] == checkout["tree"] == TREE
assert checkout["parents"] == [
    "cd3a20cebc4872c85c71d78d320f0c012e2d08e0", HEAD]
assert implementation["parents"] == [
    "b1d4c7624f790e70f9ce180502e595b500938e7d", "cd3a20cebc4872c85c71d78d320f0c012e2d08e0"]
assert git("rev-parse", HEAD + "^{tree}").decode().strip() == TREE
metadata = read("final-job-metadata.json")
rows = []
for run, result in metadata["jobs"].items():
    for job in result["structuredContent"]["jobs"]:
        if job["conclusion"] == "skipped":
            continue
        assert job["status"] == "completed" and job["conclusion"] == "success"
        assert all(s["status"] == "completed" and s["conclusion"] == "success"
                   for s in job["steps"])
        log = (ROOT / ("job-" + str(job["id"]) + ".log")).read_bytes()
        assert CHECKOUT.encode() in log and b"##[error]" not in log
        rows.append({"job": job["id"], "run": int(run), "name": job["name"],
                     "steps": len(job["steps"]), "logBytes": len(log),
                     "logSha256": sha(log), "checkout": CHECKOUT})
assert {row["job"] for row in rows} == {143366136737, 143366135890}
artifacts = read("artifact-metadata.json")["structuredContent"]["artifacts"]
assert len(artifacts) == 1
artifact = artifacts[0]
assert artifact["name"] == "cowasm-z80-native-qualification"
assert artifact["workflow_run"]["head_sha"] == HEAD
archive = ROOT / (artifact["name"] + ".zip")
archive_data = archive.read_bytes()
assert len(archive_data) == artifact["size_in_bytes"]
assert "sha256:" + sha(archive_data) == artifact["digest"]
with zipfile.ZipFile(archive) as z:
    assert z.testzip() is None
    assert len(z.namelist()) == len(set(z.namelist()))
    for info in z.infolist():
        rel = Path(info.filename)
        assert not rel.is_absolute() and ".." not in rel.parts
        assert (info.external_attr >> 16) & 0o170000 != 0o120000
        if not info.is_dir():
            assert (ROOT / artifact["name"] / rel).read_bytes() == z.read(info)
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
assert q["summary"] == {"nativeFixtures": 46, "contexts": 3, "biosCases": 1,
                        "extraAssemblies": 0, "passed": 50, "failed": 0,
                        "skipped": 0, "executions": 98}
assert h["status"] == "passed" and h["casesPassed"] == 14
assert q["source"] == q["sourceAfter"] and h["sourceStart"] == h["sourceEnd"]
for d in (q["source"], h["sourceStart"]):
    assert d["commit"] == CHECKOUT and d["tree"] == TREE and not d["dirty"]
assert all(c["passed"] for c in q["cases"])
assert all(c["passed"] for c in q["commands"])
assert all(c["status"] == "passed" for c in h["commands"])
assert {host["host"] for host in h["hosts"]} == {"cpmz80", "cpm8080"}
expected_hosted_cases = {"wide-indexed-valid", "invalid-wide-byte", "shrinking-forward-division",
                         "intel-aliases-assertions", "false-assert-equality", "false-assert-ordering",
                         "batch-forward-relaxation"}
for host in h["hosts"]:
    assert host["status"] == "passed"
    assert {case["id"] for case in host["cases"]} == expected_hosted_cases
    assert all(case["status"] == "passed" for case in host["cases"])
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


# Retain the native 68k fixture cohorts in addition to the Z80 artifact.
test_list = next(n.value for n in ast.parse(source("tests/build.py")).body
                 if isinstance(n, ast.Assign) and any(isinstance(t, ast.Name) and t.id == "TESTS" for t in n.targets))
expected_tests = set(ast.literal_eval(test_list))
log = (ROOT / "job-143366135890.log").read_text()
cohorts = {}
for target in ("amigacpm", "ataritos", "lx68k"):
    actual = set(re.findall(r"TEST tests/\+tests/\+tests-" + target + r"/([^\s]+)", log))
    assert actual == expected_tests, (target, actual ^ expected_tests)
    cohorts[target] = len(actual)
result = {"status": "passed", "head": HEAD, "checkout": CHECKOUT, "tree": TREE,
          "jobs": rows,
          "archive": {"id": artifact["id"], "name": artifact["name"], "size": len(archive_data), "sha256": sha(archive_data)},
          "nativeCompilerCohorts": cohorts,
          "z80Qualification": {"cases": 50, "executions": 98, "hostedCases": 14,
                                "sourceBindings": native_sources,
                                "hostedSourceBindings": hosted_sources,
                                "payloadBindings": len(payload_bindings)},
          "scope": "Independent source/content verification of preserved routine evidence-PR results and its unchanged prospective integration tree; no downloaded binary is executed."}
(ROOT / "verification-result.json").write_text(json.dumps(result, indent=2) + "\n")
print(json.dumps(result, indent=2))
