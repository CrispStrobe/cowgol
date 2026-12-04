#!/usr/bin/env python3
"""Trace Emscripten 3.1.64's JavaScript selection and compare final bytes."""

import argparse
import collections
import hashlib
import json
import os
from pathlib import Path
import re
import shlex
import shutil
import subprocess
import sys
import tempfile


ROOT = Path(__file__).resolve().parents[2]
STAGES = ("cowfe", "cowbe", "cowlink")
REVISION = "a1fe3902bf73a3802eae0357d273d0e37ea79898"

# The probes write only to stderr. They observe the final symbol assignments,
# emission decisions, top-level templates and active nested includes.
PROBES = {
    "modules.mjs": [
        ("const oldFile = setCurrentFile(filename);", """const oldFile = setCurrentFile(filename);
      const libraryBeforeTrace = this.library;
      this.library = new Proxy(libraryBeforeTrace, {
        set(target, name, value) {
          console.error("COWGOL_REGISTER " + JSON.stringify([name,filename]));
          return Reflect.set(target, name, value);
        }
      });"""),
        ("setCurrentFile(oldFile);", "this.library = libraryBeforeTrace;\n        setCurrentFile(oldFile);"),
    ],
    "jsifier.mjs": [
        ("return depsText + commentText + contentText;",
         'console.error("COWGOL_SELECT " + JSON.stringify(symbol));\n      return depsText + commentText + contentText;'),
        ("function includeFile(fileName, needsPreprocess = true) {",
         'function includeFile(fileName, needsPreprocess = true) {\n    console.error("COWGOL_TEMPLATE " + JSON.stringify(fileName));'),
    ],
    "parseTools.mjs": [
        ("export function preprocess(filename) {", "export function preprocess(filename) {\n  const parentTemplate = filename;"),
        ("const result = preprocess(filename);",
         'const result = preprocess(filename);\n            if (result.trim()) console.error("COWGOL_INCLUDE " + JSON.stringify([parentTemplate,filename]));'),
    ],
}


def prepare(original, clone):
    clone.mkdir()
    for path in original.iterdir():
        if path.name == "src":
            continue
        if path.name == "emcc.py":
            shutil.copyfile(path, clone / path.name)
        else:
            (clone / path.name).symlink_to(path, target_is_directory=path.is_dir())
    src = clone / "src"
    src.mkdir()
    for path in (original / "src").iterdir():
        dest = src / path.name
        if path.name in PROBES:
            data = path.read_text()
            for old, new in PROBES[path.name]:
                if data.count(old) != 1:
                    raise ValueError(f"unexpected producer contents in {path.name}")
                data = data.replace(old, new)
            dest.write_text(data)
        elif path.suffix == ".mjs":
            shutil.copyfile(path, dest)
        else:
            dest.symlink_to(path, target_is_directory=path.is_dir())


def trace_compiler(arguments):
    run = subprocess.run([sys.executable, os.environ["COWGOL_GLUE_EMCC"], *arguments],
                         stderr=subprocess.PIPE)
    if "-o" in arguments:
        output = Path(arguments[arguments.index("-o") + 1])
        if output.suffix == ".mjs":
            (Path(os.environ["COWGOL_GLUE_TRACES"]) / (output.stem + ".log")).write_bytes(run.stderr)
    for line in run.stderr.splitlines(keepends=True):
        if not line.startswith(b"COWGOL_"):
            sys.stderr.buffer.write(line)
    return run.returncode


def selections(log):
    origins, selected, templates = {}, set(), set()
    edges = collections.defaultdict(set)
    for line in log.read_text().splitlines():
        tag, _, content = line.partition(" ")
        if not tag.startswith("COWGOL_"):
            continue
        data = json.loads(content)
        if tag == "COWGOL_REGISTER":
            origins[data[0]] = data[1]
        elif tag == "COWGOL_SELECT":
            selected.add(data)
        elif tag == "COWGOL_TEMPLATE":
            templates.add(data)
        elif tag == "COWGOL_INCLUDE":
            edges[data[0]].add(data[1])
        else:
            raise ValueError(tag)
    if not selected or not templates:
        raise ValueError("incomplete emitter trace")
    owners = {symbol: origins[symbol] for symbol in sorted(selected)}
    active = set(owners.values()) | templates
    while True:
        expanded = active.union(*(edges[name] for name in active))
        if expanded == active:
            break
        active = expanded
    return {"librarySymbols": owners, "rootTemplates": sorted(templates),
            "nestedIncludes": {name: sorted(edges[name]) for name in sorted(active) if edges[name]}}, active


def identity(path):
    data = path.read_bytes()
    return {"sha256": hashlib.sha256(data).hexdigest(),
            "gitBlob": hashlib.sha1(f"blob {len(data)}\0".encode() + data).hexdigest()}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--emscripten", required=True, type=Path, help="the configured SDK 3.1.64 source directory")
    parser.add_argument("--compiler-package", required=True, type=Path, help="the extracted verified compiler ZIP")
    parser.add_argument("--output", required=True, type=Path)
    args = parser.parse_args()
    sdk = args.emscripten.resolve()
    with tempfile.TemporaryDirectory(prefix="cowgol-js-trace-") as temp:
        work = Path(temp)
        clone, outputs = work / "emscripten", work / "outputs"
        prepare(sdk, clone)
        command = shlex.join([sys.executable, str(Path(__file__).resolve()), "--capture-emcc"])
        # The activated release SDK can discover its config relative to its
        # installation. The temporary producer needs that same original path.
        config = subprocess.check_output([sys.executable, sdk / "em-config.py", "EM_CONFIG"],
                                         text=True).strip()
        env = dict(os.environ, EM_CONFIG=str(Path(config).expanduser().resolve()),
                   COWGOL_GLUE_EMCC=str(clone / "emcc.py"), COWGOL_GLUE_TRACES=str(work))
        subprocess.run([sys.executable, ROOT / "scripts/build-wasm-tools.py", "--emcc", command,
                        "--output-dir", outputs], env=env, check=True)
        result = {"sdkSourceRevision": REVISION, "traceProducer": {
            name: identity(sdk / "src" / name) for name in sorted(PROBES)}, "modules": {}}
        sources = set()
        for stage in STAGES:
            selection, active = selections(work / (stage + ".log"))
            sources.update(active)
            files = {}
            for ext in ("mjs", "wasm"):
                name = f"{stage}.{ext}"
                payload = (outputs / name).read_bytes()
                if payload != (args.compiler_package / name).read_bytes():
                    raise ValueError(f"rebuilt {name} differs from the supplied package")
                files[name] = hashlib.sha256(payload).hexdigest()
            result["modules"][stage] = {"payloadSha256": files, **selection}
        result["sources"] = {}
        for name in sorted(sources):
            path = sdk / "src" / name
            notice = re.search(r"SPDX-License-Identifier: ([^\s*]+)", path.read_text())
            result["sources"][name] = {**identity(path), "headerSpdx": notice[1] if notice else None}
        reference = json.loads(Path(__file__).with_name("js-glue.json").read_text())
        if result != reference:
            raise ValueError("emitted sources, final package bytes or pinned SDK identities changed")
        args.output.write_text(json.dumps(result, indent=2) + "\n")


if __name__ == "__main__":
    if sys.argv[1:2] == ["--capture-emcc"]:
        sys.exit(trace_compiler(sys.argv[2:]))
    main()
