#!/usr/bin/env python3
"""Build the pinned external uz80as native oracle from verified source bytes.

This explicitly requested test tool does not acquire sources or change any
production provider. A direct C99 build avoids Autotools and its build macros;
the generated config, exact selected sources and MIT notice travel with it.
"""

import argparse
import gzip
import importlib.util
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


PIN = "e7a0567634d11ce5eb119eb3962f74429393ab80"
REPOSITORY = "https://github.com/jorgicor/uz80as"
SOURCE_PATHS = ("COPYING", "AUTHORS", "README.md", "configure.ac", "src")
CONFIG = b'''#define PACKAGE "uz80as"
#define PACKAGE_STRING "uz80as 2.02"
#define PACKAGE_BUGREPORT "jorge.giner@hotmail.com"
#define PACKAGE_URL "https://jorgicor.niobe.org/uz80as"
#define COPYRIGHT_YEARS "2023"
'''
C_FLAGS = ["-std=c99", "-O2"]
HELPER_PATH = Path(__file__).with_name("build-sjasmplus-oracle.py")
SPEC = importlib.util.spec_from_file_location("native_oracle_build_helpers", HELPER_PATH)
HELPER = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(HELPER)
sha256 = HELPER.sha256
canonical_json = HELPER.canonical_json
clean_environment = HELPER.clean_environment
publish_directory = HELPER.publish_directory


def source_snapshot(source_root, env):
    git = HELPER.tool_identity("git", env)["path"]
    def checked(*args):
        return HELPER.checked([git, "-C", source_root, *args], cwd=source_root, env=env).stdout
    head = checked("rev-parse", "HEAD").decode().strip()
    if head != PIN:
        raise ValueError(f"uz80as source HEAD must be {PIN}, found {head}")
    tree = checked("rev-parse", f"{PIN}^{{tree}}").decode().strip()
    contents, inventory = {}, []
    for record in checked("ls-tree", "-rz", PIN, "--", *SOURCE_PATHS).split(b"\0"):
        if not record:
            continue
        metadata, raw_path = record.split(b"\t", 1)
        mode, kind, blob = metadata.decode("ascii").split()
        relative = raw_path.decode("utf-8")
        path = source_root / relative
        if kind != "blob" or mode not in ("100644", "100755"):
            raise ValueError(f"unsupported source entry: {relative}")
        if path.resolve(strict=True) != path or not path.is_file():
            raise ValueError(f"source entry is not a regular in-tree file: {relative}")
        data = path.read_bytes()
        import hashlib
        actual = hashlib.sha1(b"blob " + str(len(data)).encode() + b"\0" + data).hexdigest()
        if actual != blob:
            raise ValueError(f"source content differs from pinned Git blob: {relative}")
        contents[relative] = (data, int(mode, 8) & 0o777)
        inventory.append({"path": relative, "gitBlob": blob, "mode": mode,
                          "size": len(data), "sha256": sha256(data)})
    required = {"COPYING", "configure.ac", "src/main.c", "src/uz80as.c",
                "src/target/i8080.c", "src/target/z80.c", "src/Makefile.am"}
    if not required.issubset(contents):
        raise ValueError("pinned source closure is incomplete")
    inventory.sort(key=lambda entry: entry["path"])
    return {"repository": REPOSITORY, "commit": PIN, "tree": tree,
            "files": inventory, "manifestSha256": sha256(canonical_json(inventory)),
            "manifestHashFormat": "sha256 of UTF-8 compact sorted-key JSON files array; no newline",
            "scope": "all src files, configure.ac version facts, project notice and author/build documentation"}, contents


def write_source_archive(destination, contents):
    with destination.open("wb") as raw:
        with gzip.GzipFile(filename="", mode="wb", fileobj=raw, mtime=0) as compressed:
            with tarfile.open(fileobj=compressed, mode="w", format=tarfile.USTAR_FORMAT) as archive:
                for relative, (data, mode) in sorted(contents.items()):
                    entry = tarfile.TarInfo("uz80as/" + relative)
                    entry.mode, entry.size, entry.mtime = mode, len(data), 0
                    archive.addfile(entry, io.BytesIO(data))


