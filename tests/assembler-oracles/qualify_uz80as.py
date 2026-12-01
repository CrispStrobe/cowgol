#!/usr/bin/env python3
"""Compare reviewed 8080/Z80 fixtures with the optional pinned uz80as package.

Every output is checked against independent bytes, origins and selected
symbols. Rejection, unsupported input and semantic differences stay separate
from strict byte comparisons. This runner never translates user source.
"""

import argparse
import importlib.util
import json
import math
import os
from pathlib import Path
import platform
import re
import shutil
import subprocess
import sys
import tarfile
import tempfile

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
SPEC = importlib.util.spec_from_file_location("a04a_receipt_helpers", HERE / "qualify.py")
Q = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(Q)
B = Q.module(ROOT / "scripts/build-uz80as-oracle.py", "uz80as_package_builder")
C = Q.module(HERE / "uz80as_cases.py", "uz80as_reviewed_cases")
PIN = B.PIN
SOURCE_TREE = "280da2f5fd7923ddd0bfcb72d2b15baca9a29a71"
SOURCE_INVENTORY_SHA256 = "07610ae4406bf7028a2cb865ae79efbcca3a40911d06f959ef429fdc0c769246"


def check_package(package):
    package = package.resolve(strict=True)
    manifest = json.loads(Q.checked_child(package, "manifest.json").read_text())
    if manifest.get("schemaVersion") != 1 or manifest.get("kind") != "cowgol-uz80as-native-oracle":
        raise ValueError("unsupported uz80as oracle package")
    source = manifest.get("source", {})
    if source.get("commit") != PIN or source.get("tree") != SOURCE_TREE:
        raise ValueError("uz80as source differs from the reviewed immutable pin")
    inventory = source.get("files")
    if (not isinstance(inventory, list) or not inventory
            or source.get("manifestSha256") != SOURCE_INVENTORY_SHA256
            or B.sha256(B.canonical_json(inventory)) != SOURCE_INVENTORY_SHA256):
        raise ValueError("source inventory differs from the reviewed pinned closure")
    payloads = manifest.get("payloads")
    required = {"uz80as", "COPYING", "NOTICE.txt", "sources.tar.gz", "config.h",
                "build.stdout", "build.stderr", "version.stdout", "version.stderr"}
    if not isinstance(payloads, list):
        raise ValueError("invalid payload inventory")
    names = [entry.get("path") for entry in payloads if isinstance(entry, dict)]
    if len(names) != len(payloads) or len(set(names)) != len(names) or not required.issubset(names):
        raise ValueError("incomplete or duplicate payload inventory")
    for entry in payloads:
        if Q.file_record(Q.checked_child(package, entry["path"])) != {k: entry.get(k) for k in ("size", "sha256")}:
            raise ValueError(f"payload hash/size mismatch: {entry['path']}")
    exe = manifest.get("executable", {})
    if exe.get("path") != "uz80as" or exe.get("version") != "2.02":
        raise ValueError("unexpected uz80as executable/version identity")
    binary = Q.checked_child(package, "uz80as")
    if Q.file_record(binary) != {k: exe.get(k) for k in ("size", "sha256")} or not os.access(binary, os.X_OK):
        raise ValueError("executable hash/size or permission mismatch")
    version = (package / "version.stdout").read_bytes() + (package / "version.stderr").read_bytes()
    if not version.startswith(b"uz80as 2.02\nTargets:") or not {b"i8080", b"z80"}.issubset(version.split()):
        raise ValueError("missing or inconsistent version/target evidence")
    build = manifest.get("build", {})
    if (build.get("cFlags") != B.C_FLAGS or build.get("configSha256") != B.sha256(B.CONFIG)
            or (package / "config.h").read_bytes() != B.CONFIG):
        raise ValueError("unexpected direct C99 build configuration")
    compiler = build.get("toolchain", {}).get("cc", {})
    if (not compiler.get("path") or not compiler.get("version")
            or not re.fullmatch(r"[0-9a-f]{64}", compiler.get("sha256", ""))):
        raise ValueError("missing native compiler identity")
    wanted_sources = sorted(e["path"] for e in inventory if e["path"].startswith("src/") and e["path"].endswith(".c"))
    if build.get("compiledSources") != wanted_sources:
        raise ValueError("compiled source closure disagrees with pinned inventory")
    members = {"uz80as/" + entry["path"]: entry for entry in inventory}
    notice = members["uz80as/COPYING"]
    if Q.file_record(package / "COPYING") != {key: notice[key] for key in ("size", "sha256")}:
        raise ValueError("standalone MIT notice differs from pinned source")
    with tarfile.open(package / "sources.tar.gz", "r:gz") as archive:
        names = archive.getnames()
        if len(set(names)) != len(names) or set(names) != set(members):
            raise ValueError("source archive member inventory disagrees")
        for member in archive.getmembers():
            expected = members[member.name]
            if not member.isfile() or member.size != expected["size"] or member.size > 8 * 1024 * 1024:
                raise ValueError("invalid source archive member")
            if B.sha256(archive.extractfile(member).read()) != expected["sha256"]:
                raise ValueError(f"source archive differs from pinned input: {member.name}")
    return binary, manifest


