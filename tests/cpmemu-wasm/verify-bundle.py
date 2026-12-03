#!/usr/bin/env python3
"""Verify CP/M WASM payloads, source archive and qualified source identity."""

import argparse
import hashlib
import json
from pathlib import Path
import sys
import tarfile


PAYLOADS = {"cpmemu.mjs", "cpmemu.wasm", "cpm-host.mjs", "COPYING", "COPYING.z80ex",
            "COPYING.emscripten", "COPYING.musl", "COPYING.compiler-rt", "sources.tar.gz"}
RUNTIME_LICENSES = {"COPYING.emscripten", "COPYING.musl", "COPYING.compiler-rt"}
REQUIRED_SOURCES = {"COPYING", "scripts/build-cpmemu-wasm.py", "scripts/compile.py",
                    "scripts/provider_identity.py",
                    "tools/cpmemu/wasm-main.c", "tools/cpmemu/wasm-library.js",
                    "tools/cpmemu/cpm-host.mjs", "tools/cpmemu/biosbdos.c",
                    "tools/cpmemu/biosbdos.z80", "tools/cpmemu/fileio.c", "tools/cpmemu/globals.h",
                    "third_party/z80ex/z80ex.c", "third_party/z80ex/COPYING",
                    "scripts/assemble-8080.py"}
ASSEMBLER_SOURCES = {
    "cowasmz80": {"src/cowasm/archz80.cow", "rt/cgen/cowgol.h",
                  "rt/cgen/cowgol.coh", "rt/cgen/file.coh", "rt/cgen/argv.coh",
                  "rt/common.coh", "rt/common-file.coh", "rt/fileio.coh", "rt/strings.coh",
                  *(f"bootstrap/{tool}-cgen.bootstrap.c" for tool in ("cowfe", "cowbe", "cowlink"))},
    "zmac": {"third_party/zmac/zmac.y", "third_party/zmac/mio.c",
             "third_party/zmac/zi80dis.cpp", "third_party/zmac/COPYING.publicdomain",
             "third_party/zmac/NOTICE.zmac", "third_party/zmac/COPYING.cc0"},
}
ARCHIVE_ROOT = "cowgol-cpmemu-sources/"


def safe_path(name):
    if (not isinstance(name, str) or not name or name.startswith("/") or
            any(character in name for character in ("\\", "\0", ":")) or
            any(part in ("", ".", "..") for part in name.split("/"))):
        raise ValueError("unsafe package/source path: " + repr(name))
    return name


def sha(data):
    return hashlib.sha256(data).hexdigest()


def records(entries, label):
    if not isinstance(entries, list) or not entries:
        raise ValueError(label + " is empty or invalid")
    result = {}
    for entry in entries:
        if not isinstance(entry, dict):
            raise ValueError(label + " contains an invalid record")
        name = safe_path(entry.get("path"))
        if name in result:
            raise ValueError(label + " contains duplicate path: " + name)
        if (type(entry.get("size")) is not int or entry["size"] < 0 or
                not isinstance(entry.get("sha256"), str) or len(entry["sha256"]) != 64 or
                any(character not in "0123456789abcdef" for character in entry["sha256"])):
            raise ValueError(label + " contains an invalid identity: " + name)
        result[name] = entry
    return result


def identity(data, record, label):
    if len(data) != record["size"] or sha(data) != record["sha256"]:
        raise ValueError(label + " identity mismatch: " + record["path"])