def build(args):
    source_root = args.source_root.resolve(strict=True)
    requested = args.output_dir.absolute()
    if os.path.lexists(requested):
        raise FileExistsError(f"output directory already exists: {requested}")
    requested.parent.mkdir(parents=True, exist_ok=True)
    output = requested.parent.resolve(strict=True) / requested.name
    if output == source_root or source_root in output.parents:
        raise ValueError("output directory must be outside the supplied upstream source checkout")
    env = clean_environment()
    source, contents = source_snapshot(source_root, env)
    compiler = HELPER.tool_identity(args.cc, env)
    with tempfile.TemporaryDirectory(prefix="uz80as-oracle-build-") as temporary:
        work = Path(temporary)
        for relative, (data, mode) in contents.items():
            target = work / relative
            target.parent.mkdir(parents=True, exist_ok=True)
            target.write_bytes(data)
            target.chmod(mode)
        (work / "config.h").write_bytes(CONFIG)
        c_sources = sorted(name for name in contents if name.startswith("src/") and name.endswith(".c"))
        command = [compiler["path"], *C_FLAGS, "-I.", "-Isrc", *c_sources, "-o", "uz80as"]
        built = HELPER.checked(command, cwd=work, env=env, timeout=120)
        executable = work / "uz80as"
        if not executable.is_file() or executable.is_symlink():
            raise RuntimeError("successful build did not produce the native executable")
        version_result = HELPER.checked([executable, "--version"], cwd=work, env=env)
        version = (version_result.stdout + version_result.stderr).decode().strip()
        if (not version.startswith("uz80as 2.02\nTargets:")
                or not {"i8080", "z80"}.issubset(version.split())):
            raise RuntimeError(f"unexpected executable version/targets: {version}")
        with tempfile.TemporaryDirectory(prefix=".uz80as-oracle-stage-", dir=output.parent) as stage_dir:
            stage = Path(stage_dir) / "package"
            stage.mkdir()
            shutil.copyfile(executable, stage / "uz80as")
            (stage / "uz80as").chmod(0o755)
            (stage / "COPYING").write_bytes(contents["COPYING"][0])
            (stage / "config.h").write_bytes(CONFIG)
            (stage / "NOTICE.txt").write_text(
                "External uz80as native test oracle; not a Cowgol production provider.\n"
                f"Unmodified upstream C sources: {REPOSITORY}/commit/{PIN}\n"
                "The MIT grant in COPYING and original source notices remain applicable.\n"
                "sources.tar.gz contains the selected build inputs; config.h is generated\n"
                "from the pinned configure.ac package/version facts. The direct C99 build\n"
                "does not use/distribute Autotools, its GPL build macro, upstream tests\n"
                "or ROM inputs. The host C compiler/system runtime is external.\n"
                "Only reviewed fixtures are supported by this oracle tooling. No general\n"
                "source translation, production fallback or runtime isolation is claimed.\n", encoding="utf-8")
            write_source_archive(stage / "sources.tar.gz", contents)
            for name, data in (("build.stdout", built.stdout), ("build.stderr", built.stderr),
                               ("version.stdout", version_result.stdout), ("version.stderr", version_result.stderr)):
                (stage / name).write_bytes(data)
            manifest = {
                "schemaVersion": 1, "kind": "cowgol-uz80as-native-oracle",
                "scope": "optional-native-i8080-z80-oracle", "source": source,
                "build": {"command": command, "environment": env, "cFlags": C_FLAGS,
                          "toolchain": {"cc": compiler}, "compiledSources": c_sources,
                          "configSha256": sha256(CONFIG),
                          "builder": {"path": "scripts/build-uz80as-oracle.py",
                                      "sha256": sha256(Path(__file__).read_bytes()),
                                      "sharedHelperSha256": sha256(HELPER_PATH.read_bytes())},
                          "host": {"system": platform.system(), "architecture": platform.machine(),
                                   "release": platform.release()}},
                "executable": {"path": "uz80as", "size": executable.stat().st_size,
                               "sha256": sha256(executable.read_bytes()), "version": "2.02"},
                "payloads": [{"path": p.name, "size": p.stat().st_size, "sha256": sha256(p.read_bytes())}
                             for p in sorted(stage.iterdir())],
            }
            (stage / "manifest.json").write_text(json.dumps(manifest, indent=2, sort_keys=True) + "\n")
            publish_directory(stage, output)
    print(json.dumps({"output": str(output), "sourceCommit": PIN,
                      "executableSha256": manifest["executable"]["sha256"]}))


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--source-root", type=Path, required=True)
    parser.add_argument("--output-dir", type=Path, required=True)
    parser.add_argument("--cc", default="cc", help="single native C compiler executable; no extra flags")
    args = parser.parse_args(argv)
    try:
        build(args)
    except (OSError, RuntimeError, ValueError, subprocess.TimeoutExpired) as error:
        parser.exit(1, f"build-uz80as-oracle: {error}\n")


if __name__ == "__main__":
    main()
