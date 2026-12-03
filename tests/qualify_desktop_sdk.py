#!/usr/bin/env python3
"""Qualify frozen desktop SDK bytes after producer hiding and relocation.

This exercises an extracted SDK and its declared external C provider. It does
not publish a release or claim complete installed-tool/SDK licence closure.
SPDX-License-Identifier: BSD-2-Clause
"""

import argparse
import ast
import hashlib
import json
import os
from pathlib import Path, PurePosixPath
import platform
import runpy
import shutil
import signal
import stat
import struct
import subprocess
import sys
import zipfile

ROOT = Path(__file__).resolve().parents[1]
META = runpy.run_path(str(ROOT / "scripts/repository_metadata.py"))


def digest(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def unique_json(pairs):
    result = {}
    for key, value in pairs:
        if key in result:
            raise ValueError(f"duplicate JSON member: {key}")
        result[key] = value
    return result


def native_arch(value):
    return {"amd64": "x86_64", "arm64": "aarch64"}.get(value.lower(), value.lower())


def source_copy(destination, snapshot):
    """Use a detached index and local object alternate; never copy credentials."""
    from dulwich.repo import Repo
    destination.mkdir()
    links = []
    with META["open_repository"](ROOT) as original:
        tree = original[original[original.head()].tree]
        for name in snapshot["trackedFiles"]:
            if name.startswith("reports/"):
                continue
            source = ROOT / name
            target = destination / name
            target.parent.mkdir(parents=True, exist_ok=True)
            if source.is_symlink():
                link = os.readlink(source)
                data = os.fsencode(link)
                mode, blob = tree.lookup_path(original.__getitem__, name.encode())
                if (not stat.S_ISLNK(mode) or original[blob].data != data or Path(link).is_absolute()
                        or not source.resolve().is_relative_to(ROOT.resolve())):
                    raise ValueError(f"unbound or outward source symlink: {name}")
                target.symlink_to(link)
                links.append({"path": name, "target": link, "gitBlob": blob.decode(),
                              "sha256": hashlib.sha256(data).hexdigest()})
            elif source.is_file():
                shutil.copy2(source, target)
            else:
                raise ValueError(f"non-regular source input: {name}")
        with Repo.init(destination) as copied:
            objects = (Path(original.commondir()) / "objects").resolve()
            (Path(copied.controldir()) / "objects/info/alternates").write_text(str(objects) + "\n")
            (Path(copied.controldir()) / "HEAD").write_bytes(original.head() + b"\n")
            shutil.copyfile(original.index_path(), copied.index_path())
            index = copied.open_index()
            for name in index:
                # Historical qualification archives are not producer source inputs.
                # Excluding them must not turn a full Actions checkout into a dirty copy.
                index[name].set_skip_worktree(name.startswith(b"reports/"))
            index.write()
    state = META["snapshot"](destination)
    if state["commit"] != snapshot["commit"] or state["dirty"]:
        raise ValueError("copied producer does not retain the clean source identity")
    return {"sourceCommit": state["commit"], "sourceDirty": False, "trackedSymlinks": links}


def fixture_names():
    tree = ast.parse((ROOT / "tests/build.py").read_text())
    values = [ast.literal_eval(node.value) for node in tree.body if isinstance(node, ast.Assign)
              and any(isinstance(target, ast.Name) and target.id == "TESTS" for target in node.targets)]
    if len(values) != 1 or not values[0] or len(values[0]) != len(set(values[0])):
        raise ValueError("invalid native fixture declaration")
    return values[0]


def extract(archive, destination):
    destination.mkdir()
    names = set()
    total = 0
    with zipfile.ZipFile(archive) as stream:
        for info in stream.infolist():
            name = info.filename
            mode = info.external_attr >> 16
            total += info.file_size
            if (not name or name in names or PurePosixPath(name).is_absolute() or
                    str(PurePosixPath(name)) != name or ".." in PurePosixPath(name).parts or
                    "\\" in name or not stat.S_ISREG(mode) or stat.S_IMODE(mode) not in (0o644, 0o755) or
                    not 0 < info.file_size <= 64 * 1024 * 1024 or total > 256 * 1024 * 1024):
                raise ValueError(f"unsafe SDK archive entry: {name}")
            names.add(name)
            target = destination / name
            target.parent.mkdir(parents=True, exist_ok=True)
            target.write_bytes(stream.read(info))
            target.chmod(stat.S_IMODE(mode))
    manifest = json.loads((destination / "manifest.json").read_text(), object_pairs_hook=unique_json)
    inventory = {row["path"]: row for row in manifest["files"]}
    if len(inventory) != len(manifest["files"]) or names != set(inventory) | {"manifest.json"}:
        raise ValueError("archive and manifest memberships differ")
    for name, row in inventory.items():
        path = destination / name
        if (row["sha256"] != digest(path) or row["size"] != path.stat().st_size or
                row["executable"] != bool(path.stat().st_mode & 0o111)):
            raise ValueError(f"extracted SDK payload differs: {name}")
    return manifest


def qualify(args):
    source = META["snapshot"](ROOT)
    if source["dirty"]:
        raise ValueError("desktop SDK qualification requires a clean committed source checkout")
    if args.source_commit and source["commit"] != args.source_commit:
        raise ValueError("source does not match the requested commit")
    with META["open_repository"](ROOT) as repository:
        source_identity = {"commit": source["commit"], "tree": repository[repository.head()].tree.decode(), "dirty": False}
    observed = {"system": platform.system(), "architecture": platform.machine(),
                "runnerArchitecture": os.environ.get("RUNNER_ARCH")}
    if observed["system"] != args.expected_system or native_arch(observed["architecture"]) != native_arch(args.expected_architecture):
        raise ValueError(f"native qualification host mismatch: {observed}")
    if observed["runnerArchitecture"] and observed["runnerArchitecture"] != {"x86_64": "X64", "aarch64": "ARM64"}[native_arch(args.expected_architecture)]:
        raise ValueError(f"native runner architecture mismatch: {observed}")
    work = args.work_dir.resolve()
    if work.exists() or work.is_relative_to(ROOT) or ROOT.is_relative_to(work):
        raise ValueError("work directory must be new and outside the source checkout")
    work.mkdir(parents=True)
    logs = work / "logs"
    logs.mkdir()
    record = {"schemaVersion": 1, "scope": "extracted and relocated native Cgen SDK",
              "sourceCommit": source["commit"], "host": observed, "commands": [],
              "fixtures": [], "controls": [], "passed": False,
              "fixtureOutputPolicy": {"stdout": "exact", "referenceNewlines": "CRLF to LF",
                                      "exitStatus": 0, "stderr": "empty"},
              "limits": ["No release publication", "External C provider and OS SDK remain prerequisites",
                         "No complete SDK or installed-tool licence closure"]}

    def run(label, command, *, cwd=work, expected=None, diagnostic=None, env=None, timeout=180):
        command = [str(value) for value in command]
        timed_out = False
        with subprocess.Popen(command, cwd=cwd, env=env, stdin=subprocess.DEVNULL,
                              stdout=subprocess.PIPE, stderr=subprocess.PIPE, start_new_session=True) as process:
            try:
                stdout, stderr = process.communicate(timeout=timeout)
            except subprocess.TimeoutExpired:
                os.killpg(process.pid, signal.SIGKILL)
                stdout, stderr = process.communicate(timeout=10)
                timed_out = True
            finally:
                try:
                    os.killpg(process.pid, signal.SIGKILL)
                except ProcessLookupError:
                    pass
                except PermissionError:
                    if process.poll() is None:
                        raise
                    try:
                        os.killpg(process.pid, 0)
                    except ProcessLookupError:
                        pass
                    else:
                        raise
        (logs / (label + ".stdout")).write_bytes(stdout)
        (logs / (label + ".stderr")).write_bytes(stderr)
        record["commands"].append({"label": label, "command": command, "cwd": str(cwd),
                                   "returncode": process.returncode, "timedOut": timed_out,
                                   "stdoutSha256": hashlib.sha256(stdout).hexdigest(),
                                   "stderrSha256": hashlib.sha256(stderr).hexdigest()})
        if timed_out:
            raise ValueError(f"qualification command timed out: {label}")
        if diagnostic is not None:
            if process.returncode == 0 or diagnostic not in stdout + stderr:
                raise ValueError(f"{label} did not reject for the expected reason: {stdout!r} {stderr!r}")
        elif process.returncode or expected is not None and (stdout != expected or stderr):
            raise ValueError(f"{label} failed: status={process.returncode}, stdout={stdout[-2000:]!r}, stderr={stderr[-2000:]!r}")
        return stdout

    try:
        producer = work / "producer source"
        record["producerCopy"] = source_copy(producer, source)
        names = fixture_names()
        inputs = work / "consumer inputs Grüße"
        (inputs / "tests").mkdir(parents=True)
        for name in ["tests/_framework.coh", "examples/argv.cow", "tests/em/fixtures/file-recovery.cow"] + [
                f"tests/{name}{suffix}" for name in names for suffix in (".test.cow", ".good")]:
            destination = inputs / name
            destination.parent.mkdir(parents=True, exist_ok=True)
            shutil.copyfile(producer / name, destination)
        record["consumerInputs"] = [{"path": str(p.relative_to(inputs)), "sha256": digest(p)}
                                    for p in sorted(inputs.rglob("*")) if p.is_file()]
        archives = work / "archives"
        archives.mkdir()
        for suffix in ("a", "b"):
            command = [sys.executable, producer / "scripts/package-desktop-sdk.py", "--output", archives / f"sdk-{suffix}.zip",
                       "--objdir", ".obj/desktop-sdk", "--provider", args.provider, "-j", str(args.jobs)]
            if args.cc:
                command += ["--cc", args.cc]
            run("build-" + suffix, command, cwd=producer, timeout=1200)
        first, second = archives / "sdk-a.zip", archives / "sdk-b.zip"
        if first.read_bytes() != second.read_bytes():
            raise ValueError("same-source no-op SDK rebuild changed the archive bytes")
        record["archive"] = {"bytes": first.stat().st_size, "sha256": digest(first),
                             "secondSha256": digest(second), "byteIdenticalRebuild": True}
        hidden = work / "producer hidden"
        producer.rename(hidden)
        record["producerHiddenBeforeConsumption"] = not producer.exists()
        sdk = work / "extracted SDK Ä"
        manifest = extract(first, sdk)
        if manifest["source"] != source_identity or manifest["provider"]["profile"] != args.provider:
            raise ValueError("extracted SDK has the wrong source or provider identity")
        record["payloadFiles"] = len(manifest["files"])
        record["producer"] = json.loads((sdk / "BUILD.json").read_text(), object_pairs_hook=unique_json)
        run("verify-extracted", [sys.executable, sdk / "bin/cowgol", "--verify"])
        output = work / "consumer outputs"
        output.mkdir()

        def compile_run(label, source_file, expected, *, arguments=(), includes=()):
            case = output / label
            case.mkdir()
            binary = case / "program"
            command = [sys.executable, sdk / "bin/cowgol", source_file, "-o", binary]
            for path in includes:
                command += ["-I", path]
            if args.cc:
                command += ["--cc", args.cc]
            run(label + "-compile", command)
            run(label + "-execute", [binary, *arguments], cwd=case, expected=expected, timeout=10)
            record["fixtures"].append({"name": label, "imageSha256": digest(binary),
                                        "stdoutSha256": hashlib.sha256(expected).hexdigest(), "passed": True})
            return binary

        hello = compile_run("hello-extracted", sdk / "examples/helloworld.cow", b"Hello, world!\n")
        for name in names:
            reference = (inputs / "tests" / (name + ".good")).read_bytes()
            # Match the owning suite's text-reference convention without
            # ignoring any byte of the actual native program output.
            compile_run("suite-" + name, inputs / "tests" / (name + ".test.cow"),
                        reference.replace(b"\r\n", b"\n"), includes=[inputs])
            record["fixtures"][-1]["referenceSha256"] = hashlib.sha256(reference).hexdigest()
        cfile = output / "standalone.c"
        empty_path = work / "empty tools"
        empty_path.mkdir()
        unavailable = dict(os.environ, PATH=str(empty_path), COWGOL_CLANG=str(empty_path / "missing-clang"),
                           COWGOL_LLD=str(empty_path / "missing-lld"), COWGOL_MUSL_ROOT=str(empty_path / "missing-musl"))
        run("emit-c-without-provider", [sys.executable, sdk / "bin/cowgol", sdk / "examples/helloworld.cow",
                                       "--emit", "c", "--cc", empty_path / "missing-cc", "-o", cfile], env=unavailable)
        if (sdk / "COPYING").read_bytes().replace(b"*/", b"* /") not in cfile.read_bytes():
            raise ValueError("emitted standalone C omitted the Cowgol runtime notice")
        record["controls"].append({"name": "emit-c-without-provider", "passed": True, "sha256": digest(cfile)})
        destination = output / "preserved output"
        sentinel = b"previous published output\0\xff\n"
        destination.write_bytes(sentinel)

        def reject(label, extra=(), *, source_file=None, diagnostic=b"cowgol SDK", target=destination):
            original = target.read_bytes()
            command = [sys.executable, sdk / "bin/cowgol", source_file or sdk / "examples/helloworld.cow", "-o", target]
            if args.cc and "--cc" not in extra:
                command += ["--cc", args.cc]
            run(label, [*command, *extra], diagnostic=diagnostic)
            if target.read_bytes() != original:
                raise ValueError(f"{label} modified a previously published output or input")
            record["controls"].append({"name": label, "passed": True, "preservedSha256": digest(target)})

        reject("missing-final-provider", ["--cc", empty_path / "missing-cc"], diagnostic=b"--cc must name")
        broken = inputs / "invalid.cow"
        broken.write_text('include "cowgol.coh";\nthis is not valid Cowgol;\n')
        reject("invalid-cowgol", source_file=broken, diagnostic=b"exited with status")
        local_include = inputs / "local include.coh"
        local_include.write_text("const sample_value := 7;\n")
        alias_source = inputs / "include alias.cow"
        alias_source.write_text('include "cowgol.coh";\ninclude "local include.coh";\nprint_i8(sample_value);\n')
        reject("included-source-alias", source_file=alias_source, target=local_include, diagnostic=b"must not overwrite an input")
        controls = work / "control providers"
        controls.mkdir()
        version = f"Apple clang version qualification-control\nTarget: {args.expected_architecture}-apple-darwin\n"
        def provider_script(name, body):
            fake = controls / name
            fake.write_text(f"#!{sys.executable}\nimport pathlib,sys\nif '--version' in sys.argv:\n print({version!r}); sys.exit(0)\n" + body)
            fake.chmod(0o755)
            return fake
        fake = provider_script("failing compiler", "sys.stderr.write('intentional final compiler failure\\n')\nsys.exit(73)\n")
        reject("failing-final-provider", ["--cc", fake], diagnostic=b"intentional final compiler failure")
        fake = provider_script("nonnative compiler", "p=pathlib.Path(sys.argv[sys.argv.index('-o')+1]); p.write_bytes(b'false native image'); p.chmod(0o755)\n")
        reject("false-success-nonnative", ["--cc", fake], diagnostic=b"native program must")
        wrong = bytearray(hello.read_bytes())
        if args.expected_system == "Linux":
            struct.pack_into("<H", wrong, 18, 183 if native_arch(args.expected_architecture) == "x86_64" else 62)
        else:
            struct.pack_into("<I", wrong, 4, 0x0100000C if native_arch(args.expected_architecture) == "x86_64" else 0x01000007)
        wrong_image = controls / "wrong architecture image"
        wrong_image.write_bytes(wrong)
        fake = provider_script("wrong architecture compiler", f"p=pathlib.Path(sys.argv[sys.argv.index('-o')+1]); p.write_bytes(pathlib.Path({str(wrong_image)!r}).read_bytes()); p.chmod(0o755)\n")
        reject("false-success-wrong-architecture", ["--cc", fake],
               diagnostic=b"static ELF64 executable for the SDK architecture" if args.expected_system == "Linux"
               else b"wrong architecture or executable kind")
        header = sdk / "rt/cgen/cowgol.h"
        saved_header = header.read_bytes()
        try:
            header.write_bytes(saved_header + b"\ncorrupted runtime\n")
            reject("corrupt-runtime", diagnostic=b"payload identity differs")
            header.unlink()
            reject("missing-runtime", diagnostic=b"inventory refers to absent files")
        finally:
            header.write_bytes(saved_header)
            header.chmod(0o644)
        manifest_path = sdk / "manifest.json"
        saved_manifest = manifest_path.read_bytes()
        try:
            changed = json.loads(saved_manifest)
            changed["host"]["architecture"] = "arm64" if native_arch(args.expected_architecture) == "x86_64" else "x86_64"
            manifest_path.write_text(json.dumps(changed))
            reject("wrong-host-manifest", diagnostic=b"host mismatch")
        finally:
            manifest_path.write_bytes(saved_manifest)
        relocated = work / "relocated SDK 第二"
        sdk.rename(relocated)
        sdk = relocated
        if (work / "extracted SDK Ä").exists() or producer.exists():
            raise ValueError("an earlier SDK or producer path remains accessible")
        run("verify-relocated", [sys.executable, sdk / "bin/cowgol", "--verify"])
        compile_run("hello-relocated-recovery", sdk / "examples/helloworld.cow", b"Hello, world!\n")
        compile_run("arithmetic-relocated", inputs / "tests/divrem-32bit-s.test.cow",
                    (inputs / "tests/divrem-32bit-s.good").read_bytes().replace(b"\r\n", b"\n"), includes=[inputs])
        compile_run("argv-relocated", inputs / "examples/argv.cow", "00: 'two words'\n01: 'Grüße'\nDone.\n".encode(), arguments=["two words", "Grüße"])
        recovery = compile_run("files-relocated", inputs / "tests/em/fixtures/file-recovery.cow", b"file write recovered\n")
        if (recovery.parent / "result.bin").read_bytes() != bytes([0, 127, 128, 255]):
            raise ValueError("relocated SDK binary file round trip changed bytes")
        record.update(passed=True, relocated=True, producerStillHidden=not producer.exists(),
                      nativeSuiteExecutions=len(names), archiveSource=manifest["source"])
        print(json.dumps({key: record[key] for key in ("passed", "sourceCommit", "archive", "nativeSuiteExecutions", "relocated")}, indent=2))
    except Exception as error:
        record["failure"] = str(error)
        raise
    finally:
        (work / "receipt.json").write_text(json.dumps(record, indent=2) + "\n")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--work-dir", type=Path, required=True)
    parser.add_argument("--expected-system", choices=("Linux", "Darwin"), required=True)
    parser.add_argument("--expected-architecture", choices=("x86_64", "aarch64", "arm64"), required=True)
    parser.add_argument("--provider", choices=("clang-lld-static-musl", "apple-clang"), required=True)
    parser.add_argument("--cc")
    parser.add_argument("--source-commit", default=os.environ.get("GITHUB_SHA"))
    parser.add_argument("--jobs", type=int, default=2)
    args = parser.parse_args()
    if not 1 <= args.jobs <= 64:
        parser.error("--jobs must be in 1..64")
    try:
        qualify(args)
    except (OSError, ValueError, KeyError, subprocess.SubprocessError) as error:
        parser.exit(1, f"desktop SDK qualification: {error}\n")


if __name__ == "__main__":
    main()