def reference_evidence(work, source, expected_origin):
    listing = Q.checked_child(work, "program.lst").read_text()
    # These reviewed sources start with .ORG. The actual listing binds the
    # raw image to that address instead of inferring origin from output bytes.
    first = re.search(r"^0001\s+([0-9A-Fa-f]{4})\s", listing, re.M)
    if not first or int(first[1], 16) != expected_origin:
        raise ValueError("reference listing origin disagrees with independent expectation")
    symbols = {}
    for line in Q.checked_child(work, "program.exp").read_text().splitlines():
        match = re.fullmatch(r"(\S+)\s+\.EQU\s+\$([0-9a-fA-F]+)", line.strip(), re.I)
        if not match:
            raise ValueError("malformed reference symbol export")
        symbols[match[1].upper()] = int(match[2], 16)
    return symbols


def validate_case(case):
    Q.validate_case(case)
    if case.get("cpu") not in ("i8080", "z80"):
        raise ValueError("unreviewed or missing explicit CPU selection")
    if case["reference_status"] == "reject" and case.get("reference_diagnostic") in (None, "", "error"):
        raise ValueError("reference rejection requires the intended specific diagnostic")


def assemble_case(case, kind, binary, work, timeout):
    work.mkdir()
    source = case[kind + "_source"]
    (work / "program.asm").write_bytes(source.encode())
    status = case[kind + "_status"]
    if kind == "owned" and status == "reject":
        for name, previous in Q.PREVIOUS.items():
            (work / name).write_bytes(previous)
    command = ([str(binary), "program.asm", "-o", "program.bin", "-l", "program.lst", "-m", "program.json"]
               if kind == "owned" else [str(binary), "-t", case["cpu"], "-f", "00",
                                         "program.asm", "program.bin", "program.lst", "program.exp"])
    result = Q.run_command(command, work, timeout)
    result.update({"expectedStatus": status, "source": Q.file_record(work / "program.asm")})
    problems = []
    if result["termination"]:
        problems.append(result["termination"])
    if (work / "program.asm").read_bytes() != source.encode():
        problems.append("source input changed")
    logs = (work / "stdout.log").read_text(errors="replace") + (work / "stderr.log").read_text(errors="replace")
    if status == "success":
        if result["returncode"] != 0:
            problems.append("unexpected nonzero exit")
        try:
            image = Q.checked_child(work, "program.bin")
            expected = bytes.fromhex(case.get("reference_hex", case["expected_hex"])
                                     if kind == "reference" else case["expected_hex"])
            result["byteMismatch"] = Q.mismatch(image.read_bytes(), expected, case)
            if result["byteMismatch"]:
                problems.append("independent expected bytes disagree")
        except (OSError, ValueError) as error:
            problems.append(f"missing or unsafe output image: {error}")
        try:
            if kind == "owned":
                metadata = json.loads(Q.checked_child(work, "program.json").read_text())
                architecture = case["cpu"]
                if (type(metadata.get("schemaVersion")) is not int or metadata["schemaVersion"] != 1
                        or metadata.get("architecture") != architecture):
                    problems.append("invalid owned metadata architecture/schema")
                if metadata.get("origin") != case.get("expected_origin", 0x100):
                    problems.append("owned origin disagrees with independent expectation")
                size = (work / "program.bin").stat().st_size
                if metadata.get("imageSize") != size or metadata.get("imageEnd", 0) - metadata.get("origin", 0) != size:
                    problems.append("owned metadata extent disagrees with actual image")
                symbols = Q.symbol_values(work, kind, source)
                result["layout"] = metadata
            else:
                symbols = reference_evidence(work, source, case.get("expected_origin", 0x100))
                stderr = (work / "stderr.log").read_text(errors="replace")
                # Only this explicit no-END witness permits the documented
                # warning. Other I/O/parser diagnostics invalidate success,
                # including uz80as's observed write errors with exit zero.
                if stderr and not (case.get("allow_no_end_warning") and
                                   all("warning:" in line and ".END" in line for line in stderr.splitlines())):
                    problems.append("unexpected reference diagnostic despite zero exit")
            result["observedSymbols"] = symbols
            for name, expected in case.get("expected_symbols", {}).items():
                if symbols.get(name.upper()) != expected:
                    problems.append(f"symbol {name} differs from independent expectation")
        except (OSError, ValueError, KeyError) as error:
            problems.append(f"missing or invalid layout/symbol evidence: {error}")
    else:
        if result["returncode"] != 1:
            problems.append("expected diagnosed exit 1, not success or crash")
        diagnostic = case.get(kind + "_diagnostic")
        messages = re.findall(r"program\.asm:\d+:\s+([^\n]+)", logs, re.I)
        errors = [message for message in messages if not message.lower().startswith("warning:")]
        if kind == "owned":
            errors = [message for message in errors if message.lower().startswith("error")]
        if not errors:
            problems.append("rejection lacks an error located in the original input")
        if diagnostic and not any(diagnostic.lower() in message.lower() for message in errors):
            problems.append("expected located diagnostic not observed")
        if kind == "owned":
            preserved = all((work / name).is_file() and (work / name).read_bytes() == previous
                            for name, previous in Q.PREVIOUS.items())
            result["previousOutputsPreserved"] = preserved
            if not preserved:
                problems.append("rejected owned input modified earlier output")
    result["outputs"] = {p.name: Q.file_record(p) for p in work.iterdir()
                         if p.is_file() and not p.is_symlink() and p.name not in ("stdout.log", "stderr.log", "program.asm")}
    result["problems"], result["passed"] = problems, not problems
    Q.write_json(work / "result.json", result)
    return result


