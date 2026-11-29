#!/usr/bin/env python3
"""Record real zmac before/after tests and assembler probes without hiding failures."""

import argparse
import hashlib
import json
import os
from pathlib import Path
import re
import subprocess
import sys


ROOT = Path(__file__).resolve().parents[1]
SUITE = ROOT / "tests/test_zmac_diagnostics.py"
EXPECTED_FAILURES = {
    "baseline": {"test_foreign_c_payloads_have_complete_diagnostics_without_startup_phase_error"},
    "first_fix": {"test_directive_error_without_listing_keeps_exact_line_at_eof",
                  "test_directive_error_without_listing_does_not_move_to_next_instruction"},
}
PROBES = [
    ("c_payload", "-z", True, '\torg 100h\n\tld sp, TOP+128\n'
     '\tsystem("stty -icanon");\n\tsystem("stty icanon");\nTOP:\n'),
    ("x86_payload", "-z", True, "\torg 100h\n\tld sp, TOP+128\n"
     "\tpushl (ws+14)\n\tpushl (ws+18)\n\tcall *(ws+12)\n"
     "\tmovl %eax, (ws+22)\n\tpopl %eax\n\tpopl %eax\nTOP:\nws equ TOP+128\n"),
    ("late_conditional_error", "-z", True, "\torg 100h\n\tif enabled\n\tld ,\n"
     "\tendif\nenabled equ 1\n\tdb 0\n"),
    ("disappearing_conditional_error", "-z", True, "\torg 100h\n\tif !enabled\n"
     "\tld ,\n\tendif\nenabled equ 1\n\tdb 0\n"),
    ("endif_at_eof", "-z", False, "\torg 100h\n\tdb 0\n\tendif\n"),
    ("endif_before_instruction", "-z", False, "\torg 100h\n\tendif\n\tdb 0\n"),
    ("valid_forward_z80", "-z", True, "\torg 100h\n\tld sp, TOP+128\n"
     "\tjp done\n\tdb 0\ndone:\n\tret\nTOP:\n"),
    ("valid_forward_8080", "-8", True, "\torg 100h\n\tlxi sp, TOP+128\n"
     "\tjmp done\n\tdb 0\ndone:\n\tret\nTOP:\n"),
    ("undeclared_symbol", "-z", True, "\torg 100h\n\tjp missing\n"),
    ("real_phase_error", "-z", True, "\torg 100h\nalpha equ beta+1\n"
     "beta equ alpha+1\n\tdw alpha\n"),
]


def fingerprint(path):
    data = path.read_bytes()
    return {"path": str(path), "bytes": len(data),
            "sha256": hashlib.sha256(data).hexdigest()}


def run(command, cwd, *, env=None, timeout=30):
    record = {"command": command, "cwd": str(cwd)}
    try:
        result = subprocess.run(command, cwd=cwd, env=env, capture_output=True,
                                text=True, errors="replace", timeout=timeout)
        record.update(exit=result.returncode, stdout=result.stdout, stderr=result.stderr)
    except subprocess.TimeoutExpired as error:
        decode = lambda value: value.decode("utf-8", "replace") if isinstance(value, bytes) else value or ""
        record.update(exit=None, timeout_seconds=timeout,
                      stdout=decode(error.stdout), stderr=decode(error.stderr))
    except OSError as error:
        record.update(exit=None, stdout="", stderr="", process_error=str(error))
    return record


def save(path, evidence):
    temporary = path.with_name(path.name + ".tmp")
    with temporary.open("w", encoding="utf-8") as handle:
        json.dump(evidence, handle, indent=2, sort_keys=True)
        handle.write("\n")
        handle.flush()
        os.fsync(handle.fileno())
    temporary.replace(path)
    descriptor = os.open(path.parent, os.O_RDONLY)
    try:
        os.fsync(descriptor)
    finally:
        os.close(descriptor)


