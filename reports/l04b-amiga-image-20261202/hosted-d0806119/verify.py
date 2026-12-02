#!/usr/bin/env python3
"""Replay L04b hosted qualification without executing archived programs.

Derived from the integrated L04a source/content verifier; adds the independently
parsed Amiga image cohort and complete portable compiler package comparisons.
Requires Git source objects for the immutable implementation candidate.
"""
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
import io
import tarfile
import tempfile
import base64
import struct
from loader_content import verify_loader_content

REPORT = Path(__file__).resolve().parent
REPO = Path(sys.argv[1]) if len(sys.argv) > 1 else REPORT.parents[2]
TEMPORARY = tempfile.TemporaryDirectory(prefix="cowgol-l04b-hosted-")
ROOT = Path(TEMPORARY.name)
archive_manifest = json.loads((REPORT / "manifest.json").read_text())
archive_parts = []
for part in archive_manifest["parts"]:
    chunk = (REPORT / part["path"]).read_bytes()
    assert len(chunk) == part["bytes"] and hashlib.sha256(chunk).hexdigest() == part["sha256"]
    archive_parts.append(chunk)
archive_data = b"".join(archive_parts)
assert len(archive_data) == archive_manifest["archive"]["bytes"]
assert hashlib.sha256(archive_data).hexdigest() == archive_manifest["archive"]["sha256"]
with tarfile.open(fileobj=io.BytesIO(archive_data), mode="r:xz") as tar:
    seen = set()
    for entry in tar:
        assert entry.isfile() and entry.name in archive_manifest["files"] and entry.name not in seen
        assert not Path(entry.name).is_absolute() and ".." not in Path(entry.name).parts
        data = tar.extractfile(entry).read()
        row = archive_manifest["files"][entry.name]
        assert len(data) == row["bytes"] and hashlib.sha256(data).hexdigest() == row["sha256"]
        target = ROOT / entry.name
        target.parent.mkdir(parents=True, exist_ok=True)
        target.write_bytes(data)
        seen.add(entry.name)
    assert seen == set(archive_manifest["files"])
HEAD = "d080611939a6507f9d2c4771996b2442a1c03e6f"
CHECKOUT = "a934cb6d88f99b7898c78c3d8473b5ac40e54f57"
TREE = "8e06fec783fb6d65648a5bec611808c3c3e09aca"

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

implementation = raw_commit(HEAD)
checkout = raw_commit(CHECKOUT)
assert implementation["tree"] == checkout["tree"] == TREE
assert implementation["parents"] == ["8517198922a6b92b5ca655cf36033096b2203078", "23f31c0458bbcef7ed493bd14e6793e180bdf2e0"]
assert checkout["parents"] == ["23f31c0458bbcef7ed493bd14e6793e180bdf2e0", HEAD]
# Read source from the frozen implementation candidate. The preview commit
# has exactly the same tree; its raw object is verified without importing it
# into a future checkout or relying on GitHub retaining an ephemeral PR ref.
assert git("rev-parse", HEAD + "^{tree}").decode().strip() == TREE
meta = read("metadata.json")
assert meta["candidate"] == HEAD and meta["tree"] == TREE
jobs = meta["jobs"]
artifacts = meta["artifacts"]
required = {143370673905, 143370674459, 143370679530, 143370679920,
            143370674105, 143370671333, 143370672176, 143391341021,
            143370671807, 143370672434, 143370672929, 143370673212,
            143389391222, 143389391304, 143389391306, 143389391367,
            143389391376, 143389391515}
assert {j["id"] for j in jobs if j["conclusion"] == "success"} == required
assert len([r for r in meta["runs"] if r["conclusion"] == "success"]) == 7
for job in jobs:
    if job["id"] not in required:
        assert job["conclusion"] == "skipped"
        continue
    assert job["status"] == "completed" and job["conclusion"] == "success"
    allowed_skips = {"Install Linux generator prerequisites", "Install macOS generator prerequisites",
                     "Allow long source paths on Windows"}
    for step in job["steps"]:
        assert step["status"] == "completed"
        assert step["conclusion"] == "success" or (step["conclusion"] == "skipped" and step["name"] in allowed_skips)
    log = (ROOT / ("job-" + str(job["id"]) + ".log")).read_text()
    assert CHECKOUT in log and "##[error]" not in log
