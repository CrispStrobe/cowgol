#!/usr/bin/env python3
"""Qualify Cowgol's ACK EM backends, EM44 and EM22 (doc/ack-em-backend.md).

Static checks compile small programs to readable EM and inspect the code
the backend chose. Live checks build every program of the normal Cowgol test
suite (tests/build.py TESTS) to EM, link it with ACK's external-EM ingress and
require the exact expected output on ACK's EM interpreter and, when a runner
is given, on the model's native target (EM44: linux386; EM22: 8080 CP/M)
built from the same EM module.
"""

import argparse
import ast
import hashlib
import importlib.util
import json
import os
from pathlib import Path
import re
import select
import signal
import subprocess
import sys
import tempfile
import time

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

STATIC22 = {
    "byte-add-wraps-in-a-word": (
        "sub f(a: uint8, b: uint8): (c: uint8) is c := a + b; end sub;\n"
        "var c: uint8 := f(200, 100);\n",
        lambda em, ops: " adu 2\n loc 255\n and 2\n" in em and "adi" not in ops),
    "int32-is-a-two-word-value": (
        "sub f(a: uint32): (b: uint32) is b := a + 70000; end sub; var b: uint32 := f(1);\n",
        lambda em, ops: " ldc 70000\n" in em and " adu 4\n" in em and " loi 4\n" in em),
    "pointers-are-one-word": (
        "var x: uint8[2]; var p: [uint8] := &x[1]; [p] := 1;\n",
        lambda em, ops: re.search(r" lae cws\+\d+\n lae cws\+\d+\n sti 2\n", em) is not None
        and re.search(r" loc 1\n lae cws\+\d+\n loi 2\n sti 1\n", em) is not None),
    "signed-division-uses-wrapping-helpers": (
        "var a: int16 := -7; var b: int16 := 2; var c: int16 := a / b; var d: int16 := a % b;\n"
        "var e: int32 := -7; var f: int32 := 2; var g: int32 := e / f; var h: int32 := e % f;\n",
        lambda em, ops: all(" cal $%s\n" % h in em for h in ("cow_dvs2", "cow_rms2", "cow_dvs4", "cow_rms4"))
        and "dvi" not in em.split(" pro $cow_dvs2")[0] and "rmi" not in em.split(" pro $cow_dvs2")[0]),
    "negation-avoids-trapping-ngi": (
        "var a: int32 := 5; var b: int32 := -a; var c: int16 := 5; var d: int16 := -c;\n",
        lambda em, ops: "ngi" not in ops and " ldc 0\n exg 4\n sbu 4\n" in em and " loc 0\n exg 2\n sbu 2\n" in em),
    "signed-byte-compare-sign-extends": (
        "sub f(a: int8, b: int8): (c: uint8) is c := 0; if a < b then c := 1; end if; end sub;\n"
        "var c: uint8 := f(-1, 1);\n",
        lambda em, ops: " loc 128\n xor 2\n loc 128\n sbi 2\n" in em and "blt" in ops),
    "int32-compare-uses-cmi": (
        "sub f(a: int32, b: int32): (c: uint8) is c := 0; if a < b then c := 1; end if; end sub;\n"
        "var c: uint8 := f(-1, 1);\n",
        lambda em, ops: " cmi 4\n zlt *" in em),
    "narrowing-cannot-overflow": (
        "var a: uint32 := 70000; var b: uint16 := a as uint16;\n",
        lambda em, ops: " ldc 65535\n and 4\n loc 4\n loc 2\n cuu\n" in em),
    "frames-hold-only-used-case-slots": (
        "sub g(a: uint8) is case a is when 1: a := 3; when 2: a := 4; end case; end sub;\n"
        "sub h(a: uint8): (b: uint8) is b := a; end sub;\n"
        "g(2); var b: uint8 := h(1);\n",
        lambda em, ops: re.search(r" pro \$f\d+_g\n", em) is not None and " stl -4\n" in em
        and re.search(r" pro \$f\d+_g\n(?:(?! end ).*\n)* end 4\n", em) is not None
        and re.search(r" pro \$f\d+_h\n(?:(?! end ).*\n)* end 0\n", em) is not None),
}
# model -> (static checks, interpreter target, native target)
MODEL_CHECKS = {"em44": (STATIC, "em44", "linux386"), "em22": (STATIC22, "em22", "cpm")}
# tests/em programs whose inline EM and C ABI belong to one model.
MODEL_PROGRAMS = {"interop": "em44", "interop22": "em22"}
# Programs a destination cannot run: pc86 is a bare boot image without files.
TARGET_EXCLUSIONS = {"pc86": {"files"}}
# pc86 boots from a floppy image and ends in a terminal loop (ACK
# doc/EXTERNAL-EM.md): require the exact banner and halt marker, then stop.
PC86_BANNER = re.compile(rb"\AACKBOOT\n\r\.+\n\rRunning\.\n\r")
PC86_HALT = b"\n\rHalted.\n\r"
PC86_OUTPUT_LIMIT = 64 * 1024


