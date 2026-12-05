#!/usr/bin/env python3
"""Extract and relocate the Windows x64 Cgen SDK and run its packaged driver."""
import argparse
import json
import os
from pathlib import Path
import platform
import runpy
import stat
import subprocess
import sys
import tempfile
import time
import zipfile

from qualify_windows_cgen import PROGRAM, exercise_application, run

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "scripts"))
from cgen_pe import WINDOWS_PE_FLAGS, pe_imports
from windows_link_inputs import audit_stage_link
from qualify_cgen_fixed_points import C_FLAGS, STAGES, digest, require_native_win64, require_tool

DRIVER = runpy.run_path(str(ROOT / "scripts/desktop-sdk-driver.py"))
HELLO = b"Hello, world!\n"


def extract_sdk(archive, destination):
    # The release packager writes only regular files. Restrict archive names
    # to the SDK contract before resolving any path on the Windows filesystem.
    expected = DRIVER["required_paths"]("Windows") | {"manifest.json"}
    destination.mkdir()
    with zipfile.ZipFile(archive) as stream:
        entries = stream.infolist()
        if len(entries) != len(expected) or {entry.filename for entry in entries} != expected:
            raise ValueError("archive membership differs from the Windows SDK payload")
        if sum(entry.file_size for entry in entries) > 256 * 1024 * 1024:
            raise ValueError("archive payload exceeds the SDK size limit")
        for entry in entries:
            if not stat.S_ISREG(entry.external_attr >> 16) or not 0 < entry.file_size <= DRIVER["MAX_FILE_BYTES"]:
                raise ValueError(f"invalid SDK archive member: {entry.filename}")
            target = destination / entry.filename
            target.parent.mkdir(parents=True, exist_ok=True)
            target.write_bytes(stream.read(entry))


def compare_fixed_points(path, source, stages, archive, *, require_reproducible=False):
    receipt = json.loads(path.read_bytes())
    if (receipt.get("mode") != "windows-x64" or receipt.get("status") != "passed"
            or receipt.get("verifiedImageFormat") != "AMD64 PE32+ executable"
            or receipt.get("source") != source):
        raise ValueError("fixed-point receipt must qualify the packaged source on Windows x64")
    packaged = receipt["sdk"]
    if packaged["sha256"] != archive["sha256"] or packaged["size"] != archive["bytes"]:
        raise ValueError("archive differs from the SDK in the fixed-point receipt")
    generations = receipt["generations"]
    if [row["number"] for row in generations] != [1, 2]:
        raise ValueError("fixed-point receipt must contain both compiler generations")
    observed = {name: row["executableSha256"] for name, row in generations[1]["stages"].items()}
    if observed != stages:
        raise ValueError("packaged executables differ from the qualified second generation")
    if require_reproducible:
        for label, records in (("seed", receipt["seed"]), ("first generation", generations[0]["stages"])):
            if {name: row["executableSha256"] for name, row in records.items()} != stages:
                raise ValueError(f"packaged executables differ from the {label}")
    return {"receiptSha256": digest(path), "generation": 2, "stageSha256": observed}


def hello_run(binary, cwd):
    image = pe_imports(binary)
    result = run([binary], cwd)
    if result.stdout != HELLO or result.stderr:
        raise ValueError(f"unexpected sample output: {result.stdout!r}, stderr={result.stderr!r}")
    return {**image, "stdout": result.stdout.decode(), "stderr": "", "exitCode": result.returncode}


def sample(sdk, project, compiler):
    driver = [sys.executable, sdk / "bin/cowgol"]
    run([*driver, "--verify"], project)
    binary = project / "hello.exe"
    run([*driver, sdk / "examples/helloworld.cow", "--cc", compiler, "-o", binary], project)
    return hello_run(binary, project)


