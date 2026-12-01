#!/usr/bin/env python3
"""Verify the complete native CP/M WASM package before executing its modules."""
import argparse
import base64
import hashlib
import importlib.util
import json
from pathlib import Path, PurePosixPath
import re
import tarfile

TOOLS = ("cowfe-16bit", "cowbe-z80", "cowbe-8080", "cowlink-ncpmz", "cowlink-ncpm",
         "cowasm-8080", "cowasm-z80", "zmac")
ASSEMBLER_SELECTION = {
    "cpm8080": {"default": "cowasm8080", "alternatives": ["zmac"],
                "defaultTool": "cowasm-8080", "layout": "cowasm-layout-v1"},
    "cpmz80": {"default": "cowasmz80", "alternatives": ["zmac"],
               "defaultTool": "cowasm-z80", "layout": "cowasm-layout-v1"},
}
FILES = {f"{tool}.{suffix}" for tool in TOOLS for suffix in ("mjs", "wasm")} | {
    "cowgol-cpm.mjs", "board-host.mjs", "runtime.json", "COPYING", "COPYING.brickwright",
    "COPYING.zmac", "NOTICE.zmac", "COPYING.zmac-CC0", "COPYING.bison",
    "COPYING.emscripten", "COPYING.musl", "COPYING.compiler-rt",
    "COPYING.libcxx", "COPYING.libcxxabi", "sources.tar.gz",
}
COPIED = {name for name in FILES if name.startswith("COPYING")} | {
    "NOTICE.zmac", "cowgol-cpm.mjs", "board-host.mjs", "runtime.json"}
GENERATED = COPIED | {f"{tool}.c" for tool in TOOLS if tool != "zmac"} | {
    "cowgol.h", "mio.c", "mio.h", "parser.c", "parser.h", "zi80dis.cpp", "zi80dis.h",
    "rebuild.py", "build.json",
}
SOURCE_NOTICES = {
    "COPYING.zmac": "third_party/zmac/COPYING.publicdomain",
    "NOTICE.zmac": "third_party/zmac/NOTICE.zmac",
    "COPYING.zmac-CC0": "third_party/zmac/COPYING.cc0",
    "COPYING.bison": "third_party/zmac/COPYING.bison",
}
SOURCE_ROOT = Path(__file__).resolve().parents[2]
COMPONENT_SPEC = importlib.util.spec_from_file_location(
    "cpm_components", SOURCE_ROOT / "scripts/cpm-wasm-components.py")
COMPONENTS = importlib.util.module_from_spec(COMPONENT_SPEC)
COMPONENT_SPEC.loader.exec_module(COMPONENTS)


def require(condition, message):
    if not condition:
        raise ValueError(message)


def unique_object(pairs):
    result = {}
    for key, value in pairs:
        require(key not in result, f"duplicate JSON member: {key}")
        result[key] = value
    return result


def records(entries, description):
    require(isinstance(entries, list) and entries, f"missing {description} records")
    seen = set()
    for entry in entries:
        require(isinstance(entry, dict), f"invalid {description} record")
        name = entry.get("path")
        require(isinstance(name, str) and name and not name.startswith("/") and
                "\\" not in name and all(part not in ("", ".", "..") for part in name.split("/")),
                f"noncanonical {description} path: {name!r}")
        require(name not in seen, f"duplicate {description} path: {name}")
        seen.add(name)
        require(type(entry.get("size")) is int and entry["size"] >= 0, f"invalid {description} size: {name}")
        require(isinstance(entry.get("sha256"), str) and re.fullmatch(r"[0-9a-f]{64}", entry["sha256"]),
                f"invalid {description} SHA-256: {name}")
    return seen


