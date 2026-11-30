"""Revision-specific component inventory for the CP/M compiler package.

This is a distribution inventory, not a claim that self-declared hashes
authenticate executable code or that every SDK archive member has been traced.
The trusted verifier recomputes the inventory and checks copied source bytes.
"""
import base64
import hashlib


TOOLS = ("cowfe-16bit", "cowbe-z80", "cowbe-8080", "cowlink-ncpmz", "cowlink-ncpm", "zmac")
SDK_NOTICES = {
    "emscripten": "COPYING.emscripten",
    "musl": "COPYING.musl",
    "compiler-rt": "COPYING.compiler-rt",
    "libcxx": "COPYING.libcxx",
    "libcxxabi": "COPYING.libcxxabi",
}
COPIED_SOURCES = {
    "COPYING": "COPYING",
    "COPYING.brickwright": "rt/cpm-wasm/COPYING.brickwright",
    "COPYING.zmac": "third_party/zmac/COPYING.publicdomain",
    "NOTICE.zmac": "third_party/zmac/NOTICE.zmac",
    "COPYING.zmac-CC0": "third_party/zmac/COPYING.cc0",
    "COPYING.bison": "third_party/zmac/COPYING.bison",
    "cowgol-cpm.mjs": "rt/cpm-wasm/compiler-host.mjs",
    "board-host.mjs": "rt/cpm-wasm/board-host.mjs",
    "cowgol.h": "rt/cgen/cowgol.h",
    "rebuild.py": "scripts/rebuild-cpm-wasm-inputs.py",
    **{name: "third_party/zmac/" + name for name in ("mio.c", "mio.h", "zi80dis.cpp", "zi80dis.h")},
}
COMPONENTS = (
    ("cowgol", "BSD-2-Clause", ["COPYING"], "permissive"),
    ("brickwright-adaptation", "BSD-3-Clause", ["COPYING.brickwright"], "permissive"),
    ("zmac", "LicenseRef-zmac-legacy-and-contributor-grants",
     ["COPYING.zmac", "NOTICE.zmac", "COPYING.zmac-CC0"], "earlier-contributor-authority-unresolved"),
    ("bison-skeleton", "GPL-3.0-or-later WITH Bison-exception-2.2", ["COPYING.bison"],
     "generated-parser-exception; grammar-terms-separate"),
    ("emscripten", "MIT OR NCSA", ["COPYING.emscripten"], "component-notice-preserved"),
    ("musl", "LicenseRef-musl-MIT-and-third-party-notices", ["COPYING.musl"], "component-notice-preserved"),
    ("compiler-rt", "LicenseRef-LLVM-Apache-exceptions-and-legacy-notices",
     ["COPYING.compiler-rt"], "component-notice-preserved"),
    ("libcxx", "LicenseRef-LLVM-Apache-exceptions-and-legacy-notices", ["COPYING.libcxx"],
     "component-notice-preserved"),
    ("libcxxabi", "LicenseRef-LLVM-Apache-exceptions-and-legacy-notices", ["COPYING.libcxxabi"],
     "component-notice-preserved"),
)


def record(name, data):
    return {"path": name, "size": len(data), "sha256": hashlib.sha256(data).hexdigest()}


def prepared_components(name):
    if name in ("parser.c", "parser.h"):
        return ["zmac", "bison-skeleton"]
    if name in ("mio.c", "mio.h", "zi80dis.cpp", "zi80dis.h", "COPYING.zmac", "NOTICE.zmac", "COPYING.zmac-CC0"):
        return ["zmac"]
    if name == "COPYING.bison":
        return ["bison-skeleton"]
    if name in ("cowgol-cpm.mjs", "board-host.mjs"):
        return ["cowgol", "brickwright-adaptation"]
    if name == "COPYING.brickwright":
        return ["brickwright-adaptation"]
    for component, notice in SDK_NOTICES.items():
        if name == notice:
            return [component]
    if name in {f"{tool}.c" for tool in TOOLS if tool != "zmac"} | {
            "cowgol.h", "runtime.json", "rebuild.py", "build.json", "COPYING"}:
        return ["cowgol"]
    raise ValueError(f"unclassified prepared component: {name}")


