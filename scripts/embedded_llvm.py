#!/usr/bin/env python3
"""Build and identify the freestanding compiler-rt used by Cowgol's optional LLVM targets."""
import argparse
import hashlib
import importlib.util
import json
from pathlib import Path
import shlex
import shutil
import subprocess
import sys
import tempfile

ROOT = Path(__file__).resolve().parents[1]
REVISION = "cd708029e0b2869e80abe31ddb175f7c35361f90"  # llvmorg-19.1.7
NOTICE_HASH = "1a8f1058753f1ba890de984e48f0242a3a5c29a6a8f2ed9fd813f36985387e8d"
TARGETS = {
    "riscv32": ("riscv32", "riscv32-unknown-elf", ["-march=rv32imac", "-mabi=ilp32"]),
    "rp2040": ("armv6m", "armv6m-none-eabi", ["-mcpu=cortex-m0plus", "-mthumb", "-mfloat-abi=soft"]),
}
FILES = ("builtins.a", "COPYING.compiler-rt", "runtime.json")


def local_module(name, path):
    spec = importlib.util.spec_from_file_location(name, ROOT / "scripts" / path)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


def sha(data):
    return hashlib.sha256(data).hexdigest()


def command_output(command):
    proc = subprocess.run(command, capture_output=True)
    if proc.returncode:
        raise ValueError(f"{command[0]} failed: {proc.stderr.decode(errors='replace')}")
    return proc.stdout


def tool_record(executable):
    path = shutil.which(executable)
    if path is None:
        raise ValueError(f"missing LLVM tool: {executable}")
    return {"name": Path(path).name, "sha256": sha(Path(path).read_bytes()),
            "version": command_output([path, "--version"]).decode().splitlines()[0]}


def prepare(target, source, destination, jobs):
    metadata = local_module("cowgol_repository_metadata", "repository_metadata.py")
    identity = metadata.snapshot(source)
    if identity["dirty"] or identity["commit"] != REVISION:
        raise ValueError(f"compiler-rt requires a clean LLVM checkout at {REVISION}")
    notice = (source / "compiler-rt/LICENSE.TXT").read_bytes()
    if sha(notice) != NOTICE_HASH:
        raise ValueError("compiler-rt notice differs from the pinned source")
    cgen = local_module("cowgol_cgen", "compile.py")
    outputs = [destination / name for name in FILES]
    if any(path.is_symlink() for path in outputs):
        raise ValueError("compiler-rt output must be a regular file")
    cgen.validate_output_files(outputs)
    arch, triple, flags = TARGETS[target]
    destination.parent.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(prefix="cowgol-compiler-rt-", dir=destination.parent) as temp:
        work = Path(temp)
        build = work / "build"
        root_map = f"-ffile-prefix-map={source}=/llvm-project"
        subprocess.run([
            "cmake", "-S", str(source / "compiler-rt/lib/builtins"), "-B", str(build), "-G", "Ninja",
            "-DCMAKE_SYSTEM_NAME=Generic", f"-DCMAKE_SYSTEM_PROCESSOR={arch}",
            "-DCMAKE_TRY_COMPILE_TARGET_TYPE=STATIC_LIBRARY", "-DCMAKE_BUILD_TYPE=MinSizeRel",
            "-DCMAKE_EXPORT_COMPILE_COMMANDS=ON", "-DCOMPILER_RT_DEFAULT_TARGET_ONLY=ON",
            "-DCOMPILER_RT_BAREMETAL_BUILD=ON", "-DCMAKE_C_COMPILER=clang",
            "-DCMAKE_CXX_COMPILER=clang++", "-DCMAKE_ASM_COMPILER=clang",
            f"-DCMAKE_C_COMPILER_TARGET={triple}", f"-DCMAKE_CXX_COMPILER_TARGET={triple}",
            f"-DCMAKE_ASM_COMPILER_TARGET={triple}", "-DCMAKE_C_FLAGS=" + shlex.join([*flags, "-ffreestanding", root_map]),
            "-DCMAKE_ASM_FLAGS=" + shlex.join([*flags, root_map]), "-DCMAKE_AR=" + (shutil.which("llvm-ar") or "llvm-ar"),
            "-DCMAKE_RANLIB=" + (shutil.which("llvm-ranlib") or "llvm-ranlib"),
        ], check=True)
        subprocess.run(["cmake", "--build", str(build), "--target", "builtins", "--parallel", str(jobs)], check=True)
        archive = build / f"lib/generic/libclang_rt.builtins-{arch}.a"
        members = command_output(["llvm-ar", "t", str(archive)]).decode().splitlines()
        sources = {}
        for entry in json.loads((build / "compile_commands.json").read_text()):
            obj = Path(entry["output"]).name
            if obj not in members:
                continue
            if obj in sources:
                raise ValueError(f"ambiguous compiler-rt member {obj}")
            path = Path(entry["file"]).resolve()
            sources[obj] = {"source": path.relative_to(source).as_posix(), "sourceSha256": sha(path.read_bytes())}
        if not members or set(sources) != set(members) or len(members) != len(sources):
            raise ValueError("compiler-rt archive members do not match their build inputs")
        record = {"schemaVersion": 1, "target": target, "sourceCommit": REVISION,
                  "archiveSha256": sha(archive.read_bytes()), "noticeSha256": sha(notice),
                  "compiler": tool_record("clang"), "archiver": tool_record("llvm-ar"), "members": sources}
        (work / "COPYING.compiler-rt").write_bytes(notice)
        (work / "runtime.json").write_text(json.dumps(record, indent=2, sort_keys=True) + "\n")
        cgen.publish_outputs([(archive, destination / "builtins.a"),
                              *((work / name, destination / name) for name in FILES[1:])])