def assignments(parser, values, option):
    pairs = [value.split("=", 1) for value in values]
    if any(len(pair) != 2 or not all(pair) for pair in pairs):
        parser.error(f"{option} requires NAME=VALUE")
    result = dict(pairs)
    if len(result) != len(pairs) or set(result) != {"baseline", "first_fix", "fixed"}:
        parser.error(f"{option} requires exactly baseline, first_fix and fixed")
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    for name in ("variant", "source", "revision"):
        parser.add_argument("--" + name, action="append", required=True)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    binaries = assignments(parser, args.variant, "--variant")
    sources = assignments(parser, args.source, "--source")
    revisions = assignments(parser, args.revision, "--revision")
    output = args.output.resolve()
    if output.exists():
        parser.error(f"refusing to replace earlier evidence: {output}")
    binaries = {name: Path(value).resolve() for name, value in binaries.items()}
    sources = {name: Path(value).resolve() for name, value in sources.items()}
    for name, binary in binaries.items():
        if not binary.is_file() or not os.access(binary, os.X_OK) or not sources[name].is_file():
            parser.error(f"{name}: executable binary and source file are required")
    output.parent.mkdir(parents=True, exist_ok=True)
    evidence = {"schema_version": 1, "status": "running", "command": [sys.executable, *sys.argv],
                "python": sys.version, "suite": fingerprint(SUITE), "recorder": fingerprint(Path(__file__)),
                "github_run_id": os.environ.get("GITHUB_RUN_ID"),
                "github_run_attempt": os.environ.get("GITHUB_RUN_ATTEMPT"), "variants": {}}
    save(output, evidence)
    for name in ("baseline", "first_fix", "fixed"):
        directory = output.parent / name
        directory.mkdir(parents=True, exist_ok=True)
        variant = {"revision": revisions[name], "source": fingerprint(sources[name]),
                   "binary": fingerprint(binaries[name]), "probes": {}}
        evidence["variants"][name] = variant
        tests = run([sys.executable, str(SUITE), "-v"], ROOT,
                    env={**os.environ, "ZMAC": str(binaries[name])}, timeout=180)
        tests["environment"] = {"ZMAC": str(binaries[name])}
        transcript = tests["stdout"] + tests["stderr"]
        log = directory / "tests.log"
        log.write_text(transcript, encoding="utf-8")
        counts = re.findall(r"(?m)^Ran (\d+) tests? in ", transcript)
        tests["test_count"] = int(counts[0]) if len(counts) == 1 else None
        tests["failed_tests"] = sorted(set(re.findall(r"(?m)^FAIL: (\w+) ", transcript)))
        tests["error_tests"] = re.findall(r"(?m)^ERROR: (.+)$", transcript)
        tests["skipped"] = bool(re.search(r"\bskipped=", transcript))
        tests["log"] = fingerprint(log)
        variant["tests"] = tests
        save(output, evidence)
        for probe_name, mode, listing, source_text in PROBES:
            work = directory / probe_name
            work.mkdir(exist_ok=False)
            source, image = work / "program.asm", work / "program.cim"
            source.write_text(source_text, encoding="utf-8")
            command = [str(binaries[name]), "-j", "-m", mode, "-o", str(image)]
            if listing:
                command += ["-o", str(work / "program.lst")]
            probe = run(command + [str(source)], work)
            located = re.findall(r"(?m)^" + re.escape(str(source)) + r"\((\d+)\) : (.+)$", probe["stderr"])
            reported = re.findall(r"(?m)^(\d+) errors \(see listing if no diagnostics appeared here\)$",
                                  probe["stderr"])
            probe.update(source_text=source_text, source=fingerprint(source), listing_requested=listing,
                         located_diagnostics=[{"line": int(line), "message": message} for line, message in located],
                         located_error_count=len(located), reported_error_counts=[int(x) for x in reported],
                         binary={"exists": image.is_file(), **(fingerprint(image) if image.is_file() else {})})
            variant["probes"][probe_name] = probe
            save(output, evidence)
    issues = []
    fixed = evidence["variants"]["fixed"]["tests"]
    if fixed["exit"] != 0 or not fixed["test_count"] or fixed["failed_tests"] or fixed["error_tests"] or fixed["skipped"]:
        issues.append("fixed variant did not pass a nonempty complete test suite")
    for name, expected in EXPECTED_FAILURES.items():
        tests = evidence["variants"][name]["tests"]
        if (tests["exit"] != 1 or tests["test_count"] != fixed["test_count"]
                or tests["error_tests"] or tests["skipped"] or not expected <= set(tests["failed_tests"])):
            issues.append(f"{name} did not reproduce the expected named assertion failures")
    for name, variant in evidence["variants"].items():
        for probe_name, probe in variant["probes"].items():
            if probe["exit"] is None:
                issues.append(f"{name}/{probe_name} did not complete")
    evidence.update(status="passed" if not issues else "failed", validation_errors=issues,
                    expected_failed_tests={name: sorted(tests) for name, tests in EXPECTED_FAILURES.items()})
    save(output, evidence)
    for name, variant in evidence["variants"].items():
        tests = variant["tests"]
        print(f"{name}: {tests['test_count']} tests, exit {tests['exit']}, "
              f"{len(tests['failed_tests'])} failing methods; {len(variant['probes'])} probes")
    for issue in issues:
        print(issue, file=sys.stderr)
    return 1 if issues else 0


if __name__ == "__main__":
    raise SystemExit(main())