def write_failure_control(reference, stage, timeout):
    work = stage / "output-write-control"
    work.mkdir()
    source = b"\t.org 100h\n\tnop\n\t.end\n"
    (work / "program.asm").write_bytes(source)
    (work / "blocked.bin").mkdir()
    (work / "blocked.bin/previous").write_bytes(b"previous")
    result = Q.run_command([str(reference), "-t", "i8080", "-f", "00", "program.asm", "blocked.bin"], work, timeout)
    result["sourcePreserved"] = (work / "program.asm").is_file() and (work / "program.asm").read_bytes() == source
    result["destinationPreserved"] = ((work / "blocked.bin/previous").is_file()
                                      and (work / "blocked.bin/previous").read_bytes() == b"previous")
    result["writeErrorObserved"] = "cannot open file blocked.bin" in (work / "stderr.log").read_text()
    result["passed"] = (result["returncode"] == 1 and not result["termination"] and result["writeErrorObserved"]
                        and result["sourcePreserved"] and result["destinationPreserved"])
    Q.write_json(work / "result.json", result)
    return result


def qualify(package, owned_8080, owned_z80, output, timeout=10):
    if not math.isfinite(timeout) or not 0 < timeout <= 60:
        raise ValueError("timeout must be in (0,60] seconds")
    reference, manifest = check_package(package)
    owned = {cpu: path.resolve(strict=True) for cpu, path in (("i8080", owned_8080), ("z80", owned_z80))}
    if any(not p.is_file() or not os.access(p, os.X_OK) for p in owned.values()):
        raise ValueError("missing executable owned assembler")
    cases = C.cases()
    for case in cases:
        validate_case(case)
    if not cases or len({c["id"] for c in cases}) != len(cases):
        raise ValueError("empty or duplicate requested oracle cohort")
    output = output.absolute()
    if os.path.lexists(output):
        raise FileExistsError(f"refusing to overwrite previous qualification: {output}")
    output.parent.mkdir(parents=True, exist_ok=True)
    stage = Path(tempfile.mkdtemp(prefix=f".{output.name}-staging-", dir=output.parent))
    try:
        identity = Q.git_identity()
        identity["runnerSha256"] = Q.sha256(Path(__file__).read_bytes())
        identity["fixtureSha256"] = Q.sha256((HERE / "uz80as_cases.py").read_bytes())
        identity["sharedRunnerSha256"] = Q.sha256((HERE / "qualify.py").read_bytes())
        identity["sharedZ80FixtureSha256"] = Q.sha256((HERE / "z80_cases.py").read_bytes())
        identity["assemblerSourceSha256"] = {cpu: Q.sha256((ROOT / f"src/cowasm/arch{arch}.cow").read_bytes())
                                             for cpu, arch in (("i8080", "8080"), ("z80", "z80"))}
        receipt = {"schemaVersion": 1, "scope": "A04b optional native reviewed-fixture Intel 8080/Z80 oracle",
                   "cowgol": identity, "sourcePin": PIN, "host": {"system": platform.system(),
                   "architecture": platform.machine(), "python": platform.python_version()},
                   "ownedExecutables": {cpu: {"path": str(p), **Q.file_record(p)} for cpu, p in owned.items()},
                   "referenceExecutable": {"path": str(reference), **Q.file_record(reference)},
                   "referenceFlags": {cpu: ["-t", cpu, "-f", "00"] for cpu in owned}, "cases": [],
                   "exclusions": ["production provider", "arbitrary source adaptation", "WASM qualification",
                                  "private corpus adoption", "guest execution", "physical hardware"]}
        Q.write_json(stage / "uz80as-manifest.json", manifest)
        Q.write_json(stage / "cases.json", cases)
        for case in cases:
            work = stage / case["id"]
            work.mkdir()
            row = {"id": case["id"], "cpu": case["cpu"], "category": case["category"],
                   "rationale": case["rationale"], "translationRules": case["translation_rules"],
                   "referenceLineToOriginal": case["line_map"],
                   "owned": assemble_case(case, "owned", owned[case["cpu"]], work / "owned", timeout),
                   "reference": assemble_case(case, "reference", reference, work / "reference", timeout)}
            row["passed"] = row["owned"]["passed"] and row["reference"]["passed"]
            row["strictByteComparison"] = (case["owned_status"] == case["reference_status"] == "success"
                                           and case.get("reference_hex", case["expected_hex"]) == case["expected_hex"])
            receipt["cases"].append(row)
            print(f"{'PASS' if row['passed'] else 'FAIL'} {case['id']}", flush=True)
        receipt["writeFailureControl"] = write_failure_control(reference, stage, timeout)
        receipt["summary"] = {"cases": len(cases), "passed": sum(r["passed"] for r in receipt["cases"]),
                              "strictByteComparisons": sum(r["passed"] and r["strictByteComparison"] for r in receipt["cases"]),
                              "sharedRejections": sum(c["owned_status"] == c["reference_status"] == "reject" for c in cases),
                              "characterizations": sum(c["category"] == "characterization" for c in cases),
                              "unsupported": sum(c["category"] == "unsupported" for c in cases)}
        receipt["passed"] = all(r["passed"] for r in receipt["cases"]) and receipt["writeFailureControl"]["passed"]
        Q.write_json(stage / "receipt.json", receipt)
        B.publish_directory(stage, output)
        return receipt
    except Exception as error:
        Q.write_json(stage / "fatal-error.json", {"passed": False, "type": type(error).__name__, "error": str(error)})
        print(f"failed attempt retained at {stage}", file=sys.stderr)
        raise


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--uz80as-package", required=True, type=Path)
    parser.add_argument("--owned-8080", required=True, type=Path)
    parser.add_argument("--owned-z80", required=True, type=Path)
    parser.add_argument("--output-dir", required=True, type=Path)
    parser.add_argument("--timeout", type=float, default=10)
    args = parser.parse_args()
    try:
        receipt = qualify(args.uz80as_package, args.owned_8080, args.owned_z80, args.output_dir, args.timeout)
    except (OSError, ValueError, RuntimeError, tarfile.TarError, subprocess.SubprocessError) as error:
        print(f"uz80as qualification failed: {error}", file=sys.stderr)
        return 2
    print(json.dumps(receipt["summary"], sort_keys=True))
    return 0 if receipt["passed"] else 1


if __name__ == "__main__":
    raise SystemExit(main())