assert len(artifacts) == 22 and len({a["name"] for a in artifacts}) == 22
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
                destination = ROOT / a["name"] / rel
                destination.parent.mkdir(parents=True, exist_ok=True)
                destination.write_bytes(z.read(info))
        archive_rows.append({"id": a["id"], "name": a["name"],
                             "size": len(data), "sha256": sha(data),
                             "members": len(z.infolist())})

focused = []
for name in ("musashi-68000-macos-15-intel", "musashi-68000-ubuntu-24.04"):
    base = ROOT / name / "musashi-test"
    d = read(name + "/musashi-test/receipt.json")
    assert d["sourceCommit"] == CHECKOUT and d["sourceTree"] == TREE
    assert d["trackedChanges"] == []
    source_count = sum(verify_source_map(x) for x in d["sourceInputs"].values())
    assert source_count == 117
    assert verify_source_map(d["testSources"]) == 2
    assert len(d["commands"]) == 28 and all(x["passed"] for x in d["commands"])
    commands = {c["name"]: c for c in d["commands"]}
    # The frozen harness builds lx68kemu for both the CPU and FPU methods.
    # Preserve all 28 command records and allow only this exact duplication.
    # Its first build stdout/stderr is overwritten by the identical second
    # build; the two execution output files are distinct and checked below.
    counts = Counter(c["name"] for c in d["commands"])
    assert len(commands) == 27
    assert {name: count for name, count in counts.items() if count > 1} == {
        "lx68kemu-harness-build": 2}
    duplicate_builds = [c for c in d["commands"] if c["name"] == "lx68kemu-harness-build"]
    assert duplicate_builds[0] == duplicate_builds[1]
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
    assert cpu["flow"] == {"result": 0x1234567d, "memory": 0x12345678, "loopIterations": 3}
    assert cpu["trap"] == {"handlerExecutions": 1, "result": 43}
    assert cpu["lineF"] == {"handlerExecutions": 1, "result": 42}
    fpu = json.loads((base / "lx68k-fpu-execution.stdout").read_bytes())
    assert fpu["completed"] and fpu["integerResult"] == fpu["memoryResult"] == 42
    assert fpu["singleBits"] == 0x42280000
    assert fpu["cpu"] == "68040" and fpu["cases"] == fpu["resetChecks"] == 1
    assert d["checks"]["68000Execution"] == {
        "passed": True, "profiles": 3, "casesPerProfile": 4, "result": cpu}
    assert d["checks"]["68040FpuExecution"] == {"passed": True, "result": fpu}
    assert d["checks"]["invalidProfiles"] == {
        "passed": True, "laterCpuOrPmmuControls": 6, "invalidProfileControl": True}
    for rejected in ("010", "EC020", "020", "030", "040", "PMMU", "invalid-profile"):
        command = commands["reject-" + rejected]
        assert command["expectedExitStatus"] is None and command["exitStatus"] != 0
        expected = ("M68K_68000_ONLY must be 0 or 1" if rejected == "invalid-profile" else
                    "M68K_68000_ONLY requires later CPU variants and PMMU to be disabled")
        assert expected in (base / ("reject-" + rejected + ".stderr")).read_text()
    assert d["checks"]["sourceAndLinkedClosure"] == {
        "passed": True, "68000Hosts": ["amigacpmemu", "ataritosemu"], "fullFpuControl": "lx68kemu"}
    for host, output in (("amigacpmemu", b"M\n"), ("ataritosemu", b"M68K\n")):
        assert (base / (host + "-loader.stdout")).read_bytes() == output
        assert (base / (host + "-loader.stderr")).read_bytes() == b""
        assert sha((base / (host + ".prg")).read_bytes()) == d["checks"]["hostLoaders"][host]["imageSha256"]
        assert (base / (host + "-bad-magic.stdout")).read_bytes() == b""
        assert b"bad magic number" in (base / (host + "-bad-magic.stderr")).read_bytes()
        assert d["checks"]["hostLoaders"][host] == {
            "passed": True, "imageSha256": sha((base / (host + ".prg")).read_bytes()),
            "stdout": output.decode(), "exitStatus": 0, "badMagicRejected": True}
    symbols = re.compile(r"\b_?(?:float(?:32|64|x80|128)_[A-Za-z0-9_]+|(?:int|uint)(?:32|64)_to_float[A-Za-z0-9_]+|m68040_fpu_op[01]|m68881_mmu_ops|pmmu_translate_addr)\b")
    for host in ("amigacpmemu", "ataritosemu"):
        assert not symbols.search((base / (host + "-symbols.stdout")).read_text())
    assert "floatx80_add" in (base / "lx68k-symbols.stdout").read_text()
    focused.append({"host": name, "sourceInputs": source_count, "testSources": 2,
                    "commands": 28, "cpuCases": 12, "fpuCases": 1,
                    "loaderCases": 2, "incompatibleProfiles": 7})

