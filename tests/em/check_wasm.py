#!/usr/bin/env python3
"""Qualify the browser path: Cowgol EM WASM tools plus ACK's WASM package.

Every live program of tests/em/check.py is compiled to readable EM by the
packaged WASM stages (scripts/build-em-wasm-tools.py) and built by ACK's WASM
compiler through its externalEm ingress, then executed by ACK's WASM EM
interpreter (em44, em22) and CP/M runner (cpm), all in Node (wasm-chain.mjs).
With --native-bindir the EM must equal the native stages' output byte for
byte. pc86 images run on --pc86-runner, linux386 executables on
--linux386-runner; without a runner their images are only built and checked.
With --dosbox the emitted msdos86 images also execute in ACK's DOS harness.

A separately versioned full EM interpreter can be selected with --runner-package
and --runner-revision. CP/M execution still uses the compiler SDK.

Programs linked with a C module (interop, interop22) need ACK's C compiler
beside the EM. Enable --with-c-modules with a supplier supporting mixed EM/C entrypoints.
"""

import argparse
import hashlib
import importlib.util
import json
import re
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
        c_module = directory / (name + ".c")
        if c_module.is_file() and not args.with_c_modules:
            skipped.append({"name": name, "model": model, "reason": "linked with a C module"})
            continue
        source = directory / (name + ".test.cow")
        entry = {"name": name, "model": model, "filename": source.relative_to(ROOT).as_posix(),
                 "source": source.read_text(), "files": files, "includePaths": ["tests", "."], "targets": []}
        if c_module.is_file():
            entry["cModule"] = {"name": c_module.name, "source": c_module.read_text()}
        for target in targets:
            if name in check.TARGET_EXCLUSIONS.get(target, ()):
                skipped.append({"name": name, "target": target, "reason": "destination exclusion"})
                continue
            expected = expected_output(directory, name, target)
            for optimize in (False, True):
                entry["targets"].append({"target": target, "optimize": optimize,
                                         "expected": expected.decode("latin1") if target in executed else None})
        plan["programs"].append((entry, directory))
    return plan, skipped


def verify_file(path, reported, digest):
    if reported != str(path):
        raise ValueError(f"missing or unexpected output path for {path.name}")
    actual = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(65536), b""):
            actual.update(chunk)
    if actual.hexdigest() != digest:
        raise ValueError(f"SHA-256 mismatch for {path.name}")


def verify_matrix(model, plan, results, work, runner_manifest=None):
    """Check the Node report against the Python plan before accepting results."""
    pending = {entry["name"]: entry for entry, _ in plan}
    if not pending or not isinstance(results, list):
        raise ValueError("expected a nonempty program plan and a result list")
    for row in results:
        if not isinstance(row, dict) or row.get("model") != model:
            raise ValueError(f"unexpected program receipt for {model}")
        name = row.get("name")
        if not isinstance(name, str) or name not in pending:
            raise ValueError(f"unexpected or duplicate program: {name!r}")
        program = pending.pop(name)
        targets = program["targets"]
        cells = row.get("results")
        if not isinstance(cells, dict):
            raise ValueError(f"{name}: missing result map")
        compile_error = cells.get("compile")
        if set(cells) == {"compile"} and isinstance(compile_error, dict) and compile_error.get("pass") is False:
            continue  # The frontend failure itself is recorded by finish().
        if "cModule" in program:
            source_digest = hashlib.sha256(program["cModule"]["source"].encode()).hexdigest()
            if row.get("cModuleSha256") != source_digest or row.get("missingCModule") != "INVALID_REQUEST":
                raise ValueError(f"{name}: missing C source identity or missing-input control")
        expected = {target["target"] + ("-O" if target["optimize"] else ""): target["expected"] for target in targets}
        if cells.keys() != expected.keys():
            raise ValueError(f"{name}: missing {sorted(expected.keys() - cells.keys())}, "
                             f"unexpected {sorted(cells.keys() - expected.keys())}")
        verify_file(work / f"{name}-{model}.e", row.get("emFile"), row.get("emSha256"))
        for key, stdout in expected.items():
            cell = cells[key]
            if not isinstance(cell, dict) or type(cell.get("pass")) is not bool:
                raise ValueError(f"{name}:{key}: missing boolean result")
            if not cell["pass"]:
                continue
            verify_file(work / f"{name}.{key}", cell.get("file"), cell.get("artifactSha256"))
            if stdout is None:
                if cell.get("built") is not True or cell.get("executed"):
                    raise ValueError(f"{name}:{key}: expected an image for external validation")
            elif (cell.get("executed") is not True or
                  cell.get("stdoutSha256") != hashlib.sha256(stdout.encode("latin1")).hexdigest()):
                raise ValueError(f"{name}:{key}: missing execution or incorrect stdout digest")
            elif runner_manifest is not None and key.removesuffix("-O") == model:
                if cell.get("runnerModel") != model:
                    raise ValueError(f"{name}:{key}: full EM runner reported a different model")
                if cell.get("runnerManifestSha256") != runner_manifest:
                    raise ValueError(f"{name}:{key}: full EM runner manifest differs from the selected package")
    if pending:
        raise ValueError(f"missing programs: {sorted(pending)}")