def verify(directory, expected_commit=None, allow_dirty=False):
    path = directory / "manifest.json"
    require(path.is_file() and not path.is_symlink(), "manifest is missing or is not a regular file")
    manifest = json.loads(path.read_text(), object_pairs_hook=unique_object)
    require(type(manifest.get("schemaVersion")) is int and manifest["schemaVersion"] == 1,
            "unsupported package schema")
    require(manifest.get("target") == "cowgol-cpm-wasm-tools", "wrong package target")
    commit = manifest.get("sourceCommit")
    require(isinstance(commit, str) and re.fullmatch(r"[0-9a-f]{40}", commit), "missing full source commit")
    if expected_commit:
        require(commit == expected_commit, "source commit differs from the producing checkout")
    require(type(manifest.get("sourceDirty")) is bool, "missing sourceDirty provenance")
    require(manifest.get("sourceChangedDuringBuild") is False, "sources changed during package construction")
    require(allow_dirty or manifest["sourceDirty"] is False, "package was built from a dirty checkout")
    require(isinstance(manifest.get("compilerVersion"), str) and manifest["compilerVersion"], "missing compiler version")
    memory, stack = manifest.get("memoryBytes"), manifest.get("stackBytes")
    require(type(memory) is int and 8 * 1024 * 1024 <= memory <= 2**31 and memory % 65536 == 0,
            "invalid compiler memory limit")
    require(type(stack) is int and stack >= 65536 and stack % 16 == 0 and stack + 4 * 1024 * 1024 < memory,
            "invalid compiler stack limit")
    require(manifest.get("tools") == list(TOOLS), "wrong tool chain")
    require(manifest.get("assemblerSelection") == ASSEMBLER_SELECTION,
            "wrong target assembler selection")
    require(manifest.get("targets") == ["cpmz80", "cpm8080"], "wrong CP/M target set")
    require(records(manifest.get("files"), "payload") == FILES, "incomplete or unexpected payload file set")
    records(manifest.get("sourceInputs"), "source input")
    generated_paths = records(manifest.get("generatedInputs"), "generated input")
    require(generated_paths == GENERATED, "prepared source set is incomplete or contains unexpected files")
    require({path.name for path in directory.iterdir()} == FILES | {"manifest.json"},
            "package directory contains missing or unmanifested files")
    for entry in manifest["files"]:
        path = directory / entry["path"]
        require(path.is_file() and not path.is_symlink(), f"payload is missing or is not a regular file: {path.name}")
        data = path.read_bytes()
        require(data and len(data) == entry["size"] and hashlib.sha256(data).hexdigest() == entry["sha256"],
                f"payload size/hash mismatch: {path.name}")
        if path.suffix == ".wasm":
            require(data[:8] == b"\0asm\x01\0\0\0", f"invalid WASM header: {path.name}")
    runtime = json.loads((directory / "runtime.json").read_text(), object_pairs_hook=unique_object)
    require(runtime.get("schemaVersion") == 1 and runtime.get("backend") == "cowgol-native-cpm",
            "wrong compiler runtime schema")
    require(isinstance(runtime.get("files"), dict), "missing runtime files")
    for name, entry in runtime["files"].items():
        require(name.startswith("/cowgol/rt/") and "\\" not in name and
                all(part not in ("", ".", "..") for part in name[1:].split("/")), "invalid runtime path")
        require(isinstance(entry, dict) and entry.get("encoding") == "base64" and
                isinstance(entry.get("content"), str), f"invalid runtime encoding: {name}")
        base64.b64decode(entry["content"], validate=True)
    for family in ("cpm", "cpmz"):
        for name in ("cowgol.coh", "cowgol.coo"):
            require(f"/cowgol/rt/{family}/{name}" in runtime["files"], f"missing runtime {family}/{name}")
    prepared = {}
    archive_root = "cowgol-cpm-wasm-inputs/"
    expected_members = {archive_root + name for name in generated_paths}
    with tarfile.open(directory / "sources.tar.gz", "r:gz") as archive:
        names = set()
        for member in archive.getmembers():
            name = member.name
            require(name not in names, f"duplicate source archive member: {name}")
            names.add(name)
            require(not PurePosixPath(name).is_absolute() and ".." not in PurePosixPath(name).parts and
                    "\\" not in name and member.isfile(), "unsafe or non-regular source archive member")
        require(names == expected_members, "source archive differs from its exact generated-input manifest")
        for entry in manifest["generatedInputs"]:
            name = archive_root + entry["path"]
            member = archive.getmember(name)
            require(member.size == entry["size"], f"source archive size mismatch: {name}")
            data = archive.extractfile(member).read()
            require(hashlib.sha256(data).hexdigest() == entry["sha256"], f"source archive hash mismatch: {name}")
            prepared[entry["path"]] = data
    require("rebuild.py" in prepared and prepared["rebuild.py"],
            "source archive has no standalone rebuilding entry point")
    require("build.json" in prepared, "source archive is missing build configuration")
    build = json.loads(prepared["build.json"], object_pairs_hook=unique_object)
    for key in ("schemaVersion", "tools", "assemblerSelection", "memoryBytes", "stackBytes", "compilerVersion",
                "sourceCommit", "sourceDirty", "sourceRepository"):
        require(key in build and build[key] == manifest.get(key), f"source archive build configuration differs: {key}")
    for name in COPIED:
        require(name in prepared and prepared[name] == (directory / name).read_bytes(),
                f"prepared source differs from packaged payload: {name}")
    # Hashes declared by the artifact itself cannot establish notice content.
    # Anchor this bounded component check in the trusted verifier checkout,
    # so replacing both copies and rehashing both tables cannot erase grants.
    for name, source in SOURCE_NOTICES.items():
        require(prepared[name] == (SOURCE_ROOT / source).read_bytes(),
                f"required notice differs from trusted source: {name}")
    components = COMPONENTS.inventory(manifest, runtime, source_root=SOURCE_ROOT,
                                      expected_sources=COMPONENTS.source_names(SOURCE_ROOT))
    require(manifest.get("componentManifest") == components,
            "component manifest is missing or differs from the trusted payload contract")
    COMPONENTS.verify_source_bindings(SOURCE_ROOT, prepared, components)
    return {"target": manifest["target"], "sourceCommit": commit,
            "sourceDirty": manifest["sourceDirty"], "payloads": len(FILES),
            "compilerVersion": manifest["compilerVersion"],
            "assemblerSelection": manifest["assemblerSelection"],
            "components": len(components["components"]),
            "runtimeMembers": len(components["runtimeFiles"]),
            "defaultPayloadPolicySatisfied": components["defaultPayloadPolicySatisfied"]}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("directory", type=Path)
    parser.add_argument("--source-commit")
    parser.add_argument("--allow-dirty", action="store_true", help="allow explicitly marked local development builds")
    args = parser.parse_args()
    try:
        print(json.dumps(verify(args.directory.resolve(), args.source_commit, args.allow_dirty), indent=2))
    except (OSError, ValueError, TypeError, KeyError, tarfile.TarError) as error:
        parser.exit(1, f"Cowgol CP/M package: {error}\n")


if __name__ == "__main__":
    main()