def qualify(args, work, record):
    require_native_win64()
    if work.is_relative_to(ROOT):
        raise ValueError("consumer work directory must be outside the source checkout")
    compiler = require_tool(args.cc)
    record["host"] = {"system": platform.system(), "machine": platform.machine(), "version": platform.version()}
    record["compiler"] = {"path": compiler, "sha256": digest(Path(compiler)),
                          "version": run([compiler, "--version"], work).stdout.decode().splitlines()[0],
                          "target": run([compiler, "-dumpmachine"], work).stdout.decode().strip()}
    archive = args.archive.resolve(strict=True)
    record["archive"] = {"sha256": digest(archive), "bytes": archive.stat().st_size}
    sdk = work / "SDK extrait Grüße"
    extract_sdk(archive, sdk)
    # Validate hashes and source identity using the checkout's verifier before
    # the packaged entry point is used for either consumer run.
    manifest = DRIVER["verify_package"](sdk)
    source = manifest["source"]
    if (manifest["host"]["system"] != "Windows" or manifest["host"]["architecture"] != "x86_64"
            or manifest["provider"]["profile"] != "windows-clang-msvc"):
        raise ValueError("expected a Windows x64 Clang/MSVC SDK")
    if args.source_commit and source["commit"] != args.source_commit:
        raise ValueError("SDK source differs from the requested commit")
    record["source"] = source
    record["payloadFiles"] = len(manifest["files"])
    record["stageImports"] = {name: pe_imports(sdk / "libexec" / (name + ".exe")) for name in STAGES}
    stages = {name: image["sha256"] for name, image in record["stageImports"].items()}
    record["stageSha256"] = stages
    if args.fixed_points:
        record["fixedPoints"] = compare_fixed_points(
            args.fixed_points, source, stages, record["archive"], require_reproducible=args.require_reproducible)

    project = work / "programme séparé 東京"
    project.mkdir()
    record["extracted"] = sample(sdk, project, compiler)
    # The second build must publish a new executable, even if a failed driver
    # erroneously reports success and leaves its output untouched.
    first_image = (project / "hello.exe").read_bytes()
    (project / "hello.exe").unlink()
    if args.require_reproducible:
        # A timestamp-based linker can produce equal binaries within one second.
        time.sleep(1.1)
    moved = work / "移動 SDK"
    sdk.rename(moved)
    if sdk.exists():
        raise ValueError("previous SDK path still exists after relocation")
    record["relocated"] = sample(moved, project, compiler)
    record["sampleImagesIdentical"] = first_image == (project / "hello.exe").read_bytes()
    if args.require_reproducible and not record["sampleImagesIdentical"]:
        raise ValueError("packaged hello executable changed after SDK relocation")

    driver = [sys.executable, moved / "bin/cowgol"]
    cfile = project / "standalone.c"
    run([*driver, moved / "examples/helloworld.cow", "--emit", "c", "-o", cfile], project)
    emitted = cfile.read_bytes()
    if (moved / "COPYING").read_bytes().replace(b"*/", b"* /") not in emitted:
        raise ValueError("standalone C output omitted the Cowgol runtime notice")
    standalone = project / "standalone.exe"
    flags = WINDOWS_PE_FLAGS if args.require_reproducible else ()
    run([compiler, "--no-default-config", *C_FLAGS, *flags, cfile, "-o", standalone], project)
    record["standaloneC"] = {"sourceSha256": digest(cfile), "execution": hello_run(standalone, project)}

    record["standaloneC"]["matchesPackagedSample"] = standalone.read_bytes() == first_image
    if args.require_reproducible and not record["standaloneC"]["matchesPackagedSample"]:
        raise ValueError("standalone C and packaged hello executables differ")

    if args.audit_link_inputs:
        record["standaloneC"]["linkInputs"] = audit_stage_link(
            compiler, ("--no-default-config", *C_FLAGS, *flags), cfile, standalone, project)

    # Compile a bad input over an existing output, then recover by compiling
    # and running the source gate's binary I/O and Unicode argv program.
    output = project / "hello.exe"
    preserved = digest(output)
    probe = project / "entrée λ.cow"
    probe.write_bytes(b'include "missing-header.coh";\n')
    command = [*driver, probe, "--cc", compiler, "-o", output]
    failure = run(command, project, success=False)
    if b"missing-header.coh" not in failure.stdout + failure.stderr or digest(output) != preserved:
        raise ValueError("missing-header failure lost its diagnostic or changed the existing executable")
    (project / "local.coh").write_bytes(b'var local_message: [uint8] := "OK ";\n')
    probe.write_bytes(PROGRAM.encode())
    run(command, project)
    recovered = pe_imports(output)
    record["recovery"] = {"failureExitCode": failure.returncode, "preservedSha256": preserved,
                          "recoveredImageSha256": recovered["sha256"], "image": recovered,
                          "execution": exercise_application(output, project)}
    if args.audit_link_inputs:
        recovered_c = project / "recovered.c"
        run([*driver, probe, "--emit", "c", "-o", recovered_c], project)
        record["recovery"]["linkInputs"] = audit_stage_link(
            compiler, ("--no-default-config", *C_FLAGS, *flags), recovered_c, output, project)
    run([*driver, "--verify"], project)
    if digest(archive) != record["archive"]["sha256"]:
        raise ValueError("input archive changed during qualification")


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--archive", required=True, type=Path)
    parser.add_argument("--output", required=True, type=Path, help="new path for the JSON receipt")
    parser.add_argument("--cc", default="clang")
    parser.add_argument("--source-commit", help="require the exact SDK producer commit")
    parser.add_argument("--fixed-points", type=Path, help="compare every shipped stage with its regeneration receipt")
    parser.add_argument("--require-reproducible", action="store_true",
                        help="require identical native stages and sample executables across independent builds")
    parser.add_argument("--audit-link-inputs", action="store_true",
                        help="record the selected Microsoft linker libraries and members for the consumer programs")
    args = parser.parse_args(argv)
    if args.audit_link_inputs and not args.require_reproducible:
        parser.error("--audit-link-inputs requires --require-reproducible")
    if args.require_reproducible and not args.fixed_points:
        parser.error("--require-reproducible requires the producer receipt via --fixed-points")
    if os.path.lexists(args.output) or not args.output.parent.is_dir():
        parser.error("--output must be a new file in an existing directory")
    record = {"schemaVersion": 1, "scope": "Windows x64 extracted and relocated Cgen SDK", "status": "failed"}
    try:
        with tempfile.TemporaryDirectory(prefix="cowgol-sdk-") as temporary:
            qualify(args, Path(temporary).resolve(), record)
        record["status"] = "passed"
    except (KeyError, TypeError, OSError, ValueError, RuntimeError, subprocess.SubprocessError, zipfile.BadZipFile) as error:
        record["error"] = str(error)
        print(error, file=sys.stderr)
    with args.output.open("x", encoding="utf-8") as out:
        json.dump(record, out, indent=2)
        out.write("\n")
    return 0 if record["status"] == "passed" else 1


if __name__ == "__main__":
    sys.exit(main())