def execute_msdos(dos, runner, image, expected, result):
    directory = image.with_name(image.name + "-dos")
    record = dos.execute_dos86_artifact(image, expected.decode("utf-8"), runner, directory, 60)
    result["executed"] = record.get("runnerProcess", {}).get("exitCode") is not None
    if record["status"] != "passed":
        raise ValueError("; ".join(record["errors"]) or "DOS execution failed")
    dos.verify_dos86_execution(record, directory)
    if record["files"]["TEST.COM"]["sha256"] != result["artifactSha256"]:
        raise ValueError("DOS guest image differs from the Wasm compiler output")
    result.update(dosResultHex=record["dosResultHex"], stderrHex=record["stderrHex"],
                  stdoutSha256=hashlib.sha256(bytes.fromhex(record["stdoutHex"])).hexdigest(),
                  hostExitCode=record["exitCode"], timedOut=record["timedOut"])


def finish(args, model, plan, results, dos=None, dos_runner=None):
    """Native EM equality, image validation and the external runners."""
    failures = []
    directories = {entry["name"]: directory for entry, directory in plan}
    for entry in results:
        name, directory = entry["name"], directories[entry["name"]]
        if args.native_bindir and "compile" not in entry["results"]:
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
            if not result["pass"] or not result.get("built"):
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
            elif target == "msdos86" and dos is not None:
                try:
                    execute_msdos(dos, dos_runner, image, expected, result)
                except (OSError, ValueError, RuntimeError) as error:
                    result.update({"pass": False, "detail": str(error)})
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
    parser.add_argument("--cowgol-revision", help="require a clean compiler package from this full commit")
    parser.add_argument("--ack-revision", help="require a clean ACK package from this full commit")
    parser.add_argument("--runner-package", type=Path, help="extracted standalone ACK full EM runner")
    parser.add_argument("--runner-revision", help="require the standalone runner from this clean source commit")
    parser.add_argument("--with-c-modules", action="store_true",
                        help="include named C translation units with a mixed-ingress ACK supplier")
    parser.add_argument("--model", choices=sorted(TARGETS) + ["all"], default="all")
    parser.add_argument("--native-bindir", type=Path, help="native stages: require byte-identical EM")
    parser.add_argument("--pc86-runner", type=Path, help="ACK's plat/pc86/emu emulator")
    parser.add_argument("--linux386-runner", type=Path, help="for example qemu-i386")
    parser.add_argument("--dosbox", type=Path, help="run EM22 MS-DOS images using DOSBox-X")
    parser.add_argument("--ack", type=Path, help="native ACK used to build the DOS test launcher")
    parser.add_argument("--ack-source", type=Path, help="ACK source checkout containing the DOS harness")
    parser.add_argument("--dos-dependency-receipt", type=Path, help="verify ACK's DOSBox-X provisioning receipt")
    parser.add_argument("--node", default="node")
    parser.add_argument("--output", type=Path, help="JSON report")
    parser.add_argument("--only", action="append", help="run only the named programs")
    args = parser.parse_args()
    if any((args.dosbox, args.ack, args.ack_source, args.dos_dependency_receipt)):
        if args.model == "em44" or not all((args.dosbox, args.ack, args.ack_source)):
            parser.error("DOS execution requires EM22 and --dosbox, --ack and --ack-source together")
    report = {"live": [], "skipped": []}
    from wasm_packages import package_identity, verified_runner
    try:
        runner = verified_runner(args.runner_package, args.runner_revision)
        # Compiler identities matter equally when using the bundled interpreter.
        # Verify every input package before executing its JavaScript and keep its
        # source and manifest digest in every qualification report.
        report["packages"] = {
            "cowgol": package_identity(args.cowgol_package, "cowgol"),
            "ack": package_identity(args.ack_package, "ack"),
        }
        for name, revision in (("cowgol", args.cowgol_revision), ("ack", args.ack_revision)):
            identity = report["packages"][name]
            if revision and (not re.fullmatch(r"[0-9a-f]{40}", revision)
                             or identity["sourceCommit"] != revision or identity["sourceDirty"] is not False):
                raise ValueError(f"{name}: expected a clean package built from {revision}")
        if runner is not None:
            report["packages"]["runner"] = runner
    except (OSError, ValueError, TypeError, KeyError) as error:
        parser.error(str(error))
    failures = []
    with tempfile.TemporaryDirectory(prefix="cowgol-em-wasm-check-") as temporary:
        models = sorted(TARGETS) if args.model == "all" else [args.model]
        plans = {model: make_plan(args, model, Path(temporary) / model) for model in models}
        scheduled = {entry["name"] for plan, _ in plans.values() for entry, _ in plan["programs"]}
        omitted = set(args.only or []) - scheduled
        if omitted:
            parser.error("no runnable case for the selected model(s): " + ", ".join(sorted(omitted)))
        if not scheduled:
            parser.error("no runnable programs")
        for model, (plan, skipped) in plans.items():
            work = Path(temporary) / model
            report["skipped"] += skipped
            entries = plan.pop("programs")
            if not entries and args.only:
                continue
            work.mkdir()
            dos = dos_runner = None
            if model == "em22" and args.dosbox:
                try:
                    dos, dos_runner = check.prepare_dos86(args.ack_source, args.ack, args.dosbox,
                                                          work / "dos-runner", args.dos_dependency_receipt)
                except (OSError, ValueError, RuntimeError, subprocess.SubprocessError) as error:
                    failures.append(f"{model}: DOS runner preparation failed: {error}")
                    continue
                report["dosRunner"] = {
                    "sourceRevision": dos_runner["sourceRevision"], "emulatorSha256": dos_runner["sha256"],
                    "inputs": {k: v["sha256"] for k, v in dos_runner["immutableFiles"].items()},
                }
            if runner is not None:
                plan["runnerPackage"] = str(args.runner_package.resolve())
                plan["runnerIdentity"] = runner
            plan["programs"] = [entry for entry, _ in entries]
            (work / "plan.json").write_text(json.dumps(plan))
            node = subprocess.run([args.node, str(HERE / "wasm-chain.mjs"), str(work / "plan.json"),
                                   str(work / "results.json")], capture_output=True, text=True, timeout=3600)
            if node.returncode:
                sys.stderr.write(node.stdout[-4000:] + node.stderr[-4000:])
                failures.append(model + ":wasm-chain")
                continue
            try:
                results = json.loads((work / "results.json").read_text())
                verify_matrix(model, entries, results, work, runner["manifestSha256"] if runner else None)
            except (OSError, ValueError) as error:
                failures.append(f"{model}: incomplete or invalid WASM results: {error}")
                continue
            failures += finish(args, model, entries, results, dos, dos_runner)
            if dos is not None:
                try:
                    dos.verify_dos86_runner(dos_runner)
                except (OSError, ValueError, RuntimeError) as error:
                    failures.append(f"{model}: DOS runner verification failed: {error}")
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
    report["failures"] = failures
    for failure in failures:
        print("FAIL " + failure, file=sys.stderr)
    if args.output:
        args.output.write_text(json.dumps(report, indent=2) + "\n")
    print("%d failure(s)" % len(failures))
    return 1 if failures else 0


if __name__ == "__main__":
    sys.exit(main())
