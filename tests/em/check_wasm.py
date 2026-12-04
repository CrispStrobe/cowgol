#!/usr/bin/env python3
"""Qualify the browser path: Cowgol EM WASM tools plus ACK's WASM package.

Every live program of tests/em/check.py is compiled to readable EM by the
packaged WASM stages (scripts/build-em-wasm-tools.py) and built by ACK's WASM
compiler through its externalEm ingress, then executed by ACK's WASM EM
interpreter (em44, em22) and CP/M runner (cpm), all in Node (wasm-chain.mjs).
With --native-bindir the EM must equal the native stages' output byte for
byte. pc86 images run on --pc86-runner, linux386 executables on
--linux386-runner; without a runner their images are only built and checked.
msdos86 images are built and checked; tests/em/check.py --dosbox runs them.

Programs linked with a C module (interop, interop22) need ACK's C compiler
beside the EM and are reported as skipped here.
"""

import argparse
import importlib.util
import json
from pathlib import Path
import subprocess
import sys
import tempfile

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
spec = importlib.util.spec_from_file_location("cowgol_em_check", HERE / "check.py")
check = importlib.util.module_from_spec(spec)
spec.loader.exec_module(check)
build_em, em_image = check.build_em, check.build_em._image
# model -> (ACK targets, of which the WASM runners execute these)
TARGETS = {"em44": (("em44", "linux386"), {"em44"}), "em22": (("em22", "cpm", "pc86", "msdos86"), {"em22", "cpm"})}


def programs():
    found = [(name, ROOT / "tests") for name in check.suite()]
    found += [(path.name[:-len(".test.cow")], HERE) for path in sorted(HERE.glob("*.test.cow"))]
    return found


def expected_output(directory, name, target):
    good = directory / ("%s.%s.good" % (name, target))
    if not good.exists():
        good = directory / (name + ".good")
    expected = good.read_bytes().replace(b"\r\n", b"\n")
    if target == "cpm":
        expected = expected.replace(b"\n", b"\r\n")  # ACK's CP/M console
    elif target == "pc86":
        expected = expected.replace(b"\n", b"\n\r")  # pc86 BIOS console
    return expected


def include_files():
    # Native compilation searches tests/ and, as its working directory, the
    # repository root; ship every header those two places can supply.
    return {path.relative_to(ROOT).as_posix(): path.read_text()
            for path in sorted((ROOT / "tests").rglob("*.coh"))}


def make_plan(args, model, work):
    targets, executed = TARGETS[model]
    plan = {"cowgolPackage": str(args.cowgol_package.resolve()), "ackPackage": str(args.ack_package.resolve()),
            "output": str(work), "programs": []}
    skipped, files = [], include_files()
    for name, directory in programs():
        if args.only and name not in args.only:
            continue
        if check.MODEL_PROGRAMS.get(name, model) != model:
            continue
        if (directory / (name + ".c")).exists():
            skipped.append({"name": name, "model": model, "reason": "linked with a C module"})
            continue
        source = directory / (name + ".test.cow")
        entry = {"name": name, "model": model, "filename": source.relative_to(ROOT).as_posix(),
                 "source": source.read_text(), "files": files, "includePaths": ["tests", "."], "targets": []}
        for target in targets:
            if name in check.TARGET_EXCLUSIONS.get(target, ()):
                skipped.append({"name": name, "target": target, "reason": "destination exclusion"})
                continue
            expected = expected_output(directory, name, target)
            for optimize in (False, True) if target != model else (False,):
                entry["targets"].append({"target": target, "optimize": optimize,
                                         "expected": expected.decode("latin1") if target in executed else None})
        plan["programs"].append((entry, directory))
    return plan, skipped