def inventory(manifest, runtime):
    """Bind every shipped/prepared byte record and nested runtime member."""
    source = {entry["path"]: entry for entry in manifest["sourceInputs"]}
    generated = {entry["path"]: entry for entry in manifest["generatedInputs"]}
    payload = {entry["path"]: entry for entry in manifest["files"]}
    components = []
    for name, license_expression, notices, disposition in COMPONENTS:
        components.append({"id": name, "licenseEvidence": license_expression,
                           "disposition": disposition,
                           "notices": [payload[path] for path in notices]})
    prepared = []
    for name in sorted(generated):
        item = {**generated[name], "components": prepared_components(name)}
        if name in COPIED_SOURCES:
            item["copiedFrom"] = source[COPIED_SOURCES[name]]
        if name in ("parser.c", "parser.h"):
            item["generatedFrom"] = source["third_party/zmac/zmac.y"]
            item["generator"] = "Bison; exact prepared parser and exception are retained"
        prepared.append(item)
    payloads = []
    for name in sorted(payload):
        item = dict(payload[name])
        if name == "sources.tar.gz":
            item.update(components=[entry[0] for entry in COMPONENTS],
                        archiveMembers=[{"member": "cowgol-cpm-wasm-inputs/" + path,
                                         **generated[path]} for path in sorted(generated)])
        elif name.rsplit(".", 1)[0] in TOOLS and name.endswith((".mjs", ".wasm")):
            tool = name.rsplit(".", 1)[0]
            inputs = (["parser.c", "parser.h", "mio.c", "mio.h", "zi80dis.cpp", "zi80dis.h"]
                      if tool == "zmac" else [tool + ".c", "cowgol.h"])
            item.update(components=(["zmac", "bison-skeleton"] if tool == "zmac" else ["cowgol"])
                        + list(SDK_NOTICES),
                        preparedInputs=[generated[path] for path in inputs + ["rebuild.py", "build.json"]],
                        sdkCoverage="conservative component notices; archive-member source attribution pending")
        else:
            item.update(components=prepared_components(name), preparedInputs=[generated[name]])
        payloads.append(item)
    runtime_files = []
    expected_runtime = {"/cowgol/" + path for path in source
                        if path.startswith("rt/") and path.endswith(".coh")
                        and (len(path.split("/")) == 2 or path.split("/")[1] in ("cpm", "cpmz"))}
    expected_runtime |= {f"/cowgol/rt/{family}/cowgol.coo" for family in ("cpm", "cpmz")}
    if set(runtime["files"]) != expected_runtime:
        raise ValueError("runtime contains missing or unexpected source members")
    for name, entry in sorted(runtime["files"].items()):
        data = base64.b64decode(entry["content"], validate=True)
        item = {**record(name, data), "components": ["cowgol"]}
        original = name.removeprefix("/cowgol/")
        if original.endswith(".coh"):
            item["copiedFrom"] = source[original]
            if item["size"] != source[original]["size"] or item["sha256"] != source[original]["sha256"]:
                raise ValueError(f"runtime member differs from declared source: {name}")
        else:
            item["generatedFrom"] = source[original.removesuffix(".coo") + ".cos"]
            item["generator"] = "Cowgol cowwrap; object bytes require prepared/source reconstruction"
        runtime_files.append(item)
    return {
        "schemaVersion": 1,
        "sourceCommit": manifest["sourceCommit"],
        "sourceRepository": manifest["sourceRepository"],
        "compilerVersion": manifest["compilerVersion"],
        "scope": "CP/M compiler payload, prepared sources and nested Cowgol runtime",
        "defaultPayloadPolicySatisfied": False,
        "unresolved": ["earlier zmac contributor authority", "individual linked SDK object source attribution"],
        "components": components,
        "payloads": payloads,
        "preparedInputs": prepared,
        "runtimeFiles": runtime_files,
        "externalExecutionAssets": {
            "bundled": False,
            "requiredSeparately": ["bw-board machine (MIT)", "CP/M operating system (distinct DRDOS grant)",
                                   "bw-board BIOS (MIT)"],
            "notIncluded": ["reference CPU emulators", "private corpus fixtures", "ehBASIC reference ROM",
                            "unrelated bw-board test HEX files"],
        },
        "reconstruction": {
            "prepared": "sources.tar.gz contains exact inputs and rebuild.py; pinned compatible SDK required",
            "original": "sourceCommit plus sourceInputs; original-source generator stability is qualified separately",
            "authenticity": "self-declared hashes are integrity records; use the trusted source checkout and rebuild",
        },
    }


def verify_source_bindings(root, prepared, component_manifest):
    """Check direct copies against the verifier checkout, not artifact claims."""
    for name, source in COPIED_SOURCES.items():
        if prepared[name] != (root / source).read_bytes():
            raise ValueError(f"prepared input differs from trusted source: {name}")
    for item in component_manifest["preparedInputs"] + component_manifest["runtimeFiles"]:
        for key in ("copiedFrom", "generatedFrom"):
            if key in item:
                source = item[key]
                if record(source["path"], (root / source["path"]).read_bytes()) != source:
                    raise ValueError(f"component source differs from trusted checkout: {source['path']}")
