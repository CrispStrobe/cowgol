#!/usr/bin/env python3
"""Verify retained logs/receipts and, optionally, their immutable Git inputs.

No archived program is extracted or executed. Git is an explicit read-only
evidence tool here, not part of the production compiler route.
"""
import argparse
import hashlib
import io
import json
from pathlib import Path, PurePosixPath
import re
import subprocess
import zipfile


ROOT = Path(__file__).resolve().parent
FOCUSED_COUNTS = {
    "host-cc": 15, "preprocessor": 14, "lexer": 10, "metadata": 5,
    "inventory": 23, "bootstrap-publication": 6, "host-bridge": 23,
    "artifact-build": 6, "cpm-publication": 9, "platform-catalog": 3,
    "artifact-contract": 13,
}
CORE = "core_and_cpm_package_inputs_use_the_direct_host_route"
PRODUCTION = "production_images_survive_graph_failures_and_same_timestamp_edits"
PROFILES = "profile_selection_and_invalid_requests"


def sha256(data):
    return hashlib.sha256(data).hexdigest()


def safe_name(name):
    path = PurePosixPath(name)
    if path.is_absolute() or ".." in path.parts or "\\" in name or not name:
        raise ValueError(f"unsafe evidence path: {name}")
    return path


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--source-repo", type=Path,
                        help="also bind every copied source byte to the recorded Git commit")
    args = parser.parse_args()
    manifest = json.loads((ROOT / "local-evidence.json").read_text())
    source = manifest["implementation"]
    if not all(re.fullmatch(r"[0-9a-f]{40}", source[key]) for key in ("commit", "tree")):
        raise ValueError("invalid source commit/tree")
    archive = manifest["archive"]
    data = b""
    for part in archive["parts"]:
        value = (ROOT / safe_name(part["path"])).read_bytes()
        if len(value) != part["size"] or sha256(value) != part["sha256"]:
            raise ValueError(f"corrupt evidence part: {part['path']}")
        data += value
    if len(data) != archive["size"] or sha256(data) != archive["sha256"]:
        raise ValueError("corrupt combined evidence archive")
    expected = {item["path"]: item for item in manifest["files"]}
    if len(expected) != len(manifest["files"]):
        raise ValueError("duplicate evidence manifest path")
    with zipfile.ZipFile(io.BytesIO(data)) as package:
        if len(package.namelist()) != len(expected) or set(package.namelist()) != set(expected):
            raise ValueError("evidence archive membership differs from its manifest")
        payload = {}
        for name, item in expected.items():
            safe_name(name)
            value = package.read(name)
            if len(value) != item["size"] or sha256(value) != item["sha256"]:
                raise ValueError(f"corrupt archived file: {name}")
            payload[name] = value
    focused = json.loads(payload["focused/receipt.json"])
    direct = json.loads(payload["direct/receipt.json"])
    completion = json.loads(payload["direct/suite-completion.json"])
    bindings = json.loads(payload["direct/source-binding.json"])
    if focused["sourceCommit"] != source["commit"] or focused["sourceTree"] != source["tree"] or focused["trackedChanges"]:
        raise ValueError("focused qualification did not use the frozen clean source")
    if direct["sourceCommit"] != source["commit"] or direct["sourceDirty"]:
        raise ValueError("direct qualification did not use the frozen clean source")
    if len(focused["checks"]) != len(FOCUSED_COUNTS) or {check["name"] for check in focused["checks"]} != set(FOCUSED_COUNTS):
        raise ValueError("focused cohort membership differs")
    methods = 0
    for check in focused["checks"]:
        if check["status"] != 0:
            raise ValueError("failed focused qualification")
        log = payload["focused/" + check["log"]]
        match = re.search(rb"Ran (\d+) tests?", log)
        if not match or int(match[1]) != FOCUSED_COUNTS[check["name"]] or not log.rstrip().endswith(b"\nOK") or re.search(rb"\.\.\. skipped |OK \(skipped=", log):
            raise ValueError("focused method count/completion differs")
        methods += int(match[1])
    if methods != 127 or set(direct["checks"]) != {CORE, PRODUCTION, PROFILES}:
        raise ValueError("incomplete recorded qualification")
    if (completion["sourceCommit"] != source["commit"] or completion["sourceTree"] != source["tree"]
            or completion["sourceDirty"] or completion["suiteExitStatus"] != 0
            or completion["methodCount"] != 3 or completion["passedMethods"] != 3
            or completion["receiptSha256"] != sha256(payload["direct/receipt.json"])
            or not completion["commandStatusesMatchExpectation"]
            or not completion["allSourceBytesMatchFrozenTree"]
            or completion["forbiddenWitnessFiles"]):
        raise ValueError("direct suite completion differs")
    witnesses = direct["forbiddenCommands"] + direct["optionalCrossToolWitnesses"]
    if len(set(witnesses)) != 40 or completion["forbiddenWitnessCount"] != 40:
        raise ValueError("forbidden witness membership differs")
    if len(bindings) != 3 or {item["cohort"] for item in bindings} != set(direct["checks"]):
        raise ValueError("source-binding membership differs")
    binding_by_name = {item["cohort"]: item for item in bindings}
    identities = {}
    inventory_hashes = set()
    command_count = negative_count = static_inspections = 0
    for name, check in direct["checks"].items():
        if check["passed"] is not True:
            raise ValueError(f"incomplete direct cohort: {name}")
        labels = set()
        for command in check["commands"]:
            if (command["status"] != 0) != command["expectedFailure"]:
                raise ValueError(f"unexpected command result in {name}")
            label = command["label"]
            if label in labels:
                raise ValueError(f"duplicate command label in {name}")
            labels.add(label)
            log = payload[f"direct/{name}/{label}.log"]
            command_count += 1
            negative_count += int(command["expectedFailure"])
            if label.startswith("elf-"):
                if b"Format: elf64-x86-64" not in log or b"PT_INTERP" in log or b"PT_DYNAMIC" in log or b"NeededLibraries [\n]" not in log:
                    raise ValueError(f"static ELF inspection differs: {label}")
                static_inspections += 1
            if label in ("alias-all", "alias-production") and b"ninja: no work to do." not in log:
                raise ValueError(f"unchanged build was not a no-op: {label}")
            if label in ("execute-ncgen", "execute-nncgen") and log.replace(b"\r\n", b"\n") != b"Hello, world!\n":
                raise ValueError(f"host execution output differs: {label}")
        inventory = payload[f"direct/{name}/source-inputs.json"]
        if sha256(inventory) != check["sourceInventorySha256"]:
            raise ValueError(f"source inventory differs for {name}")
        inventory_hashes.add(sha256(inventory))
        binding = binding_by_name[name]
        if (binding["sourceCommit"] != source["commit"] or binding["sourceTree"] != source["tree"]
                or binding["sourceInventorySha256"] != sha256(inventory)
                or binding["sourceFileCount"] != check["sourceFileCount"]
                or not binding["passed"] or binding["mismatches"]):
            raise ValueError(f"source binding differs for {name}")
        records = json.loads(inventory)
        if len(records) != check["sourceFileCount"] or len({entry["path"] for entry in records}) != len(records):
            raise ValueError("source inventory count differs")
        for entry in records:
            safe_name(entry["path"])
            if not re.fullmatch(r"[0-9a-f]{64}", entry["sha256"]):
                raise ValueError("invalid source digest")
            previous = identities.setdefault(entry["path"], entry["sha256"])
            if previous != entry["sha256"]:
                raise ValueError("different source bytes across qualification cohorts")
    if len(inventory_hashes) != 1 or len(identities) != 690:
        raise ValueError("source inventories differ across qualification cohorts")
    if command_count != 47 or negative_count != 9 or static_inspections != 19 or completion["commandCount"] != command_count or completion["expectedNegativeCommands"] != negative_count:
        raise ValueError("direct command counts differ")
    production = direct["checks"][PRODUCTION]
    core = direct["checks"][CORE]
    profiles = direct["checks"][PROFILES]
    if production["productionImages"] != 48 or len(production["imageSha256"]) != 48 or core["hostFixtureExecutions"] != 46:
        raise ValueError("incomplete native image/execution cohort")
    core_log = payload[f"direct/{CORE}/core.log"]
    if core_log.count(b"] TEST tests/+tests/+tests-nncgen/") != 46 or b"TEST-NATIVE-EXECUTION" not in core_log or b"Ran 7 tests" not in core_log or not core_log.rstrip().endswith(b"\nOK"):
        raise ValueError("core fixture/native-execution log differs")
    if (production["inspectedStaticHostImages"] != 12 or core["inspectedStaticCompilerStages"] != 7
            or production["sameSizeTimestampMetadataMutations"] != 2
            or not all(production[key] for key in ("aliasesPreserveImages", "failedGraphPreservesImages", "recovery"))
            or profiles["generateOnlyProfiles"] != 6 or profiles["rejectedRequests"] != 5
            or not profiles["alternateObjectDirectory"] or not profiles["explicitBuildVariable"]):
        raise ValueError("recorded direct build controls differ")
    if args.source_repo:
        tree = subprocess.check_output(["git", "-C", str(args.source_repo), "rev-parse", source["commit"] + "^{tree}"], text=True).strip()
        if tree != source["tree"]:
            raise ValueError("source tree identity mismatch")
        for name, digest in identities.items():
            value = subprocess.check_output(["git", "-C", str(args.source_repo), "show", source["commit"] + ":" + name])
            if sha256(value) != digest:
                raise ValueError(f"source bytes mismatch: {name}")
    print(json.dumps({"verified": True, "sourceCommit": source["commit"],
                      "archivedFiles": len(payload), "sourceInputs": len(identities),
                      "focusedMethods": methods, "productionImages": 48,
                      "directCommands": command_count, "expectedNegativeCommands": negative_count,
                      "staticElfInspections": static_inspections, "hostFixtureExecutions": 46,
                      "sourceObjectsChecked": bool(args.source_repo)}, indent=2))


if __name__ == "__main__":
    main()
