#!/usr/bin/env python3
"""Build the pinned, external, no-Lua SjASMPlus native comparison tool.

This opt-in builder does not download sources or change Cowgol's providers.
Only verified build inputs and their notices are copied into a fresh build.
Publication uses an exclusive directory rename on Linux/macOS: an existing
destination, including an empty directory or symlink, is never replaced.
"""

import argparse
import ctypes
import gzip
import hashlib
import io
import json
import os
from pathlib import Path
import platform
import shutil
import subprocess
import sys
import tarfile
import tempfile


PIN = "ccc7c1747cead633fe82ae9a0922254683e5bc90"
REPOSITORY = "https://github.com/z00m128/sjasmplus"
EXPECTED_VERSION = "1.24.1"
SOURCE_PATHS = ("Makefile", "LICENSE.md", "INSTALL.md", "sjasm", "crc32c")
OPTIONS = {"USE_LUA": 0, "USE_BUNDLED_LUA": 0, "KEEP_SYMBOLS": 1}


def sha256(data):
    return hashlib.sha256(data).hexdigest()


def canonical_json(value):
    """UTF-8, sorted keys, compact separators, no trailing newline."""
    return json.dumps(value, sort_keys=True, separators=(",", ":"),
                      ensure_ascii=False).encode("utf-8")


def publish_directory(staging, destination):
    """Atomically publish a complete directory; never replace any pathname.

    Linux: renameat2, RENAME_NOREPLACE=1 (linux/fs.h).
    macOS: renamex_np, RENAME_EXCL=4 (Apple xnu/bsd/sys/stdio.h).
    A missing syscall/filesystem capability is a failure, not a weaker rename.
    """
    source = os.fsencode(staging)
    target = os.fsencode(destination)
    libc = ctypes.CDLL(None, use_errno=True)
    if sys.platform.startswith("linux") and hasattr(libc, "renameat2"):
        rename = libc.renameat2
        rename.argtypes = [ctypes.c_int, ctypes.c_char_p, ctypes.c_int,
                           ctypes.c_char_p, ctypes.c_uint]
        rename.restype = ctypes.c_int
        result = rename(-100, source, -100, target, 1)  # AT_FDCWD
    elif sys.platform == "darwin" and hasattr(libc, "renamex_np"):
        rename = libc.renamex_np
        rename.argtypes = [ctypes.c_char_p, ctypes.c_char_p, ctypes.c_uint]
        rename.restype = ctypes.c_int
        result = rename(source, target, 4)
    else:
        raise RuntimeError("exclusive publication requires Linux renameat2 or macOS renamex_np")
    if result:
        error = ctypes.get_errno()
        raise OSError(error, os.strerror(error), str(destination))


def run(command, *, cwd, env, timeout=30):
    return subprocess.run([str(x) for x in command], cwd=cwd, env=env,
                          stdout=subprocess.PIPE, stderr=subprocess.PIPE,
                          timeout=timeout)


def checked(command, *, cwd, env, timeout=30):
    result = run(command, cwd=cwd, env=env, timeout=timeout)
    if result.returncode:
        sys.stderr.buffer.write(result.stdout + result.stderr)
        raise RuntimeError(f"{command[0]} exited with status {result.returncode}")
    return result


def clean_environment():
    # In particular, do not inherit MAKEFLAGS, compiler/include/link flags,
    # LD_PRELOAD, DYLD_*, or SJASMPLUSOPTS. No shell is used for our commands.
    return {"PATH": os.environ.get("PATH", os.defpath), "LANG": "C",
            "LC_ALL": "C", "TZ": "UTC", "SOURCE_DATE_EPOCH": "0",
            "GIT_NO_REPLACE_OBJECTS": "1"}


def tool_identity(command, env):
    path = shutil.which(command, path=env["PATH"])
    if path is None:
        raise RuntimeError(f"required executable is missing: {command}")
    # Keep the invoked basename: resolving clang++ to clang changes the driver's
    # automatic C++ linkage. Hash the underlying bytes and record both paths.
    executable = Path(path).absolute()
    real_path = executable.resolve(strict=True)
    version = checked([executable, "--version"], cwd=executable.parent, env=env)
    return {"path": str(executable), "realPath": str(real_path),
            "sha256": sha256(real_path.read_bytes()),
            "version": (version.stdout + version.stderr).decode("utf-8", "replace").strip()}