def run_pc86(emulator, image, cwd, timeout=60):
    """Return (program console bytes or None, raw output)."""
    try:
        process = subprocess.Popen([str(emulator), str(image)], cwd=cwd, stdin=subprocess.DEVNULL,
                                   stdout=subprocess.PIPE, stderr=subprocess.PIPE,
                                   start_new_session=True)
    except OSError as error:
        return None, ("pc86 runner could not start: %s" % error).encode()[:PC86_OUTPUT_LIMIT]
    output, error = bytearray(), bytearray()
    streams = {process.stdout: output, process.stderr: error}
    deadline, failure, stopped = time.monotonic() + timeout, None, False
    try:
        while streams and PC86_HALT not in output:
            remaining = deadline - time.monotonic()
            if remaining <= 0:
                failure = b"pc86 runner timed out"
                break
            ready, _, _ = select.select(list(streams), [], [], min(0.2, remaining))
            for stream in ready:
                chunk = os.read(stream.fileno(), 4096)
                if not chunk:
                    del streams[stream]
                else:
                    streams[stream].extend(chunk)
            if len(output) + len(error) > PC86_OUTPUT_LIMIT:
                failure = b"pc86 runner exceeded the output limit"
                break
    finally:
        # A successful pc86 program loops in the boot loader. Stop its own
        # session, including a runner wrapper's children, then retain BOTH
        # drained streams. Bytes after the halt marker must not disappear.
        stopped = process.poll() is None
        try:
            os.killpg(process.pid, signal.SIGKILL)
        except ProcessLookupError:
            pass
        tail, diagnostics = process.communicate()
        output.extend(tail)
        error.extend(diagnostics)
    if len(output) + len(error) > PC86_OUTPUT_LIMIT:
        failure = b"pc86 runner exceeded the output limit"
    intentional_stop = stopped and process.returncode == -signal.SIGKILL
    if process.returncode != 0 and not intentional_stop:
        failure = ("pc86 runner exited with status %d" % process.returncode).encode()
    raw = bytes(output + error)[:PC86_OUTPUT_LIMIT]
    if failure:
        raw += b"\n" + failure
    banner = PC86_BANNER.match(output)
    if failure or error or not banner or not output.endswith(PC86_HALT):
        return None, raw
    return bytes(output[banner.end():-len(PC86_HALT)]), raw


def static_checks(bindir, work, report, model="em44"):
    failures = []
    for name, (source, check) in MODEL_CHECKS[model][0].items():
        program = work / (name + ".cow")
        program.write_text("include \"cowgol.coh\";\n" + source)
        module = work / (name + ".e")
        try:
            build_em.compile_em(program, module, bindir, work=work, model=model)
            em = module.read_text()
            ok = bool(check(em, instructions(em)))
            detail = ""
        except build_em.BuildError as error:
            ok, detail = False, str(error)[-500:]
        report["static"].append({"name": name, "pass": ok, "detail": detail})
        if not ok:
            failures.append("static:" + name)
    return failures


# cowfe -g: one EM lin per statement line of the main source file. A line
# without code (sub headers, `end loop`) has none; a loop head runs its line
# again because the lin follows the loop label.
LINES_PROGRAM = """include "cowgol.coh";

sub square(n: uint16): (r: uint16) is
    r := n * n;
end sub;

var i: uint16 := 1;
var total: uint16 := 0;
while i <= 3 loop
    total := total + square(i);
    i := i + 1;
end loop;
print_i16(total);
print_nl();
"""
LINES_STATIC = [4, 7, 8, 9, 10, 11, 13, 14]
LINES_TRACE = [7, 8, 9] + [10, 4, 11, 9] * 3 + [13, 14]
LINE_STOP = re.compile(r"line stop: event (\d+), instructions \d+, line (\d+), frame (\d+)")