loader_results = [{"host": name, **verify_loader_content(ROOT / name, CHECKOUT, TREE, verify_source_map)}
                  for name in ("musashi-68000-macos-15-intel", "musashi-68000-ubuntu-24.04")]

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

for name in ("cowgol-isolated-core-evidence", "cowgol-selected-target-evidence"):
    d = read(name + "/receipt.json")
    assert d["sourceCommit"] == CHECKOUT
    assert all(c["passed"] for c in d["checks"].values())

test_list = next(n.value for n in ast.parse(source("tests/build.py")) .body
                 if isinstance(n, ast.Assign) and any(isinstance(t, ast.Name) and t.id == "TESTS" for t in n.targets))
expected_tests = set(ast.literal_eval(test_list))
log = (ROOT / "job-143370674105.log").read_text()
cohorts = {}
for target in ("amigacpm", "ataritos", "lx68k"):
    actual = set(re.findall(r"TEST tests/\+tests/\+tests-" + target + r"/([^\s]+)", log))
    assert actual == expected_tests, (target, actual ^ expected_tests)
    cohorts[target] = len(actual)

def command_outcomes(receipt, base, expected_count):
    assert len(receipt['commands']) == expected_count
    for row in receipt['commands']:
        actual, expected = row['exitStatus'], row['expectedExitStatus']
        assert actual > 0 if expected == 'positive-nonzero' else actual == expected
        assert row['passed'] is True
        for suffix in ('.stdout', '.stderr'):
            assert (base / (row['name'] + suffix)).is_file()


