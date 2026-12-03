#!/usr/bin/env python3
"""Verify and stage a new Cowgol lx386 repair evidence set without old writes.

This does not run compilers, execute archive contents, or modify source/report
trees. The caller supplies the frozen implementation and completed test runs.
Only a previously absent destination is accepted. Historical 702efd87/d1b86730
evidence is neither rewritten nor relabeled.
"""

import argparse
import hashlib
import json
from pathlib import Path
import re
import zipfile

from dulwich.repo import Repo


EXPECTED_SUITES = (
    ("image-tests.log", 18),
    ("inventory-tests.log", 24),
    ("console-tests.log", 2),
    ("divmod-tests.log", 2),
    ("native-execution-tests.log", 7),
)
CASE = "isolated_default_target_fixtures_and_provider_recovery"
HISTORICAL_ARITHMETIC = "702efd87db0057fcda946d4c2a857b0fc8397759"


def sha(data):
    return hashlib.sha256(data).hexdigest()


def encode(value):
    return (json.dumps(value, indent=2) + "\n").encode()


def require(condition, message):
    if not condition:
        raise ValueError(message)


def archive(destination, name, files):
    """Publish an archive plus a fully read-back member manifest."""
    path = destination / name
    rows = []
    with zipfile.ZipFile(path, "w", compression=zipfile.ZIP_DEFLATED, compresslevel=9) as output:
        for member, value in sorted(files.items()):
            require(not member.startswith("/") and ".." not in Path(member).parts,
                    f"unsafe archive member: {member}")
            data = value.read_bytes() if isinstance(value, Path) else value
            info = zipfile.ZipInfo(member, date_time=(1980, 1, 1, 0, 0, 0))
            info.compress_type = zipfile.ZIP_DEFLATED
            info.external_attr = (0o100755 if isinstance(value, Path) and value.stat().st_mode & 0o111
                                  else 0o100644) << 16
            output.writestr(info, data, compress_type=zipfile.ZIP_DEFLATED, compresslevel=9)
            rows.append({"path": member, "size": len(data), "sha256": sha(data)})
    with zipfile.ZipFile(path) as check:
        require(check.testzip() is None, "archive CRC check failed")
        require(check.namelist() == [row["path"] for row in rows], "archive member list differs")
        for row in rows:
            data = check.read(row["path"])
            require(len(data) == row["size"] and sha(data) == row["sha256"],
                    f"archive member differs: {row['path']}")
    manifest = destination / (name + ".members.json")
    manifest.write_bytes(encode(rows))
    return {"file": name, "sha256": sha(path.read_bytes()), "size": path.stat().st_size,
            "members": len(rows), "memberManifest": manifest.name,
            "memberManifestSha256": sha(manifest.read_bytes())}