def line_static_checks(bindir, work, report, model):
    """-g emits the source file's statement lines, and only with -g."""
    failures = []
    program = work / "lines.cow"
    program.write_text(LINES_PROGRAM)
    for lines in (True, False):
        name = "lines-emitted" if lines else "no-lines-without-g"
        module = work / ("lines-%d.e" % lines)
        try:
            build_em.compile_em(program, module, bindir, work=work, model=model, lines=lines)
            emitted = [int(line.split()[1]) for line in module.read_text().splitlines()
                       if line.split()[:1] == ["lin"]]
            ok = emitted == (LINES_STATIC if lines else [])
            detail = "" if ok else "lin %s" % emitted
        except build_em.BuildError as error:
            ok, detail = False, str(error)[-500:]
        report["static"].append({"name": name, "pass": ok, "detail": detail})
        if not ok:
            failures.append("static:" + name)
    return failures


def line_live_checks(args, work, report):
    """Stepping into from every event on ACK's em_int reproduces the line trace."""
    interpreter = build_em.interpreter_for(args.ack)
    program = work / "lines.cow"
    program.write_text(LINES_PROGRAM)
    module, image = work / "lines-live.e", work / "lines.em"
    entry = {"name": "line-stops", "results": {}}
    try:
        build_em.compile_em(program, module, args.bindir, work=work, model=args.model, lines=True)
        build_em.ack_build(args.ack, module, image, MODEL_CHECKS[args.model][1])
    except build_em.BuildError as error:
        entry["results"]["compile"] = {"pass": False, "detail": str(error)[-800:]}
        report["live"].append(entry)
        return ["line-stops:compile"]
    trace, frames = [], []
    for skip in range(len(LINES_TRACE) + 1):
        result = subprocess.run([str(interpreter), "-E%d" % skip, "-Si", str(image)], cwd=work,
                                capture_output=True, timeout=60, stdin=subprocess.DEVNULL)
        if skip == 0 and result.returncode == 1 and b"bad option" in result.stderr:
            report["skipped"].append({"name": "line-stops", "reason": "em_int has no line stops (-E/-S)"})
            return []
        stop = LINE_STOP.search(result.stderr.decode(errors="replace"))
        if not stop:
            break
        trace.append(int(stop.group(2)))
        frames.append(int(stop.group(3)))
    ok = trace == LINES_TRACE and result.returncode == 0 and result.stdout.strip() == b"14"
    entry["results"]["step-into"] = {"pass": ok, "detail": "" if ok else "trace %s" % trace}
    callee = {frame for line, frame in zip(trace, frames) if line == 4}
    deeper = len(callee) == 1 and frames and min(callee) < frames[0]
    entry["results"]["callee-frame"] = {"pass": bool(deeper), "detail": "" if deeper else str(frames)}
    report["live"].append(entry)
    return ["line-stops:" + key for key, value in entry["results"].items() if not value["pass"]]


def prepare_dos86(ack_source, ack, dosbox, directory, dependency_receipt=None):
    """Load the selected ACK harness and build its guest-status launcher once."""
    spec = importlib.util.spec_from_file_location(
        "ack_dos_execution", ack_source.resolve() / "scripts/dos_execution.py")
    dos = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(dos)
    runner = dos.prepare_dos86_runner(ack.resolve(), dosbox.resolve(), "dosbox-x", directory, 60,
                                      dependency_receipt=dependency_receipt)
    return dos, runner


