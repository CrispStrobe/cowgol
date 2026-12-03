#!/usr/bin/env python3
"""Build a source-bound, relocatable native Cgen SDK archive.

The archive contains native Cowgol stages and their runtime, not a C toolchain.
Linux consumers select the maintained Clang/LLD/static-musl provider. macOS
consumers explicitly select native Apple Clang and its installed SDK.
SPDX-License-Identifier: BSD-2-Clause
"""

import argparse
import hashlib
import json
import os
from pathlib import Path
import platform
import re
import runpy
import shlex
import shutil
import stat
import subprocess
import sys
import tempfile
import zipfile


ROOT = Path(__file__).resolve().parents[1]
STAGES = ("cowfe", "cowbe", "cowlink", "cowwrap")
PROFILES = ("clang-lld-static-musl", "apple-clang")


def sha256(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def source_snapshot():
    """Bind every present tracked file to HEAD without invoking Git."""
    metadata = runpy.run_path(str(ROOT / "scripts/repository_metadata.py"))
    state = metadata["snapshot"](ROOT)
    if state["dirty"]:
        raise ValueError("desktop SDK packaging requires a clean committed source checkout")
    files = []
    with metadata["open_repository"](ROOT) as repo:
        commit = repo[repo.head()]
        for name in state["trackedFiles"]:
            path = ROOT / name
            # Qualification archives are not compiler inputs. A sparse source
            # checkout may legitimately leave that historical directory absent.
            if name.startswith("reports/"):
                continue
            mode, blob = repo[commit.tree].lookup_path(repo.__getitem__, name.encode())
            details = {}
            if stat.S_ISLNK(mode):
                if not path.is_symlink():
                    raise ValueError(f"committed source symlink was replaced: {name}")
                target = os.readlink(path)
                if Path(target).is_absolute() or not path.resolve(strict=True).is_relative_to(ROOT):
                    raise ValueError(f"source symlink must stay within the checkout: {name}")
                # Git stores the literal link target, not its referent bytes.
                # Optional retained sources include eight such internal links.
                data = os.fsencode(target)
                details = {"type": "symlink", "linkTarget": target}
            else:
                if path.is_symlink() or not path.is_file():
                    raise ValueError(f"source input must be a regular file: {name}")
                data = path.read_bytes()
            digest = hashlib.sha1(b"blob " + str(len(data)).encode() + b"\0" + data).hexdigest()
            if digest != blob.decode():
                raise ValueError(f"source input differs from committed bytes: {name}")
            files.append({"path": name, "size": len(data), "sha256": hashlib.sha256(data).hexdigest(),
                          "gitBlob": digest, **details})
        return {"commit": state["commit"], "tree": commit.tree.decode(), "dirty": False}, files


def stage_name(stage, generation):
    return f"{stage}-with-{generation}" if stage == "cowwrap" else f"{stage}-for-cgen-with-{generation}"


def stage_binary(objdir, stage, generation):
    name = stage_name(stage, generation)
    return objdir / "src" / stage / ("+" + name) / name


def stage_c(objdir, stage, generation):
    name = stage_name(stage, generation)
    return objdir / "src" / stage / "+src" / stage / ("+" + name) / "cowlink" / (name + ".c")


def provider_for(profile, cc):
    machine = platform.machine().lower()
    if profile == "clang-lld-static-musl":
        if cc:
            raise ValueError("Linux SDK producers use host-cc.py; select its declared COWGOL_* inputs")
        hostcc = runpy.run_path(str(ROOT / "scripts/host-cc.py"))
        config = hostcc["configuration"]()
        provider = hostcc["describe"](config)
        command = [sys.executable, str(ROOT / "scripts/host-cc.py")]
        archiver = ["llvm-ar"]
        host = {"system": "Linux", "architecture": provider["architecture"]}
    else:
        if not cc:
            raise ValueError("Apple SDK producers require --cc with an explicit native Apple Clang")
        apple = runpy.run_path(str(ROOT / "scripts/apple_cgen_host.py"))
        provider = apple["apple_provider"](machine, cc=cc)
        command, archiver = provider["compiler"], provider["archiver"]
        host = {"system": "Darwin", "architecture": provider["architecture"]}
    return provider, command, archiver, host


def build_environment(command, archiver, provider=None):
    environment = dict(os.environ)
    # A caller's legacy provider or flags must not change this named product.
    for key in ("CC", "HOSTCC", "CXX", "HOSTCXX", "AR", "HOSTAR", "CFLAGS", "HOSTCFLAGS",
                "CXXFLAGS", "HOSTCXXFLAGS", "LDFLAGS", "HOSTLDFLAGS", "MAKE", "OBJ",
                "COWGOL_INCLUDE_ZMAC_REFERENCE", "COWGOL_NEWGEN_LEXER", "COWGOL_NG_PREPROCESSOR",
                "SDKROOT", "MACOSX_DEPLOYMENT_TARGET", "CPATH", "C_INCLUDE_PATH", "CPLUS_INCLUDE_PATH",
                "OBJC_INCLUDE_PATH", "LIBRARY_PATH", "COMPILER_PATH", "GCC_EXEC_PREFIX",
                "CCC_OVERRIDE_OPTIONS", "CLANG_CONFIG_FILE_USER_DIR", "CLANG_CONFIG_FILE_SYSTEM_DIR",
                "DEPENDENCIES_OUTPUT", "SUNPRO_DEPENDENCIES", "CC_LOG_DIAGNOSTICS_FILE",
                "CC_PRINT_OPTIONS_FILE", "CC_PRINT_HEADERS_FILE", "CC_PRINT_PROC_STAT_FILE"):
        environment.pop(key, None)
    environment.update(CC=shlex.join(command), HOSTCC=shlex.join(command),
                       AR=shlex.join(archiver), HOSTAR=shlex.join(archiver),
                       COWGOL_NEWGEN_LEXER="owned", COWGOL_NG_PREPROCESSOR="owned")
    if provider and provider["profile"] == "apple-clang":
        environment["SDKROOT"] = provider["sdk"]["path"]
    return environment


def copy_payload(source, root, name, executable=False):
    if source.is_symlink() or not source.is_file():
        raise ValueError(f"package input must be a regular file: {source}")
    target = root / name
    target.parent.mkdir(parents=True, exist_ok=True)
    shutil.copyfile(source, target)
    target.chmod(0o755 if executable else 0o644)


def provider_paths(provider):
    """Protect selected executable, runtime and header/SDK inputs as a whole."""
    paths = []

    def visit(value):
        if isinstance(value, dict):
            for key, item in value.items():
                if key == "path" and isinstance(item, str) and Path(item).is_absolute():
                    paths.append(Path(item))
                elif key in ("compiler", "archiver") and isinstance(item, list):
                    paths.extend(Path(word) for word in item if Path(word).is_absolute())
                elif key == "linker" and isinstance(item, str):
                    paths.append(Path(item))
                else:
                    visit(item)
        elif isinstance(value, list):
            for item in value:
                visit(item)

    visit(provider)
    return paths


def safe_destination(path, inputs, protected=()):
    path = path.absolute()
    if path.is_symlink() or (path.exists() and (not path.is_file() or path.stat().st_nlink != 1)):
        raise ValueError("SDK destination must be a regular, unlinked file")
    resolved = path.resolve()
    for name in inputs:
        item = ROOT / name
        if resolved == item.resolve() or (path.exists() and item.exists() and path.samefile(item)):
            raise ValueError(f"SDK destination must not replace source input: {name}")
    if resolved.is_relative_to(ROOT / ".git"):
        raise ValueError("SDK destination must not be inside repository metadata")
    for item in protected:
        item = Path(item).resolve()
        if resolved == item or (item.is_dir() and resolved.is_relative_to(item)) \
                or (path.exists() and item.is_file() and path.samefile(item)):
            raise ValueError(f"SDK destination must not replace a provider or build input: {item}")
    return resolved


def package(args):
    source, inputs = source_snapshot()
    metadata = runpy.run_path(str(ROOT / "scripts/repository_metadata.py"))
    tracked = metadata["tracked_files"](ROOT)
    output = safe_destination(args.output, tracked)
    if not re.fullmatch(r"[A-Za-z0-9_.\-/]+", args.objdir) or Path(args.objdir).is_absolute() \
            or ".." in Path(args.objdir).parts or args.objdir in ("", "."):
        raise ValueError("--objdir must be an in-checkout relative build directory")
    objdir = ROOT / args.objdir
    provider, compiler, archiver, host = provider_for(args.provider, args.cc)
    protected = provider_paths(provider) + [objdir]
    safe_destination(output, tracked, protected)
    goals = [f"src/{stage}/+{stage_name(stage, generation)}"
             for stage in STAGES for generation in ("ncgen", "nncgen")]
    subprocess.run([sys.executable, str(ROOT / "scripts/build-native.py"),
                    "--objdir", args.objdir, f"-j{args.jobs}", *goals],
                   cwd=ROOT, env=build_environment(compiler, archiver, provider), check=True, timeout=900)
    toolchain = json.loads((objdir / "host-toolchain.json").read_text())
    protected += provider_paths(toolchain)
    safe_destination(output, tracked, protected)
    fixed_points = []
    for stage in STAGES:
        bootstrap = ROOT / "bootstrap" / ("cowwrap.bootstrap.c" if stage == "cowwrap"
                                             else f"{stage}-cgen.bootstrap.c")
        first, second = (stage_c(objdir, stage, generation) for generation in ("ncgen", "nncgen"))
        if first.read_bytes() != second.read_bytes() or second.read_bytes() != bootstrap.read_bytes():
            raise ValueError(f"{stage} does not match the maintained three-way bootstrap fixed point")
        fixed_points.append({"stage": stage, "sha256": sha256(bootstrap),
                             "ncgenEqualsNncgenEqualsBootstrap": True})
    if source_snapshot() != (source, inputs):
        raise ValueError("source changed while building the desktop SDK")
    provider_after, _, _, _ = provider_for(args.provider, args.cc)
    if provider_after != provider:
        raise ValueError("selected provider changed while building the desktop SDK")
    output.parent.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(prefix=".cowgol-sdk-", dir=output.parent) as temp:
        temp = Path(temp)
        root = temp / "sdk"
        root.mkdir()
        for stage in STAGES:
            copy_payload(stage_binary(objdir, stage, "nncgen"), root, f"libexec/{stage}", True)
        copy_payload(ROOT / "scripts/desktop-sdk-driver.py", root, "bin/cowgol", True)
        copy_payload(ROOT / "COPYING", root, "COPYING")
        copy_payload(ROOT / "examples/helloworld.cow", root, "examples/helloworld.cow")
        for path in sorted((ROOT / "rt").glob("*.coh")) + sorted((ROOT / "rt/cgen").glob("*.coh")):
            copy_payload(path, root, path.relative_to(ROOT).as_posix())
        copy_payload(ROOT / "rt/cgen/cowgol.h", root, "rt/cgen/cowgol.h")
        if args.provider == "clang-lld-static-musl":
            copy_payload(ROOT / "scripts/host-cc.py", root, "libexec/host-cc.py")
            for name in ("COPYING.musl", "COPYING.compiler-rt"):
                copy_payload(ROOT / "rt/cgen-host" / name, root, "licenses/" + name)
        (root / "BUILD.json").write_text(json.dumps({
            "schemaVersion": 1, "source": source, "sourceFiles": inputs, "provider": provider,
            "hostToolchain": toolchain,
            "bootstrapFixedPoints": fixed_points,
            "scope": "Original Cowgol sources rebuilt through ncgen and nncgen; prebuilt native SDK stages.",
        }, indent=2, sort_keys=True) + "\n")
        prerequisite = ("Python 3.10+ and the installed Clang/LLD/compiler-rt/musl development toolchain."
                        if host["system"] == "Linux" else
                        "Python 3.10+ and native Apple Clang with the selected installed macOS SDK; pass --cc explicitly.")
        cc_example = "" if host["system"] == "Linux" else " --cc /usr/bin/clang"
        (root / "README.txt").write_text(
            "Cowgol native Cgen SDK\n=======================\n\n"
            f"Host: {host['system']} {host['architecture']}\nSource: {source['commit']}\n"
            f"Provider: {args.provider}\n\nPrerequisites: {prerequisite}\n\n"
            "Extract all files preserving executable modes; the directory may be moved.\n"
            "python3 bin/cowgol --verify\n"
            f"python3 bin/cowgol examples/helloworld.cow -o /tmp/cowgol-hello{cc_example}\n"
            "/tmp/cowgol-hello\n"
            "python3 bin/cowgol examples/helloworld.cow --emit c -o /tmp/hello.c\n\n"
            "The four native Cowgol stages and Cowgol runtime are included. The installed C compiler,\n"
            "Python and operating-system SDK are external prerequisites and are not redistributed.\n"
            "BUILD.json records source, provider and bootstrap identities; manifest.json hashes every\n"
            "payload. Hash checks detect inconsistency, not authenticity. Preserve the licence files.\n"
            "This is a compiler SDK, not a full-EM runner or a Wasm compiler. Archive creation is not\n"
            "a release-publication or consumer-execution claim. Broader SDK/tool dependency closure\n"
            "remains open; defaultPayloadPolicySatisfied is false.\n")
        files = []
        for path in sorted(root.rglob("*")):
            if path.is_file():
                files.append({"path": path.relative_to(root).as_posix(), "size": path.stat().st_size,
                              "sha256": sha256(path), "executable": bool(path.stat().st_mode & 0o111)})
        manifest = {"schemaVersion": 1, "product": "cowgol-desktop-cgen-sdk", "source": source,
                    "host": host, "provider": provider, "files": files,
                    "defaultPayloadPolicySatisfied": False,
                    "externalPrerequisites": ["Python 3.10+", args.provider],
                    "sample": "examples/helloworld.cow"}
        (root / "manifest.json").write_text(json.dumps(manifest, indent=2, sort_keys=True) + "\n")
        # Inspect packaged native stages and complete membership before publishing.
        subprocess.run([sys.executable, str(root / "bin/cowgol"), "--verify"], check=True, timeout=60)
        archive = temp / "sdk.zip"
        with zipfile.ZipFile(archive, "w", compression=zipfile.ZIP_DEFLATED, compresslevel=9) as stream:
            for path in sorted(root.rglob("*")):
                if path.is_file():
                    info = zipfile.ZipInfo(path.relative_to(root).as_posix(), date_time=(1980, 1, 1, 0, 0, 0))
                    info.create_system = 3
                    info.external_attr = (stat.S_IFREG | (0o755 if path.stat().st_mode & 0o111 else 0o644)) << 16
                    info.compress_type = zipfile.ZIP_DEFLATED
                    stream.writestr(info, path.read_bytes())
        if source_snapshot() != (source, inputs) or provider_for(args.provider, args.cc)[0] != provider:
            raise ValueError("source or provider changed before SDK publication")
        safe_destination(output, tracked, protected)
        archive.replace(output)
    result = {"archive": str(output), "size": output.stat().st_size, "sha256": sha256(output),
              "source": source, "host": host, "provider": args.provider, "payloadFiles": len(files),
              "bootstrapFixedPoints": fixed_points}
    print(json.dumps(result, indent=2))
    return result


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--objdir", default=".obj/desktop-sdk")
    parser.add_argument("--provider", choices=PROFILES, default="clang-lld-static-musl")
    parser.add_argument("--cc", help="explicit native Apple Clang executable (macOS producer)")
    parser.add_argument("-j", "--jobs", type=int, default=min(4, os.cpu_count() or 1))
    args = parser.parse_args(argv)
    if not 1 <= args.jobs <= 64:
        parser.error("--jobs must be in 1..64")
    try:
        package(args)
        return 0
    except (OSError, ValueError, subprocess.SubprocessError) as error:
        print(f"cowgol desktop SDK: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