def source_snapshot(source_root, env):
    """Bind actual checked-out build bytes to the immutable upstream objects."""
    git = tool_identity("git", env)["path"]
    head = checked([git, "-C", source_root, "rev-parse", "HEAD"],
                   cwd=source_root, env=env).stdout.decode().strip()
    if head != PIN:
        raise ValueError(f"SjASMPlus source HEAD must be {PIN}, found {head}")
    tree = checked([git, "-C", source_root, "rev-parse", f"{PIN}^{{tree}}"],
                   cwd=source_root, env=env).stdout.decode().strip()
    listing = checked([git, "-C", source_root, "ls-tree", "-rz", PIN,
                       "--", *SOURCE_PATHS], cwd=source_root, env=env).stdout
    inventory, contents = [], {}
    for record in listing.split(b"\0"):
        if not record:
            continue
        metadata, raw_path = record.split(b"\t", 1)
        mode, kind, blob = metadata.decode("ascii").split()
        relative = raw_path.decode("utf-8")
        path = source_root / relative
        if kind != "blob" or mode not in ("100644", "100755"):
            raise ValueError(f"unsupported source entry: {relative} ({mode} {kind})")
        # A symlink in a parent must not substitute bytes from a second tree.
        if path.resolve(strict=True) != path or not path.is_file():
            raise ValueError(f"source entry is not a regular in-tree file: {relative}")
        data = path.read_bytes()
        actual_blob = hashlib.sha1(b"blob " + str(len(data)).encode() + b"\0" + data).hexdigest()
        if actual_blob != blob:
            raise ValueError(f"source content differs from pinned Git blob: {relative}")
        contents[relative] = (data, int(mode, 8) & 0o777)
        inventory.append({"path": relative, "gitBlob": blob, "mode": mode,
                          "size": len(data), "sha256": sha256(data)})
    inventory.sort(key=lambda item: item["path"])
    required = {"Makefile", "LICENSE.md", "INSTALL.md", "sjasm/sjasm.cpp",
                "sjasm/lua_sjasm.cpp", "crc32c/crc32c.cpp"}
    if not required.issubset(contents):
        raise ValueError("pinned source closure is incomplete")
    return {"repository": REPOSITORY, "commit": PIN, "tree": tree,
            "files": inventory, "manifestSha256": sha256(canonical_json(inventory)),
            "manifestHashFormat": "sha256 of UTF-8 compact sorted-key JSON files array; no newline",
            "scope": "verified Makefile, sjasm, crc32c and project build/license documentation"}, contents


def write_source_archive(destination, contents):
    with destination.open("wb") as raw:
        with gzip.GzipFile(filename="", mode="wb", fileobj=raw, mtime=0) as compressed:
            with tarfile.open(fileobj=compressed, mode="w", format=tarfile.USTAR_FORMAT) as archive:
                for relative, (data, mode) in sorted(contents.items()):
                    entry = tarfile.TarInfo("sjasmplus/" + relative)
                    entry.mode, entry.size, entry.mtime = mode, len(data), 0
                    archive.addfile(entry, io.BytesIO(data))