def verify_integration(repo, commit, work):
    receipt_bytes = (work / "receipt.json").read_bytes()
    receipt = json.loads(receipt_bytes)
    tree = repo[repo[commit].tree]
    require(receipt["sourceCommit"] == commit.decode(), "integration producer differs")
    require(receipt["sourceTree"] == tree.id.decode(), "integration tree differs")
    require(receipt["sourceDirty"] is False, "integration producer is dirty")
    require(len(receipt["checks"]) == 2, "expected both integration cohorts")
    proof = {"schemaVersion": 1, "frozenCommit": commit.decode(), "frozenTree": tree.id.decode(),
             "sourceDirty": False, "cohorts": {}}
    commands = []
    for case, check in receipt["checks"].items():
        require(check["passed"] is True, f"incomplete integration cohort: {case}")
        folder = work / case
        inventory_bytes = (folder / "source-inputs.json").read_bytes()
        require(sha(inventory_bytes) == check["sourceInventorySha256"], "source inventory digest differs")
        inventory = json.loads(inventory_bytes)
        require(len(inventory) == len({row["path"] for row in inventory}) == check["sourceFileCount"],
                "source inventory count/uniqueness differs")
        verified = []
        for row in inventory:
            mode, blob_id = tree.lookup_path(repo.__getitem__, row["path"].encode())
            require(mode in (0o100644, 0o100755), f"unexpected source mode: {row['path']}")
            frozen = repo[blob_id].data
            copied = (folder / "source" / row["path"]).read_bytes()
            require(copied == frozen and sha(frozen) == row["sha256"] and len(frozen) == row["size"],
                    f"copied source differs from frozen Git blob: {row['path']}")
            verified.append(dict(row, blob=blob_id.decode()))
        proof["cohorts"][case] = {"verifiedFileCount": len(verified),
                                   "inventorySha256": check["sourceInventorySha256"], "files": verified}
        for command in check["commands"]:
            require(command["exitStatus"] > 0 if command["expectedFailure"] else command["exitStatus"] == 0,
                    f"unexpected command status: {command['label']}")
            for stream in ("stdout", "stderr"):
                require(sha((folder / (command["label"] + "." + stream)).read_bytes()) == command[stream + "Sha256"],
                        f"command log differs: {command['label']}.{stream}")
            commands.append(command)
    require(len(commands) == 202, "repair integration must record 202 commands")
    require(sum(command["expectedFailure"] for command in commands) == 3, "expected three intended failures")
    full = receipt["checks"][CASE]
    require(full["cleanSelectedConsumerMethods"] == 4, "expected four clean selected consumer methods")
    require(sum(suite["methods"] for suite in full["cleanSelectedConsumerSuites"]) == 4,
            "selected consumer suite counts differ")
    for suite in full["cleanSelectedConsumerSuites"]:
        require(suite["exitStatus"] == 0 and suite["skips"] == 0, "consumer suite failed/skipped")
    for label, required in (("selected-console-consumers", ("test_codegen_lx386", "test_input_lx386")),
                            ("selected-divmod-consumer", ("test_i386_divmods32_runtime_helper",
                                                          "test_i386_divmods32_discovers_internal_stages_without_exports"))):
        text = ((work / CASE / (label + ".stdout")).read_bytes() +
                (work / CASE / (label + ".stderr")).read_bytes()).decode()
        require(re.search(r"\nRan 2 tests in ", text) and re.search(r"\nOK\s*$", text)
                and "skipped" not in text.lower(), "clean consumer log failed/missing")
        require(all(name + " (" in text for name in required), "required clean consumer did not run")
    require(len(full["canonicalCompilerExportsAbsent"]) == 3, "missing clean compiler-export precondition")
    for name in full["canonicalCompilerExportsAbsent"]:
        require(not (work / CASE / "source/bin" / name).exists(), "full compiler export masks clean consumer")
    for identity in full["cleanSelectedCompilerInputs"].values():
        path = Path(identity["path"])
        require(path.resolve().is_relative_to((work / CASE / "source").resolve()), "consumer used another checkout")
        require(path.stat().st_size == identity["size"] and sha(path.read_bytes()) == identity["sha256"],
                "selected compiler stage differs")
    require(full["fixtureExecutions"] == full["referenceExecutions"] == 46,
            "both 46-program execution cohorts are required")
    require(full["relativeProviderPaths"] is True, "relative provider replay missing")
    require(full["sameSizeTimestampProviderMutations"] == 2, "provider replacement controls missing")
    require(len(full["imageSha256"]) == 52 and len(full["examples"]) == 6 and len(full["fixtures"]) == 46,
            "image counts differ")
    require(not list(work.glob("*/forbidden-invocations.jsonl")), "forbidden provider invoked")
    executions = [json.loads(line) for line in (work / CASE / "qemu-executions.jsonl").read_text().splitlines()]
    require(len(executions) == 46, "QEMU fixture execution count differs")
    for relative, expected in full["imageSha256"].items():
        require(sha((work / CASE / "source" / relative).read_bytes()) == expected, "retained image differs")
    for name, row in full["fixtures"].items():
        folder = work / CASE
        assembly = folder / "source/.obj/tests/+tests/+tests/+tests-lx386" / name / "bin/cowlink/tests-lx386" / name / "bin.s"
        output = folder / "source/.obj/tests/+tests/+tests-lx386" / name / "tests-lx386" / (name + ".bad")
        oracle = repo[tree.lookup_path(repo.__getitem__, ("tests/" + name + ".good").encode())[1]].data
        require(sha(assembly.read_bytes()) == row["assemblySha256"], "assembly differs")
        require(sha(output.read_bytes()) == row["outputSha256"] and sha(oracle) == row["oracleSha256"], "output/oracle differs")
        normalize = lambda data: [re.sub(rb"[\t \r\f\v]", b"", line) for line in data.split(b"\n")]
        require(normalize(output.read_bytes()) == normalize(oracle), "fixture no longer matches unchanged oracle")
        require((folder / ("reference-execute-" + name + ".stdout")).read_bytes() == output.read_bytes(), "GNU output differs")
        require(sha((folder / "reference" / (name + ".elf")).read_bytes()) == row["reference"]["imageSha256"], "GNU image differs")
        require(row["execution"]["exitStatus"] == row["reference"]["exitStatus"] == 0, "execution failed")
        require(row["execution"] in executions and row["execution"]["stdoutSha256"] == row["outputSha256"]
                and row["execution"]["imageSha256"] == row["imageSha256"], "raw fixture execution binding differs")
    proof["totalVerifiedFileBindings"] = sum(c["verifiedFileCount"] for c in proof["cohorts"].values())
    proof["passed"] = True
    return receipt, proof, commands


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repo", required=True, type=Path)
    parser.add_argument("--commit", required=True)
    parser.add_argument("--integration", required=True, type=Path)
    parser.add_argument("--focused-dir", required=True, type=Path)
    parser.add_argument("--integration-log", required=True, type=Path)
    parser.add_argument("--destination", required=True, type=Path)
    parser.add_argument("--runner-seconds", type=float)
    args = parser.parse_args()
    args.repo = args.repo.resolve()
    args.integration = args.integration.resolve()
    args.focused_dir = args.focused_dir.resolve()
    args.integration_log = args.integration_log.resolve()
    args.destination = args.destination.resolve()
    require(re.fullmatch(r"[0-9a-f]{40}", args.commit), "commit must be a full Git object ID")
    require(not args.destination.exists(), "destination already exists; preserve old evidence")
    require(not args.destination.resolve().is_relative_to(args.integration.resolve()), "destination must be outside raw evidence")
    with Repo(str(args.repo)) as repo:
        receipt, proof, commands = verify_integration(repo, args.commit.encode(), args.integration)
    runner_bytes = args.integration_log.read_bytes()
    runner_text = runner_bytes.decode()
    runner_result = re.search(r"\nRan 2 tests in ([\d.]+)s", runner_text)
    require(runner_result and re.search(r"\nOK\s*$", runner_text) and "skipped" not in runner_text.lower(),
            "integration runner log does not show both passing methods")
    seconds = float(runner_result.group(1))
    require(args.runner_seconds is None or seconds == args.runner_seconds, "runner duration differs")
    focused_bytes = (args.focused_dir / "receipt.json").read_bytes()
    focused_receipt = json.loads(focused_bytes)
    require(focused_receipt["sourceCommit"] == args.commit and focused_receipt["sourceTree"] == proof["frozenTree"]
            and focused_receipt["sourceDirty"] is False and focused_receipt["sourceUnchanged"] is True
            and focused_receipt["passed"] is True and focused_receipt["methods"] == 53,
            "focused receipt source/result binding differs")
    focused_rows = {row["log"]: row for row in focused_receipt["suites"]}
    require(set(focused_rows) == {name for name, _ in EXPECTED_SUITES}, "focused receipt suite list differs")
    focused = []
    for name, methods in EXPECTED_SUITES:
        data = (args.focused_dir / name).read_bytes()
        text = data.decode()
        result = re.search(r"\nRan (\d+) tests? in ([\d.]+)s", text)
        require(result and int(result.group(1)) == methods, f"unexpected focused method count: {name}")
        require(re.search(r"\nOK\s*$", text) and "skipped" not in text.lower(), f"focused suite failed/skipped: {name}")
        raw = focused_rows[name]
        require(raw["methods"] == methods and raw["exitStatus"] == raw["skips"] == 0,
                "focused raw receipt differs from log")
        focused.append({"log": name, "command": raw["command"], "methods": methods,
                        "unittestSeconds": float(result.group(2)), "commandElapsedSeconds": raw["seconds"],
                        "result": "passed", "skips": 0, "sha256": sha(data)})
    require(sum(suite["methods"] for suite in focused) == 53, "expected 53 focused methods")
    short = args.commit[:8]
    args.destination.mkdir(parents=True)
    summary = {"schemaVersion": 1, "sourceCommit": args.commit, "sourceTree": proof["frozenTree"],
               "sourceDirty": False, "unittestMethods": 2, "runnerSeconds": seconds,
               "runnerLogSha256": sha(runner_bytes),
               "commandCount": len(commands), "expectedFailures": [dict(label=c["label"], exitStatus=c["exitStatus"])
                    for c in commands if c["expectedFailure"]], "exampleImages": 6,
               "llvmFixtureExecutions": 46, "gnuReferenceExecutions": 46,
               "cleanSelectedConsumerMethods": 4, "preservedImages": 52,
               "copiedSourceFilesPerCohort": {name: row["verifiedFileCount"] for name, row in proof["cohorts"].items()},
               "relativeProviderPaths": True, "sameSizeTimestampProviderMutations": 2,
               "unrelatedGeneratedProfiles": receipt["checks"]["unrelated_profiles_do_not_require_lx386_providers"]["generatedProfiles"],
               "forbiddenInvocationLogs": 0, "receiptSha256": sha(encode(receipt)),
               "sourceTreeVerificationSha256": sha(encode(proof))}
    outputs = {"local-receipt-" + short + ".json": receipt,
               "local-source-tree-verification-" + short + ".json": proof,
               "local-replay-summary-" + short + ".json": summary}
    for name, value in outputs.items():
        (args.destination / name).write_bytes(encode(value))
    (args.destination / ("focused-receipt-" + short + ".json")).write_bytes(focused_bytes)
    files = {}
    for path in args.integration.rglob("*"):
        if not path.is_file():
            continue
        relative = path.relative_to(args.integration)
        if "source" not in relative.parts and "__pycache__" not in relative.parts:
            files[relative.as_posix()] = path
    full = receipt["checks"][CASE]
    for relative in full["imageSha256"]:
        name = CASE + "/source/" + relative
        files[name] = args.integration / name
    for name in full["fixtures"]:
        for relative in (
                f"source/.obj/tests/+tests/+tests/+tests-lx386/{name}/bin/cowlink/tests-lx386/{name}/bin.s",
                f"source/.obj/tests/+tests/+tests-lx386/{name}/tests-lx386/{name}.bad"):
            key = CASE + "/" + relative
            files[key] = args.integration / key
    for case in receipt["checks"]:
        key = case + "/source/.obj/host-toolchain.json"
        files[key] = args.integration / key
    # Keep compiler stage bytes used by the clean consumer check, so the
    # recorded filenames/hashes are reviewable without an earlier core build.
    for identity in full["cleanSelectedCompilerInputs"].values():
        path = Path(identity["path"])
        files[path.relative_to(args.integration).as_posix()] = path
    files["verified-source-tree.json"] = encode(proof)
    files["verified-replay-summary.json"] = encode(summary)
    files["unittest-runner.log"] = runner_bytes
    clean_archive = archive(args.destination, "local-clean-" + short + ".zip", files)
    focused_archive = archive(args.destination, "runtime-" + short + ".zip",
                              {**{name: args.focused_dir / name for name, _ in EXPECTED_SUITES},
                               "receipt.json": focused_bytes})
    qualification = {"schemaVersion": 1, "sourceCommit": args.commit, "sourceTree": proof["frozenTree"],
                     "sourceDirty": False, "integration": summary, "focusedSuites": focused,
                     "focusedMethods": 53, "archives": [clean_archive, focused_archive],
                     "focusedReceipt": "focused-receipt-" + short + ".json",
                     "focusedReceiptSha256": sha(focused_bytes),
                     "historicalArithmeticSourceCommit": HISTORICAL_ARITHMETIC,
                     "arithmeticReplayedForThisRepair": False,
                     "qualificationScope": "Clean selected lx386 build and consumers, LLVM/QEMU fixtures and explicit GNU references. "
                     "Consumer temporary images are cleaned by the existing tests; full logs, frozen source and retained compiler-stage identities are preserved. "
                     "Original 702efd87 arithmetic evidence remains historical. This is local evidence, not a hosted archive audit."}
    (args.destination / ("local-qualification-" + short + ".json")).write_bytes(encode(qualification))
    print(json.dumps({"destination": str(args.destination.resolve()), "sourceCommit": args.commit,
                      "frozenSourceBindings": proof["totalVerifiedFileBindings"], "archives": qualification["archives"]}, indent=2))


if __name__ == "__main__":
    main()