def finish(args, model, plan, results):
    """Native EM equality, image validation and the external runners."""
    failures = []
    directories = {entry["name"]: directory for entry, directory in plan}
    for entry in results:
        name, directory = entry["name"], directories[entry["name"]]
        if args.native_bindir and "emFile" in entry:
            native = Path(entry["emFile"]).with_suffix(".native.e")
            try:
                build_em.compile_em(directory / (name + ".test.cow"), native, args.native_bindir,
                                    [ROOT / "tests"], model=model)
                same = native.read_bytes() == Path(entry["emFile"]).read_bytes()
                entry["results"]["native-em"] = {"pass": same, "detail": "" if same else "WASM and native EM differ"}
            except build_em.BuildError as error:
                entry["results"]["native-em"] = {"pass": False, "detail": str(error)[-800:]}
        for key, result in entry["results"].items():
            target = key.removesuffix("-O")
            if not result.get("built"):
                continue
            image = Path(result["file"])
            try:
                em_image.validate_image(image, target)
            except ValueError as error:
                result["pass"], result["detail"] = False, "invalid %s image: %s" % (target, error)
                continue
            expected = expected_output(directory, name, target)
            if target == "pc86" and args.pc86_runner:
                body, raw = check.run_pc86(args.pc86_runner.resolve(), image, image.parent)
                result["pass"] = body == expected
                result["executed"] = True
                result["detail"] = "" if result["pass"] else ("no banner/halt: " if body is None else "") + \
                    raw.decode(errors="replace")[-600:]
            elif target == "linux386" and args.linux386_runner:
                image.chmod(0o755)
                run = subprocess.run([str(args.linux386_runner.resolve()), str(image)], cwd=image.parent,
                                     capture_output=True, timeout=60, stdin=subprocess.DEVNULL)
                result["pass"] = run.returncode == 0 and run.stdout == expected
                result["executed"] = True
                result["detail"] = "" if result["pass"] else "exit %d\n%s" % (
                    run.returncode, run.stdout.decode(errors="replace")[-600:])
        for key, result in entry["results"].items():
            if not result["pass"]:
                failures.append("%s:%s:%s" % (model, name, key))
    return failures


def main():
    parser = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    parser.add_argument("--cowgol-package", type=Path, required=True, help="scripts/build-em-wasm-tools.py output")
    parser.add_argument("--ack-package", type=Path, required=True, help="ACK's extracted WASM package")
    parser.add_argument("--model", choices=sorted(TARGETS) + ["all"], default="all")
    parser.add_argument("--native-bindir", type=Path, help="native stages: require byte-identical EM")
    parser.add_argument("--pc86-runner", type=Path, help="ACK's plat/pc86/emu emulator")
    parser.add_argument("--linux386-runner", type=Path, help="for example qemu-i386")
    parser.add_argument("--node", default="node")
    parser.add_argument("--output", type=Path, help="JSON report")
    parser.add_argument("--only", action="append", help="run only the named programs")
    args = parser.parse_args()
    report = {"live": [], "skipped": []}
    failures = []
    with tempfile.TemporaryDirectory(prefix="cowgol-em-wasm-check-") as temporary:
        for model in sorted(TARGETS) if args.model == "all" else [args.model]:
            work = Path(temporary) / model
            work.mkdir()
            plan, skipped = make_plan(args, model, work)
            report["skipped"] += skipped
            entries = plan.pop("programs")
            plan["programs"] = [entry for entry, _ in entries]
            (work / "plan.json").write_text(json.dumps(plan))
            node = subprocess.run([args.node, str(HERE / "wasm-chain.mjs"), str(work / "plan.json"),
                                   str(work / "results.json")], capture_output=True, text=True, timeout=3600)
            if node.returncode:
                sys.stderr.write(node.stdout[-4000:] + node.stderr[-4000:])
                failures.append(model + ":wasm-chain")
                continue
            results = json.loads((work / "results.json").read_text())
            failures += finish(args, model, entries, results)
            for entry in results:
                for result in entry["results"].values():
                    result.pop("file", None)
            report["live"] += results
    for entry in report["live"]:
        for key, result in sorted(entry["results"].items()):
            status = "PASS" if result["pass"] else "FAIL"
            how = "run" if result.get("executed") or key == "native-em" else "built"
            print("%s %s %s %s (%s)" % (status, entry["model"], entry["name"], key, how))
            if not result["pass"] and result.get("detail"):
                print("  " + result["detail"].replace("\n", "\n  "))
    for item in report["skipped"]:
        print("SKIP %s %s %s" % (item["name"], item.get("model", item.get("target")), item["reason"]))
    if args.output:
        args.output.write_text(json.dumps(report, indent=2) + "\n")
    print("%d failure(s)" % len(failures))
    return 1 if failures else 0


if __name__ == "__main__":
    sys.exit(main())
