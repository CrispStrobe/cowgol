#!/usr/bin/env python3
"""Qualify Cowgol's ACK EM44 backend (doc/ack-em-backend.md).

Static checks compile small programs to readable EM and inspect the code
the backend chose. Live checks build every program of the normal Cowgol test
suite (tests/build.py TESTS) to EM, link it with ACK's external-EM ingress and
require the exact expected output on ACK's EM interpreter and, when a runner
is given, on native linux386 built from the same EM module.
"""

import argparse
import ast
import hashlib
import importlib.util
import json
from pathlib import Path
import re
import subprocess
import sys
import tempfile

ROOT = Path(__file__).resolve().parents[2]
HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("build_em", ROOT / "scripts/build-em.py")
build_em = importlib.util.module_from_spec(spec)
spec.loader.exec_module(build_em)


def suite():
    """The normal suite's program list, read from tests/build.py without importing it."""
    tree = ast.parse((ROOT / "tests/build.py").read_text())
    for node in tree.body:
        if isinstance(node, ast.Assign) and getattr(node.targets[0], "id", None) == "TESTS":
            return [item.value for item in node.value.elts]
    raise SystemExit("tests/build.py has no TESTS list")


def instructions(module):
    return [line.split()[0] for line in module.splitlines() if line.startswith(" ") and line.split()]


# name -> (source, checks over the emitted EM text)
STATIC = {
    "narrow-add-wraps": (
        "sub f(a: uint8, b: uint8): (c: uint8) is c := a + b; end sub;\n"
        "var c: uint8 := f(200, 100);\n",
        lambda em, ops: "adu" in ops and " loc 255\n and 4\n" in em and "adi" not in ops),
    "word-signed-division-uses-wrapping-helper": (
        "var a: int32 := -7; var b: int32 := 2; var c: int32 := a / b; var d: int32 := a % b;\n",
        lambda em, ops: " cal $cow_dvs4\n" in em and " cal $cow_rms4\n" in em and "dvi" not in
        em.split(" pro $cow_dvs4")[0]),
    "negation-avoids-trapping-ngi": (
        "var a: int32 := 5; var b: int32 := -a;\n",
        lambda em, ops: "ngi" not in ops and "sbu" in ops),
    "signed-byte-compare-sign-extends": (
        "sub f(a: int8, b: int8): (c: uint8) is c := 0; if a < b then c := 1; end if; end sub;\n"
        "var c: uint8 := f(-1, 1);\n",
        lambda em, ops: " loc 128\n xor 4\n loc 128\n sbi 4\n" in em and "blt" in ops),
    "workspace-call-has-no-em-arguments": (
        "sub f(x: uint32): (y: uint32) is y := x + 1; end sub; var r: uint32 := f(41);\n",
        lambda em, ops: "cai" in ops and "lpi" in ops and re.search(r" pro \$f\d+_f,", em) is not None),
    "strings-are-read-only-data": (
        "var s: [uint8] := \"hi\\n\";\n",
        lambda em, ops: re.search(r"\n rom 'hi\\012\\000'\n", em) is not None),
    "case-selector-uses-a-local": (
        "var a: uint8 := 2; case a is when 1: a := 3; when 2: a := 4; end case;\n",
        lambda em, ops: " stl -4\n" in em and " lol -4\n" in em),
}


def static_checks(bindir, work, report):
    failures = []
    for name, (source, check) in STATIC.items():
        program = work / (name + ".cow")
        program.write_text("include \"cowgol.coh\";\n" + source)
        module = work / (name + ".e")
        try:
            build_em.compile_em(program, module, bindir, work=work)
            em = module.read_text()
            ok = bool(check(em, instructions(em)))
            detail = ""
        except build_em.BuildError as error:
            ok, detail = False, str(error)[-500:]
        report["static"].append({"name": name, "pass": ok, "detail": detail})
        if not ok:
            failures.append("static:" + name)
    return failures


def live_checks(args, work, report):
    failures = []
    interpreter = build_em.interpreter_for(args.ack)
    targets = [("em44", [interpreter])]
    if args.runner:
        targets.append(("linux386", [args.runner]))
    programs = [(name, ROOT / "tests") for name in suite()]
    programs += [(path.name[:-len(".test.cow")], HERE) for path in sorted(HERE.glob("*.test.cow"))]
    if args.only:
        programs = [item for item in programs if item[0] in args.only]
    for name, directory in programs:
        source = directory / (name + ".test.cow")
        # Some .good files use CRLF; the other testers compare text lines too.
        expected = (directory / (name + ".good")).read_bytes().replace(b"\r\n", b"\n")
        module = work / (name + "-cowgol.e")
        # A sibling C module is linked in by ACK (mixed-language programs).
        extra = [path for path in [directory / (name + ".c")] if path.exists()]
        entry = {"name": name, "results": {}}
        report["live"].append(entry)
        try:
            build_em.compile_em(source, module, args.bindir, [ROOT / "tests"], work=work)
            entry["emSha256"] = hashlib.sha256(module.read_bytes()).hexdigest()
        except build_em.BuildError as error:
            entry["results"]["compile"] = {"pass": False, "detail": str(error)[-800:]}
            failures.append(name + ":compile")
            continue
        for target, runner in targets:
            for optimize in (False, True) if target == "linux386" else (False,):
                key = target + ("-O" if optimize else "")
                image = work / ("%s.%s" % (name, key))
                try:
                    build_em.ack_build(args.ack, module, image, target, optimize, extra)
                    result = subprocess.run([str(x) for x in runner + [image]], cwd=work,
                                            capture_output=True, timeout=60, stdin=subprocess.DEVNULL)
                    ok = result.returncode == 0 and result.stdout == expected
                    detail = "" if ok else "exit %d\n%s" % (result.returncode, (
                        result.stdout.decode(errors="replace") + result.stderr.decode(errors="replace"))[-600:])
                except (build_em.BuildError, subprocess.TimeoutExpired) as error:
                    ok, detail = False, str(error)[-800:]
                entry["results"][key] = {"pass": ok, "detail": detail}
                if not ok:
                    failures.append(name + ":" + key)
    return failures


def main():
    parser = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    parser.add_argument("--bindir", type=Path, default=ROOT / "bin")
    parser.add_argument("--ack", type=Path, help="ACK driver with em44 (and linux386) platforms")
    parser.add_argument("--runner", type=Path, help="linux386 runner such as qemu-i386")
    parser.add_argument("--only", action="append", help="run only these suite programs")
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    args.output.mkdir(parents=True, exist_ok=True)
    report = {"static": [], "live": []}
    with tempfile.TemporaryDirectory(dir=args.output) as work:
        work = Path(work)
        failures = static_checks(args.bindir, work, report)
        if args.ack:
            failures += live_checks(args, work, report)
    report["failures"] = failures
    (args.output / "report.json").write_text(json.dumps(report, indent=1) + "\n")
    for item in report["static"]:
        print("%s static %s %s" % ("PASS" if item["pass"] else "FAIL", item["name"], item["detail"]))
    for entry in report["live"]:
        for key, result in entry["results"].items():
            print("%s %s %s %s" % ("PASS" if result["pass"] else "FAIL", entry["name"], key,
                                   result["detail"].replace("\n", " | ")[:300]))
    live = sum(len(entry["results"]) for entry in report["live"])
    print("cowgol-em: %d static, %d live, %d failed" % (len(report["static"]), live, len(failures)))
    return 1 if failures else 0


if __name__ == "__main__":
    sys.exit(main())