def live_checks(args, work, report):
    failures = []
    interpreter = build_em.interpreter_for(args.ack)
    _, vm_target, native_target = MODEL_CHECKS[args.model]
    targets = [(vm_target, [interpreter])]
    if args.runner:
        targets.append((native_target, [args.runner.resolve()]))
    if args.pc86_runner:
        if args.model != "em22":
            raise SystemExit("--pc86-runner applies to the em22 model")
        targets.append(("pc86", [args.pc86_runner.resolve()]))
    dos = None
    if args.dosbox:
        if args.model != "em22" or not args.ack_source:
            raise SystemExit("--dosbox applies to the em22 model and needs --ack-source")
        dos, dos_runner = prepare_dos86(args.ack_source, args.ack, args.dosbox, work / "dos-runner")
        targets.append(("msdos86", [args.dosbox.resolve()]))
    programs = [(name, ROOT / "tests") for name in suite()]
    programs += [(path.name[:-len(".test.cow")], HERE) for path in sorted(HERE.glob("*.test.cow"))]
    for name, _ in programs:
        if MODEL_PROGRAMS.get(name, args.model) != args.model:
            report["skipped"].append({"name": name, "model": MODEL_PROGRAMS[name]})
    programs = [item for item in programs if MODEL_PROGRAMS.get(item[0], args.model) == args.model]
    if args.only:
        programs = [item for item in programs if item[0] in args.only]
    for name, directory in programs:
        source = directory / (name + ".test.cow")
        module = work / (name + "-cowgol.e")
        # A sibling C module is linked in by ACK (mixed-language programs).
        extra = [path for path in [directory / (name + ".c")] if path.exists()]
        entry = {"name": name, "results": {}}
        report["live"].append(entry)
        try:
            build_em.compile_em(source, module, args.bindir, [ROOT / "tests"], work=work, model=args.model)
            entry["emSha256"] = hashlib.sha256(module.read_bytes()).hexdigest()
        except build_em.BuildError as error:
            entry["results"]["compile"] = {"pass": False, "detail": str(error)[-800:]}
            failures.append(name + ":compile")
            continue
        for target, runner in targets:
            # Some .good files use CRLF; the other testers compare text lines
            # too. <name>.<target>.good declares a target's own behaviour.
            good = directory / ("%s.%s.good" % (name, target))
            if not good.exists():
                good = directory / (name + ".good")
            expected = good.read_bytes().replace(b"\r\n", b"\n")
            if target == "cpm":
                expected = expected.replace(b"\n", b"\r\n")  # ACK's CP/M console
            elif target == "pc86":
                expected = expected.replace(b"\n", b"\n\r")  # pc86 BIOS console
            if name in TARGET_EXCLUSIONS.get(target, ()):
                report["skipped"].append({"name": name, "target": target})
                continue
            for optimize in (False, True) if target != vm_target else (False,):
                key = target + ("-O" if optimize else "")
                image = work / ("%s.%s" % (name, key))
                try:
                    build_em.ack_build(args.ack, module, image, target, optimize, extra)
                    if target == "msdos86":
                        executed = dos.execute_dos86_artifact(
                            image, expected.decode(), dos_runner, work / ("%s.%s-dos" % (name, key)), 60)
                        ok = executed["status"] == "passed"
                        detail = "" if ok else "DOS result %s: %s %s" % (
                            executed.get("dosResultHex"), "; ".join(executed["errors"]),
                            (executed.get("stdout") or "")[-400:])
                    elif target == "pc86":
                        body, raw = run_pc86(runner[0], image, work)
                        ok = body == expected
                        detail = "" if ok else ("no banner/halt: " if body is None else "") + \
                            raw.decode(errors="replace")[-600:]
                    else:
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
    parser.add_argument("--model", choices=sorted(MODEL_CHECKS), default="em44")
    parser.add_argument("--ack", type=Path, help="ACK driver with the model's platforms "
                        "(em44 and linux386, or em22 and cpm)")
    parser.add_argument("--runner", type=Path, help="native runner: qemu-i386 for em44, "
                        "a CP/M emulator such as ACK's plat/cpm/emu for em22")
    parser.add_argument("--dosbox", type=Path, help="em22 only: ACK's hash-pinned DOSBox-X "
                        "(scripts/fetch-dos-test-deps.py), which runs each program as an MS-DOS .COM")
    parser.add_argument("--ack-source", type=Path, help="ACK source tree providing "
                        "scripts/dos_execution.py and its launcher (with --dosbox)")
    parser.add_argument("--pc86-runner", type=Path, help="em22 only: ACK's plat/pc86/emu, which "
                        "boots each program as an 8086 floppy image")
    parser.add_argument("--only", action="append", help="run only these suite programs")
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    args.output.mkdir(parents=True, exist_ok=True)
    report = {"model": args.model, "static": [], "live": [], "skipped": []}
    with tempfile.TemporaryDirectory(dir=args.output) as work:
        work = Path(work)
        failures = static_checks(args.bindir, work, report, args.model)
        failures += line_static_checks(args.bindir, work, report, args.model)
        if args.ack:
            failures += live_checks(args, work, report)
            failures += line_live_checks(args, work, report)
    report["failures"] = failures
    (args.output / "report.json").write_text(json.dumps(report, indent=1) + "\n")
    for item in report["static"]:
        print("%s static %s %s" % ("PASS" if item["pass"] else "FAIL", item["name"], item["detail"]))
    for entry in report["live"]:
        for key, result in entry["results"].items():
            print("%s %s %s %s" % ("PASS" if result["pass"] else "FAIL", entry["name"], key,
                                   result["detail"].replace("\n", " | ")[:300]))
    live = sum(len(entry["results"]) for entry in report["live"])
    print("cowgol-em %s: %d static, %d live, %d failed" % (args.model, len(report["static"]), live,
                                                            len(failures)))
    return 1 if failures else 0


if __name__ == "__main__":
    sys.exit(main())