def amiga_image(data):
    assert len(data) >= 28
    magic, text, initialized_data, bss, symbols, reserved, entry, absolute = struct.unpack_from('>H6IH', data)
    assert (magic, symbols, reserved, entry, absolute) == (0x601a, 0, 0, 0x500, 0xffff)
    assert text >= 2 and (text | initialized_data | bss) & 1 == 0
    assert text + initialized_data + bss <= 0xffb00
    end = 28 + text + initialized_data
    assert len(data) == (end // 128 + 1) * 128
    assert data[end:] == bytes(len(data) - end)


def expected_amiga_image(text, data=b'', bss=0):
    body = struct.pack('>H6IH', 0x601a, len(text), len(data), bss, 0, 0, 0x500, 0xffff) + text + data
    return body + bytes(128 - len(body) % 128)


image_root = ROOT / 'amigacpm-image-qualification/amigacpm-image-test'
image_receipt = json.loads((image_root / 'receipt.json').read_text())
build_root = ROOT / 'amigacpm-image-qualification/amigacpm-build-test'
build_receipt = json.loads((build_root / 'receipt.json').read_text())
for receipt in (image_receipt, build_receipt):
    assert receipt['sourceCommit'] == CHECKOUT and receipt['sourceTree'] == TREE
    assert receipt['trackedChanges'] == []
    assert all(c['passed'] is True for c in receipt['checks'].values())
    assert receipt['legacyComparisonEnabled'] is True
command_outcomes(image_receipt, image_root, 155)
command_outcomes(build_receipt, build_root, 141)
assert len(image_receipt['images']) == 37 and len(image_receipt['checks']) == 75
for name, record in image_receipt['images'].items():
    data = (image_root / (name + '.68k')).read_bytes()
    assert sha(data) == record['sha256'] and len(data) == record['bytes']
    amiga_image(data)
image_comparisons = 0
for name, record in image_receipt['checks'].items():
    if record.get('legacyWholeImageEqual'):
        assert (image_root / (name + '.68k')).read_bytes() == (image_root / (name + '-legacy.68k')).read_bytes()
        image_comparisons += 1
assert image_comparisons == 33
expected = json.loads(source('tests/fixtures/amigacpm-image/expected.json'))
for name, row in expected.items():
    text, data, bss = bytes.fromhex(row['textHex']), bytes.fromhex(row['dataHex']), row['bssBytes']
    image = expected_amiga_image(text, data, bss)
    assert (image_root / (name + '.68k')).read_bytes() == image
    ram = bytearray(b'\xa5' * 0x100000)
    ram[:28] = image[:28]
    ram[0x500:0x500 + len(text + data)] = text + data
    start = 0x500 + len(text + data)
    ram[start:start + bss] = bytes(bss)
    assert sha(ram) == image_receipt['checks'][name]['expectedRamSha256']
    assert (image_root / (name + '-execute.stdout')).read_bytes() == bytes.fromhex(row['stdoutHex'])
image_sources = sum(verify_source_map(image_receipt[k]) for k in ('producerInputs', 'testInputs', 'hostInputs'))
assert image_sources == 62
# These binary hashes were recorded by the successful hosted test, but its
# upload pattern intentionally excludes the binaries. Do not claim a byte audit.
assert set(image_receipt['binaries']) == {'host', 'cpuLibrary', 'probe'}
assert all(re.fullmatch(r'[0-9a-f]{64}', value) for value in image_receipt['binaries'].values())
build_sources = verify_source_map(build_receipt['sourceInputs'])
assert build_sources == 897
for path, row in build_receipt['sourceInputs'].items():
    assert not any(path == p or path.startswith(p + '/') for p in ('reports', '.github', 'third_party/amigacpm'))
    if 'symlinkTarget' in row:
        assert git('show', HEAD + ':' + path).decode() == row['symlinkTarget']
cohort = build_receipt['checks']['isolatedNativeBuild']
assert cohort['historicalLayoutDirectoryAbsent'] and cohort['fixtureExecutions'] == 46
assert len(cohort['fixtures']) == 46
for name, row in cohort['fixtures'].items():
    for suffix, key in (('.asm', 'assemblySha256'), ('.owned.68k', 'imageSha256'),
                        ('.stdout', 'outputSha256'), ('.good', 'oracleSha256'),
                        ('.legacy.68k', 'legacyImageSha256')):
        data = (build_root / ('reference/' + name + suffix)).read_bytes()
        assert sha(data) == row[key]
    assert row['legacyWholeImageEqual'] is True
    owned = (build_root / ('reference/' + name + '.owned.68k')).read_bytes()
    assert owned == (build_root / ('reference/' + name + '.legacy.68k')).read_bytes()
    amiga_image(owned)
    normalize = lambda data: [b''.join(line.split()) for line in data.splitlines()]
    assert normalize((build_root / ('reference/' + name + '.stdout')).read_bytes()) == normalize((build_root / ('reference/' + name + '.good')).read_bytes())
    assert sha(source('tests/' + name + '.good')) == row['oracleSha256']
assert len(cohort['exampleImages']) == 6
for name, row in cohort['exampleImages'].items():
    data = (build_root / ('reference/example-' + name + '.owned.68k')).read_bytes()
    assert sha(data) == row['sha256']
    amiga_image(data)
# The graph itself is likewise not selected by this workflow's artifact paths;
# isolation is observed through its successful test and source-bound receipt.
assert re.fullmatch(r'[0-9a-f]{64}', build_receipt['graphSha256'])
assert build_receipt['checks']['missingLayoutPreservation'] == {
    'passed': True, 'previousImagesPreserved': 52, 'restoredSourceRecovered': True}
component_data = source('doc/amigacpm-image-components.json')
component = json.loads(component_data)
assert sha(component_data) == build_receipt['checks']['componentRecord']['manifestSha256']
assert component['broaderD03Complete'] is False and component['packageWideDefaultPolicyChanged'] is False
assert component['historicalReference']['productionDependency'] is False
assert len(component['inputs']) == 7
for row in component['inputs']:
    assert sha(source(row['path'])) == row['sha256']

# The three independent hosted producers must have identical actual files,
# while each original ZIP retains its own GitHub digest and packaging order.
package_names = ('cowgol-cpm-wasm-tools', 'original-source-package-ubuntu-24.04',
                 'original-source-package-macos-15-intel')
package_root = ROOT / package_names[0]
package_manifest_bytes = (package_root / 'manifest.json').read_bytes()
package_manifest = json.loads(package_manifest_bytes)
assert package_manifest['sourceCommit'] == CHECKOUT
assert package_manifest['sourceDirty'] is False and package_manifest['sourceChangedDuringBuild'] is False
assert package_manifest['componentManifest']['defaultPayloadPolicySatisfied'] is False
assert len(package_manifest['sourceInputs']) == 841
package_sources = verify_source_map({row['path']: row for row in package_manifest['sourceInputs']})
for package_name in package_names:
    path = ROOT / package_name
    assert (path / 'manifest.json').read_bytes() == package_manifest_bytes
    for row in package_manifest['files']:
        data = (path / row['path']).read_bytes()
        assert len(data) == row['size'] and sha(data) == row['sha256']
        assert data == (package_root / row['path']).read_bytes()
    assert {str(p.relative_to(path)) for p in path.rglob('*') if p.is_file()} == {'manifest.json'} | {r['path'] for r in package_manifest['files']}
with tarfile.open(package_root / 'sources.tar.gz') as tar:
    prepared = {}
    for entry in tar:
        assert entry.isfile() and entry.name.startswith('cowgol-cpm-wasm-inputs/')
        name = entry.name.removeprefix('cowgol-cpm-wasm-inputs/')
        assert name not in prepared and '..' not in Path(name).parts
        prepared[name] = tar.extractfile(entry).read()
for row in package_manifest['generatedInputs']:
    data = prepared[row['path']]
    assert len(data) == row['size'] and sha(data) == row['sha256']
assert json.loads(prepared['build.json'])['sourceCommit'] == CHECKOUT
runtime = json.loads((package_root / 'runtime.json').read_text())
for name, row in runtime['files'].items():
    assert row['encoding'] == 'base64'
    base64.b64decode(row['content'], validate=True)
for path in ('original-source-receipts-ubuntu-24.04/same-host-comparison.json',
             'original-source-receipts-macos-15-intel/same-host-comparison.json',
             'original-source-cross-host-comparison/cross-host-comparison.json'):
    comparison = read(path)
    assert comparison['sourceCommit'] == CHECKOUT and comparison['sourceInputs'] == 841
    assert comparison['comparedBuilds'] == 2
    for row in comparison['files']:
        data = (package_root / row['path']).read_bytes()
        assert len(data) == row['size'] and sha(data) == row['sha256']
    for row in comparison['runtimeObjects']:
        data = base64.b64decode(runtime['files'][row['path']]['content'], validate=True)
        assert len(data) == row['size'] and sha(data) == row['sha256']
for name in ('original-source-receipts-ubuntu-24.04', 'original-source-receipts-macos-15-intel'):
    point = read(name + '/bootstrap-fixed-point.json')
    assert point['sourceCommit'] == CHECKOUT
    for row in point['tools']:
        suffix = '-cgen.bootstrap.c' if row['tool'] != 'cowwrap' else '.bootstrap.c'
        data = source('bootstrap/' + row['tool'] + suffix)
        assert len(data) == row['bytes'] and sha(data) == row['sha256']
rebuild = read('cowgol-cpm-fresh-node-receipt/cpm-wasm-source-rebuild.json')
assert rebuild['sourceCommit'] == CHECKOUT and rebuild['byteIdenticalPayloads'] == 30
for row in rebuild['files']:
    data = (package_root / row['path']).read_bytes()
    assert len(data) == row['size'] and sha(data) == row['sha256']

reference_root = ROOT / 'cowgol-cpm-native-references'
reference_bytes = (reference_root / 'manifest.json').read_bytes()
references = json.loads(reference_bytes)
assert references['sourceCommit'] == CHECKOUT and references['sourceDirty'] is False
reference_cases = {r['id']: r for r in references['cases']}
for case in [*references['cases'], references['loop']]:
    assert sha(case['source'].encode()) == case['sourceSha256']
    if case.get('sourceFile'):
        assert source(case['sourceFile']).decode() == case['source']
    for row in case['native'].values():
        data = (reference_root / row['path']).read_bytes()
        assert len(data) == row['bytes'] and sha(data) == row['sha256']

consumer_results = []
for name in ('cowgol-cpm-node-ubuntu-24.04', 'cowgol-cpm-node-windows-latest',
             'cowgol-cpm-node-macos-15-intel', 'cowgol-cpm-browser-chromium',
             'cowgol-cpm-browser-firefox', 'cowgol-cpm-browser-webkit',
             'cowgol-cpm-fresh-node-receipt'):
    browser = 'browser-' in name
    file_name = 'cpm-wasm-browser.json' if browser else ('cpm-wasm-fresh-node.json' if name.endswith('fresh-node-receipt') else 'cpm-wasm-node.json')
    receipt = read(name + '/' + file_name)
    for key in ('parentResponsive', 'guestEnteredLoop', 'workerTerminated', 'freshWorkerPassed'):
        assert receipt[key] is True
    assert receipt['heartbeatTicks'] > 0
    first = 'page' if browser else 'main'
    runs = 31 if browser else 29
    assert receipt[first + 'Runs'] == receipt['workerRuns'] == runs
    assert receipt[first + 'WorkerReceiptsEqual'] is True
    for context in (first, 'worker'):
        row = receipt[context]
        assert row['sourceCommit'] == CHECKOUT and row['sourceDirty'] is False
        assert row['manifest'] == {'bytes': len(reference_bytes), 'sha256': sha(reference_bytes)}
        assert row['bundle']['sha256'] == sha(package_manifest_bytes) and row['bundle']['bytes'] == len(package_manifest_bytes)
        assert row['bundle']['sourceCommit'] == CHECKOUT
        assert row['boardCommit'] == '7ae919fdd9c88901617d0379bb537152154868de'
        assert row['executions'] == len(row['results']) == runs
        assert row['explicitZmacReferenceCases'] == 3 and row['inputSnapshotPassed'] is True
        assert row['biosVector']['freshMachinePassed'] is True
        assert row['z80Assembly']['successfulCases'] == 10 and row['z80Assembly']['rejectedCases'] == 8
        assert row['z80Assembly']['freshAfterFailurePassed'] is True
        for case in row['results']:
            if 'completed' in case:
                assert case['completed'] is True and case['reason'] == 'warm-boot'
            if 'nativeBytesEqual' in case:
                assert case['nativeBytesEqual'] is True
                if case['id'] in reference_cases:
                    oracle = reference_cases[case['id']]
                    assert case['comSha256'] == oracle['native'][case['target']]['sha256']
                    assert case['stdout'] == oracle['stdout']
            if 'stdoutSha256' in case:
                assert sha(case['stdout'].encode()) == case['stdoutSha256']
    assert receipt['recovered']['completed'] is True
    consumer_results.append({'artifact': name, 'runsPerContext': runs,
                             'contexts': [first, 'worker'], 'freshWorkerPassed': True})

standalone_assembler_results = []
for name in ('cowasm-z80-native-ubuntu-24.04', 'cowasm-z80-native-macos-15-intel'):
    for file_name, expected_count in (('cowasm-z80-tests.log', 57), ('cowasm-8080-tests.log', 33)):
        text = (ROOT / name / file_name).read_text()
        assert re.search(r'Ran ' + str(expected_count) + r' tests? in', text)
        skips = [line for line in text.splitlines() if ' ... skipped ' in line]
        expected_skips = 2 if name.endswith('macos-15-intel') else 0
        assert len(skips) == expected_skips
        if expected_skips:
            assert {line.split(' ')[0] for line in skips} == {
                'test_buffered_output_failure_has_nonzero_status',
                'test_short_writes_fail_and_preserve_every_published_artifact'}
            assert text.rstrip().endswith('OK (skipped=2)')
        else:
            assert text.rstrip().endswith('OK')
        standalone_assembler_results.append({'artifact': name, 'suite': file_name,
                                             'enumeratedMethods': expected_count,
                                             'passedMethods': expected_count - expected_skips,
                                             'excludedMethods': skips})

method_exclusions = []
for job_id in sorted(required):
    text = (ROOT / ('job-' + str(job_id) + '.log')).read_text()
    for line in text.splitlines():
        if ' ... skipped ' in line:
            method_exclusions.append({'jobId': job_id, 'line': line})
assert len(method_exclusions) == 5
assert sum(row['jobId'] == 143370679530 for row in method_exclusions) == 4
assert sum(row['jobId'] == 143370674105 and 'test_input_bk10dx' in row['line']
           and 'no BK10DX emulator in this repository' in row['line'] for row in method_exclusions) == 1

result = {'status': 'passed', 'implementation': HEAD, 'hostedCheckout': CHECKOUT,
          'tree': TREE, 'actualSuccessfulJobs': len(required), 'requiredWorkflows': 7,
          'jobs': sorted(required), 'archives': archive_rows,
          'focused': focused, 'loaderQualification': loader_results,
          'nativeCompilerCohorts': cohorts,
          'z80Qualification': {'cases': 50, 'executions': 98, 'hostedCases': 14,
                               'sourceBindings': native_sources, 'hostedSourceBindings': hosted_sources,
                               'payloadBindings': len(payload_bindings)},
          'amigaImage': {'focusedMethods': 8, 'focusedCommands': 155, 'focusedChecks': 75,
                         'focusedImages': 37, 'focusedSourceBindings': image_sources,
                         'productionCommands': 141, 'compilerFixtureExecutions': 46,
                         'wholeImageReferenceComparisons': image_comparisons + 46,
                         'exampleImages': 6, 'componentSourceInputs': 7,
                         'isolatedSourceBindings': build_sources, 'preservedImagesOnFailure': 52},
          'packages': {'byteIdenticalPackages': 3, 'originalSourceBindings': package_sources,
                       'filesPerPackage': 32, 'reconstructedPayloads': 30},
          'portableConsumers': consumer_results, 'standaloneAssemblerSuites': standalone_assembler_results, 'archiveFileCount': len(archive_manifest['files']),
          'archivedExecutablesRun': False, 'testMethodExclusions': method_exclusions,
          'scope': 'Independent source/content verification of preserved successful hosted observations; does not execute downloaded binaries or qualify a future reconciled tree.',
          'remainingLimits': ['BK10DX console execution is explicitly skipped because there is no configured emulator; its build-only support is unchanged.',
                              'Intel macOS excludes two Linux-only write-error methods per assembler suite (/dev/full and /proc); these four exclusions are not passes.',
                              'Amiga host/probe binaries, CPU library and build.ninja are not in the native artifact upload; their recorded digests are not independently rehashed here.',
                              'Package-wide defaultPayloadPolicySatisfied remains false.',
                              'Broader D03 distribution and portable GNU tool packaging remain separate.',
                              'No physical-device qualification.']}
(REPORT / 'verification-result.json').write_text(json.dumps(result, indent=2) + '\n')
print(json.dumps(result, indent=2))