def link(runtime, target, cc, flags, startup, source, elf, verbose):
    runtime = runtime.resolve()
    archive = runtime / "builtins.a"
    record = json.loads((runtime / "runtime.json").read_text())
    notice = (runtime / "COPYING.compiler-rt").read_bytes()
    if (not isinstance(record, dict) or not isinstance(record.get("members"), dict)
            or type(record.get("schemaVersion")) is not int or record["schemaVersion"] != 1 or record.get("target") != target or record.get("sourceCommit") != REVISION
            or record.get("archiveSha256") != sha(archive.read_bytes())
            or record.get("noticeSha256") != NOTICE_HASH or sha(notice) != NOTICE_HASH):
        raise ValueError("compiler-rt bundle target, identity or hashes differ")
    linker = shutil.which("ld.lld")
    if linker is None:
        raise ValueError("missing LLVM linker: ld.lld")
    command = [*cc, "--target=" + TARGETS[target][1], "-fuse-ld=lld", "--ld-path=" + linker,
               *flags, "-Wl,--trace",
               str(startup), str(source), str(archive), "-o", str(elf)]
    if verbose:
        print("+", shlex.join(command), file=sys.stderr)
    trace = command_output(command).decode()
    selected = {}
    for line in trace.splitlines():
        if ".a(" not in line:
            continue
        path, member = line.rsplit(".a(", 1)
        if not line.endswith(")") or Path(path + ".a").resolve() != archive:
            raise ValueError(f"unexpected LLVM link input: {line}")
        member = member[:-1]
        if member not in record["members"]:
            raise ValueError(f"missing compiler-rt source for {member}")
        selected[member] = {**record["members"][member],
                            "objectSha256": sha(command_output(["llvm-ar", "p", str(archive), member]))}
    return {"provider": "clang-lld-compiler-rt", "sourceCommit": REVISION, "archiveSha256": record["archiveSha256"],
            "members": selected, "linker": tool_record(linker), "noticeSha256": NOTICE_HASH, "notice": notice.decode(),
            "elfSha256": sha(elf.read_bytes())}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("target", choices=TARGETS)
    parser.add_argument("--source", required=True, type=Path, help="LLVM monorepo at llvmorg-19.1.7")
    parser.add_argument("-o", "--output-dir", required=True, type=Path)
    parser.add_argument("-j", "--jobs", type=int, default=2)
    args = parser.parse_args()
    if args.jobs < 1:
        parser.error("--jobs must be positive")
    try:
        prepare(args.target, args.source.resolve(), args.output_dir.resolve(), args.jobs)
    except (OSError, ValueError, KeyError, subprocess.CalledProcessError) as error:
        parser.exit(1, f"cowgol compiler-rt: {error}\n")


if __name__ == "__main__":
    main()
