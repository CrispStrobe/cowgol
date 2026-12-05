#!/usr/bin/env python3
"""Rebuild all four Cgen bootstraps twice from Cowgol on native Windows x64."""
import argparse
from contextlib import ExitStack
import ctypes
import hashlib
import json
import os
from pathlib import Path
import platform
import shutil
import subprocess
import sys
import tempfile

from cgen_pe import WINDOWS_PE_FLAGS, pe_x64
from cgen_source_headers import generate_headers
from package_windows_sdk import publish_archive, staged_package
from windows_link_inputs import audit_stage_link


ROOT = Path(__file__).resolve().parents[1]
STAGES = ("cowfe", "cowbe", "cowlink", "cowwrap")
C_FLAGS = ("-std=gnu99", "-O2", "-fno-strict-aliasing", "-fwrapv")


def digest(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def run(command):
    result = subprocess.run(command, cwd=ROOT, capture_output=True, timeout=240)
    if result.returncode:
        diagnostics = (result.stdout + result.stderr).decode("utf-8", errors="replace")
        raise ValueError(f"{subprocess.list2cmdline(list(map(str, command)))} "
                         f"exited {result.returncode}\n{diagnostics}")
    return result


def checkout():
    return {"commit": run(["git", "rev-parse", "HEAD"]).stdout.decode().strip(),
            "tree": run(["git", "rev-parse", "HEAD^{tree}"]).stdout.decode().strip(),
            "dirty": bool(run(["git", "status", "--porcelain"]).stdout)}


def executable(name, directory):
    return directory / (name + ".exe" if os.name == "nt" else name)


def require_native_win64():
    if os.name != "nt":
        raise ValueError("qualification requires native Windows x64 (use --rehearse on another host)")
    # IsWow64Process2 distinguishes native AMD64 from x64 emulation on ARM64.
    from ctypes import wintypes
    process, native = wintypes.USHORT(), wintypes.USHORT()
    if not ctypes.windll.kernel32.IsWow64Process2(
            wintypes.HANDLE(-1), ctypes.byref(process), ctypes.byref(native)):
        raise ctypes.WinError()
    if process.value != 0 or native.value != 0x8664:
        raise ValueError(f"expected native Windows x64; process={process.value:#x} native={native.value:#x}")


def require_tool(name):
    tool = shutil.which(name)
    if not tool:
        raise ValueError(f"executable not found: {name}")
    return str(Path(tool).resolve())


def compile_c(compiler, source, output, *, native_windows):
    flags = (*C_FLAGS, *WINDOWS_PE_FLAGS) if native_windows else C_FLAGS
    run([compiler, *flags, "-I", "rt/cgen", source, "-o", output])
    return pe_x64(output) if native_windows else digest(output)


def compile_cowgol(stages, source, directory, name, headers, runtime):
    cob = directory / (name + ".cob")
    coo = directory / (name + ".coo")
    generated = directory / (name + ".c")
    # cowfe prepends each -I. Reproduce the maintained compiler's shared
    # allocator (rt/malloc.coh), ahead of the optional Cgen debug allocator.
    run([stages["cowfe"], "-Irt/cgen/", "-Irt/", f"-I{headers.as_posix()}/",
         source, cob])
    run([stages["cowbe"], cob, coo])
    run([stages["cowlink"], "-o", generated, coo, runtime])
    return generated


def qualify(args, work, receipt):
    source = checkout()
    receipt.update(source=source,
                   host={"system": platform.system(), "machine": platform.machine(),
                         "version": platform.version(), "python": platform.python_version()})
    native_windows = not args.rehearse
    if native_windows:
        require_native_win64()
        if source["dirty"]:
            raise ValueError("native qualification requires a clean source checkout")

    cc, lua = require_tool(args.cc), require_tool(args.lua)
    version = run([cc, "--version"]).stdout.decode().splitlines()[0]
    target = run([cc, "-dumpmachine"]).stdout.decode().strip()
    if "clang" not in version.lower():
        raise ValueError(f"expected Clang; found {version}")
    if native_windows and not (target.startswith("x86_64-") and "windows-msvc" in target):
        raise ValueError(f"expected x86_64 Windows MSVC Clang; found {target}")
    lua_version = run([lua, "-v"])
    receipt["clang"] = {"path": cc, "sha256": digest(Path(cc)), "version": version,
                        "target": target, "flags": [*C_FLAGS, *(WINDOWS_PE_FLAGS if native_windows else ())]}
    receipt["lua"] = {"path": lua, "sha256": digest(Path(lua)),
                      "version": (lua_version.stdout + lua_version.stderr).decode().strip()}

    headers = work / "headers"
    generate_headers(headers, cc, lua)
    shutil.copyfile(ROOT / "src/cowfe/archcgen.coh", headers / "arch.coh")
    shutil.copyfile(ROOT / "src/cowlink/archcgen.coh", headers / "archlink.coh")
    receipt["headers"] = {path.name: digest(path) for path in sorted(headers.glob("*.coh"))}

    bootstraps = {}
    previous = {}
    seed = work / "seed"
    seed.mkdir()
    seed_images = {}
    receipt["seed"] = seed_images
    for name in STAGES:
        filename = name + (".bootstrap.c" if name == "cowwrap" else "-cgen.bootstrap.c")
        bootstrap = ROOT / "bootstrap" / filename
        canonical = run(["git", "show", "HEAD:bootstrap/" + filename]).stdout
        if bootstrap.read_bytes() != canonical:
            raise ValueError(f"bootstrap/{filename} differs from its Git bytes; use an LF checkout")
        bootstraps[name] = canonical
        previous[name] = executable(name, seed)
        image_hash = compile_c(cc, bootstrap, previous[name], native_windows=native_windows)
        seed_images[name] = {"bootstrapSha256": hashlib.sha256(canonical).hexdigest(),
                             "executableSha256": image_hash}

    generations = []
    receipt["generations"] = generations
    for number in (1, 2):
        directory = work / f"generation-{number}"
        directory.mkdir()
        runtime = directory / "runtime.coo"
        run([previous["cowwrap"], "rt/cgen/cowgol.cos", runtime])
        generation = {"number": number, "runtimeObjectSha256": digest(runtime), "stages": {}}
        generations.append(generation)
        current = {}
        for name in STAGES:
            generated = compile_cowgol(previous, f"src/{name}/main.cow", directory, name, headers, runtime)
            row = {"generatedCSha256": digest(generated)}
            generation["stages"][name] = row
            if generated.read_bytes() != bootstraps[name]:
                raise ValueError(f"generation {number} {name} produced {row['generatedCSha256']}; "
                                 f"expected {seed_images[name]['bootstrapSha256']}")
            current[name] = executable(name, directory)
            row["executableSha256"] = compile_c(cc, generated, current[name], native_windows=native_windows)
            if native_windows and current[name].read_bytes() != previous[name].read_bytes():
                raise ValueError(f"generation {number} {name} PE differs from the preceding build: "
                                 f"{row['executableSha256']} != {digest(previous[name])}")
            if number == 2 and args.audit_link_inputs:
                row["linkInputs"] = audit_stage_link(cc, (*C_FLAGS, *WINDOWS_PE_FLAGS, "-I", "rt/cgen"),
                                                     generated, current[name], ROOT)
        previous = current
    if native_windows:
        receipt["stagePEsIdenticalAcrossGenerations"] = True

    sample = work / "sample"
    sample.mkdir()
    runtime = sample / "runtime.coo"
    run([previous["cowwrap"], "rt/cgen/cowgol.cos", runtime])
    generated = compile_cowgol(previous, "examples/helloworld.cow", sample, "hello", headers, runtime)
    program = executable("hello", sample)
    sample_hash = compile_c(cc, generated, program, native_windows=native_windows)
    output = run([program])
    if output.stdout != b"Hello, world!\n" or output.stderr:
        raise ValueError(f"unexpected sample output: {output.stdout!r}, stderr: {output.stderr!r}")
    receipt["sample"] = {"source": "examples/helloworld.cow", "generatedCSha256": digest(generated),
                         "executableSha256": sample_hash, "stdout": output.stdout.decode(),
                         "stderr": "", "exitCode": output.returncode}
    if native_windows:
        receipt["verifiedImageFormat"] = "AMD64 PE32+ executable"
    if checkout() != source:
        raise ValueError("source checkout changed during qualification")
    return previous


def write_receipt(stream, receipt):
    stream.seek(0)
    stream.write((json.dumps(receipt, indent=2) + "\n").encode("utf-8"))
    stream.truncate()
    stream.flush()


def record_failure(receipt, error):
    receipt.pop("sdk", None)
    receipt.update(status="failed", error=str(error))
    print(error, file=sys.stderr)


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output", type=Path, required=True, help="fresh path for the success or failure JSON receipt (use a new path for every run)")
    parser.add_argument("--sdk-output", type=Path, help="write a new SDK ZIP from the qualified Windows x64 stages")
    parser.add_argument("--cc", default="clang", help="native Clang executable")
    parser.add_argument("--lua", default="lua", help="Lua executable for source generators")
    parser.add_argument("--rehearse", action="store_true",
                        help="test the same generation pipeline without claiming native Windows x64 qualification")
    parser.add_argument("--audit-link-inputs", action="store_true",
                        help="record the MSVC archives and members selected for the four packaged stages")
    args = parser.parse_args(argv)
    if args.rehearse and args.audit_link_inputs:
        parser.error("--audit-link-inputs requires native Windows x64 qualification")
    if args.sdk_output is not None:
        if args.rehearse:
            parser.error("--sdk-output requires native Windows x64 qualification")
        if args.sdk_output.resolve() == args.output.resolve():
            parser.error("SDK and receipt destinations must differ")
        if args.sdk_output.resolve().is_relative_to(ROOT):
            parser.error("stage the SDK outside the checkout so its source stays clean")
        if os.path.lexists(args.sdk_output) or not args.sdk_output.parent.is_dir():
            parser.error("--sdk-output requires a fresh path in an existing directory")
    if os.path.lexists(args.output):
        print(f"receipt path already exists: {args.output}", file=sys.stderr)
        return 1
    if not args.output.parent.is_dir():
        print(f"receipt directory does not exist: {args.output.parent}", file=sys.stderr)
        return 1
    receipt = {"schemaVersion": 1, "mode": "rehearsal" if args.rehearse else "windows-x64",
               "status": "failed"}
    with ExitStack() as staging:
        archive = None
        try:
            with tempfile.TemporaryDirectory(prefix="cowgol-fixed-point-") as temporary:
                stages = qualify(args, Path(temporary), receipt)
                if args.sdk_output is not None:
                    archive, receipt["sdk"] = staging.enter_context(
                        staged_package(ROOT, stages, receipt, args.sdk_output, checkout, args.audit_link_inputs))
            receipt["status"] = "passed"
        except (OSError, ValueError, RuntimeError, subprocess.SubprocessError) as error:
            record_failure(receipt, error)
        try:
            # Reserve and write this run's receipt before exposing its ZIP.
            # A competing receipt leaves the verified archive private.
            with args.output.open("xb") as stream:
                if receipt["status"] == "passed" and archive is not None:
                    # Readers (and interrupted runs) must only see a passing
                    # receipt once the verified ZIP has its final name.
                    write_receipt(stream, {**receipt, "status": "publishing"})
                    try:
                        publish_archive(archive, args.sdk_output)
                    except OSError as error:
                        record_failure(receipt, f"could not publish SDK archive {args.sdk_output}: {error}")
                write_receipt(stream, receipt)
        except FileExistsError:
            print(f"receipt path already exists: {args.output}", file=sys.stderr)
            return 1
        except OSError as error:
            print(f"could not save receipt {args.output}: {error}", file=sys.stderr)
            return 1
    return 0 if receipt["status"] == "passed" else 1


if __name__ == "__main__":
    sys.exit(main())