def verify(bundle, source_commit, allow_dirty=False, source_root=None):
    bundle = bundle.resolve()
    manifest_path = bundle / "manifest.json"
    if manifest_path.is_symlink() or not manifest_path.is_file():
        raise ValueError("package manifest is missing or aliased")
    manifest = json.loads(manifest_path.read_text())
    if manifest.get("schemaVersion") != 1 or manifest.get("target") != "cpmemu-wasm":
        raise ValueError("wrong CP/M emulator package format")
    if manifest.get("sourceCommit") != source_commit:
        raise ValueError("package was not built from the qualified compiler revision")
    if not allow_dirty and (manifest.get("sourceDirty") is not False or
                            manifest.get("sourceChangedDuringBuild") is not False):
        raise ValueError("package source was dirty or changed while building; --allow-dirty is for local checks only")
    payloads = records(manifest.get("files"), "package files")
    if set(payloads) != PAYLOADS:
        raise ValueError("package must contain the runtime, all license notices and complete source archive")
    data = {}
    for name, record in payloads.items():
        path = bundle / name
        if path.is_symlink() or not path.is_file() or not path.resolve().is_relative_to(bundle):
            raise ValueError("package file missing or aliased: " + name)
        data[name] = path.read_bytes()
        identity(data[name], record, "package file")
    found = set()
    for path in bundle.rglob("*"):
        if path.is_symlink():
            raise ValueError("package contains a symbolic link: " + str(path))
        if path.is_file():
            found.add(path.relative_to(bundle).as_posix())
    if found != PAYLOADS | {"manifest.json"}:
        raise ValueError("package contains files not covered by its manifest")
    if data["cpmemu.wasm"][:8] != b"\0asm\x01\0\0\0":
        raise ValueError("package does not contain a WebAssembly 1 module")

    sources = records(manifest.get("sources"), "package sources")
    bios = manifest.get("bios")
    if (not isinstance(bios, dict) or bios.get("assembler") not in ASSEMBLER_SOURCES or
            type(bios.get("externalAssembler")) is not bool):
        raise ValueError("BIOS assembler selection is missing or invalid")
    required = REQUIRED_SOURCES | ASSEMBLER_SOURCES[bios["assembler"]]
    if not required.issubset(sources):
        raise ValueError("source manifest omits required emulator/build/assembler inputs")
    if bios["assembler"] == "cowasmz80" and any(name.startswith("third_party/zmac/") for name in sources):
        raise ValueError("owned BIOS source package unexpectedly includes zmac")
    extras = {"BUILD.txt", *("toolchain-licenses/" + name for name in RUNTIME_LICENSES)}
    expected_members = {ARCHIVE_ROOT + name for name in set(sources) | extras}
    seen = set()
    with tarfile.open(bundle / "sources.tar.gz", "r:gz") as archive:
        for member in archive:
            safe_path(member.name)
            if member.name in seen or member.name not in expected_members or not member.isfile():
                raise ValueError("source archive has an unexpected, duplicate or non-regular member: " + member.name)
            seen.add(member.name)
            relative = member.name[len(ARCHIVE_ROOT):]
            if relative in sources:
                record = sources[relative]
                if member.size != record["size"]:
                    raise ValueError("archived source size mismatch: " + relative)
                contents = archive.extractfile(member).read(record["size"] + 1)
                identity(contents, record, "archived source")
                if source_root is not None:
                    path = source_root / relative
                    if path.is_symlink() or not path.is_file() or not path.resolve().is_relative_to(source_root):
                        raise ValueError("source checkout file missing or aliased: " + relative)
                    identity(path.read_bytes(), record, "source checkout")
            elif relative.startswith("toolchain-licenses/"):
                name = relative.split("/", 1)[1]
                if member.size != len(data[name]) or archive.extractfile(member).read(len(data[name]) + 1) != data[name]:
                    raise ValueError("archived runtime license differs from package: " + name)
            elif member.size < 1:
                raise ValueError("source archive has empty build instructions")
    if seen != expected_members:
        raise ValueError("source archive is missing declared source files or build/license records")
    for packaged, original in (("cpm-host.mjs", "tools/cpmemu/cpm-host.mjs"),
                               ("COPYING", "COPYING"), ("COPYING.z80ex", "third_party/z80ex/COPYING")):
        identity(data[packaged], sources[original], "packaged source")
    return {"sourceCommit": source_commit, "sourceDirty": manifest.get("sourceDirty"),
            "sourceChangedDuringBuild": manifest.get("sourceChangedDuringBuild"),
            "filesVerified": len(payloads), "sourceFilesVerified": len(sources),
            "archiveMembersVerified": len(seen), "sourceCheckoutVerified": source_root is not None,
            "compilerVersion": manifest["compilerVersion"], "biosAssembler": bios["assembler"],
            "externalBiosAssembler": bios["externalAssembler"]}


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("bundle", type=Path)
    parser.add_argument("--source-commit", required=True)
    parser.add_argument("--source-root", type=Path, help="also compare every archived build input with this checkout")
    parser.add_argument("--allow-dirty", action="store_true", help="local development only: permit dirty/changed source metadata")
    args = parser.parse_args(argv)
    try:
        result = verify(args.bundle, args.source_commit, args.allow_dirty,
                        args.source_root.resolve() if args.source_root else None)
        print(json.dumps(result, indent=2))
        return 0
    except (OSError, ValueError, KeyError, TypeError, tarfile.TarError) as error:
        print("CP/M WASM bundle: " + str(error), file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