def build(args):
    source_root = args.source_root.resolve(strict=True)
    # Resolve the parent, but never resolve the destination itself: a dangling
    # symlink must be refused just like any other existing output pathname.
    requested = args.output_dir.absolute()
    if requested.exists() or requested.is_symlink():
        raise FileExistsError(f"output directory already exists: {requested}")
    requested.parent.mkdir(parents=True, exist_ok=True)
    output = requested.parent.resolve(strict=True) / requested.name
    if output == source_root or source_root in output.parents:
        raise ValueError("output directory must be outside the supplied upstream source checkout")
    env = clean_environment()
    source, contents = source_snapshot(source_root, env)
    toolchain = {name: tool_identity(command, env)
                 for name, command in (("cxx", args.cxx), ("make", args.make))}
    with tempfile.TemporaryDirectory(prefix="sjasmplus-oracle-build-") as temporary:
        work = Path(temporary)
        source_copy = work / "source"
        source_copy.mkdir()
        for relative, (data, mode) in contents.items():
            target = source_copy / relative
            target.parent.mkdir(parents=True, exist_ok=True)
            target.write_bytes(data)
            target.chmod(mode)
        # The Makefile executes CXX through its shell. A fixed relative binding
        # keeps a supplied compiler pathname out of Make/shell interpretation,
        # and the c++ basename preserves clang's C++ driver/linker semantics.
        tool_bindings = source_copy / ".cowgol-toolchain"
        tool_bindings.mkdir()
        (tool_bindings / "c++").symlink_to(toolchain["cxx"]["path"])
        command = [toolchain["make"]["path"], f"-j{args.jobs}", "--no-print-directory",
                   *[f"{name}={value}" for name, value in OPTIONS.items()],
                   "CXX=./.cowgol-toolchain/c++"]
        result = checked(command, cwd=source_copy, env=env, timeout=600)
        executable = source_copy / "sjasmplus"
        if not executable.is_file() or executable.is_symlink():
            raise RuntimeError("successful build did not produce the expected native executable")
        version_result = checked([executable, "--nologo", "--version"], cwd=work, env=env)
        version = (version_result.stdout + version_result.stderr).decode().strip()
        if version != EXPECTED_VERSION:
            raise RuntimeError(f"unexpected executable version: {version}")
        probe = work / "no-lua.asm"
        probe.write_text("\torg 0\n\tlua\n\tendlua\n", encoding="utf-8")
        probe_command = [str(executable), "--nologo", "--color=off", "--syntax=aFw",
                         "--raw=no-lua.bin", probe.name]
        no_lua = run(probe_command, cwd=work, env=env)
        if not no_lua.returncode or b"Unrecognized instruction: lua" not in no_lua.stderr:
            raise RuntimeError("built executable did not demonstrate the required disabled Lua directives")
        with tempfile.TemporaryDirectory(prefix=".sjasmplus-oracle-stage-", dir=output.parent) as stage_dir:
            stage = Path(stage_dir) / "package"
            stage.mkdir()
            shutil.copyfile(executable, stage / "sjasmplus")
            (stage / "sjasmplus").chmod(0o755)
            (stage / "LICENSE.md").write_bytes(contents["LICENSE.md"][0])
            (stage / "NOTICE.txt").write_text(
                "External SjASMPlus native test oracle; not a Cowgol production provider.\n"
                f"Unmodified upstream source: {REPOSITORY}/commit/{PIN}\n"
                "The project BSD-3-Clause notice and retained zlib notices in sjasm/\n"
                "and crc32c/ remain applicable; full build sources and notices are\n"
                "in sources.tar.gz. Lua, LuaBridge, upstream tests and ROM trees\n"
                "are not included. The host compiler/system runtime is external.\n"
                "No-Lua does not disable SjASMPlus shell/file directives. Use only\n"
                "the reviewed public comparison fixtures, never arbitrary input.\n", encoding="utf-8")
            write_source_archive(stage / "sources.tar.gz", contents)
            for name, data in (("build.stdout", result.stdout), ("build.stderr", result.stderr),
                               ("version.stdout", version_result.stdout), ("version.stderr", version_result.stderr),
                               ("no-lua.asm", probe.read_bytes()), ("no-lua.stdout", no_lua.stdout),
                               ("no-lua.stderr", no_lua.stderr)):
                (stage / name).write_bytes(data)
            if (work / "no-lua.bin").exists():
                shutil.copyfile(work / "no-lua.bin", stage / "no-lua.bin")
            payloads = [{"path": p.name, "size": p.stat().st_size, "sha256": sha256(p.read_bytes())}
                        for p in sorted(stage.iterdir())]
            manifest = {
                "schemaVersion": 1, "kind": "cowgol-sjasmplus-native-oracle",
                "scope": "optional-native-z80-oracle", "source": source,
                "build": {"options": OPTIONS, "command": command, "environment": env,
                          "toolchain": toolchain,
                          "toolBindings": {".cowgol-toolchain/c++": toolchain["cxx"]["path"]},
                          "builder": {"path": "scripts/build-sjasmplus-oracle.py",
                                      "sha256": sha256(Path(__file__).read_bytes())},
                          "host": {"system": platform.system(), "architecture": platform.machine(),
                                   "release": platform.release()}},
                "executable": {"path": "sjasmplus", "size": executable.stat().st_size,
                               "sha256": sha256(executable.read_bytes()), "version": version},
                "noLuaProbe": {"command": probe_command, "status": no_lua.returncode,
                               "expectedDiagnostic": "Unrecognized instruction: lua"},
                "payloads": payloads,
            }
            (stage / "manifest.json").write_text(json.dumps(manifest, indent=2, sort_keys=True) + "\n")
            publish_directory(stage, output)
    print(json.dumps({"output": str(output), "sourceCommit": PIN,
                      "executableSha256": manifest["executable"]["sha256"]}))


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--source-root", type=Path, required=True)
    parser.add_argument("--output-dir", type=Path, required=True)
    parser.add_argument("--cxx", default="c++", help="single native C++ compiler executable (no extra flags)")
    parser.add_argument("--make", default="make")
    parser.add_argument("--jobs", type=int, default=2)
    args = parser.parse_args(argv)
    if not 1 <= args.jobs <= 32:
        parser.error("--jobs must be between 1 and 32")
    try:
        build(args)
    except (OSError, RuntimeError, ValueError, subprocess.TimeoutExpired) as error:
        parser.exit(1, f"build-sjasmplus-oracle: {error}\n")


if __name__ == "__main__":
    main()
