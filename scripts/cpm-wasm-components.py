"""Revision-specific component inventory for the CP/M compiler package.

This is a distribution inventory, not a claim that self-declared hashes
authenticate executable code or that every SDK archive member has been traced.
The trusted verifier recomputes the inventory and checks copied source bytes.
"""
import base64
import hashlib
import importlib.util
import json
from pathlib import Path

_METADATA_SPEC = importlib.util.spec_from_file_location("cowgol_repository_metadata", Path(__file__).with_name("repository_metadata.py"))
REPOSITORY = importlib.util.module_from_spec(_METADATA_SPEC)
_METADATA_SPEC.loader.exec_module(REPOSITORY)


TOOLS = ("cowfe-16bit", "cowbe-z80", "cowbe-8080", "cowlink-ncpmz", "cowlink-ncpm",
         "cowasm-8080", "cowasm-z80")
REFERENCE_TOOLS = (*TOOLS, "zmac")
DIRECTORIES = {"bootstrap", "build", "dist", "examples", "include", "rt",
               "scripts", "src", "tests", "third_party", "tools"}
EXTRA_SOURCES = {"scripts/build-cpm-wasm-tools.py", "scripts/rebuild-cpm-wasm-inputs.py",
                 "scripts/cpm-wasm-components.py", "rt/cpm-wasm/sdk-notice-policy.json",
                 "rt/cpm-wasm/compiler-host.mjs", "rt/cpm-wasm/board-host.mjs",
                 "rt/cpm-wasm/COPYING.brickwright"}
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
    "cowgol-cpm-reference.mjs": "rt/cpm-wasm/reference-host.mjs",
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


def package_contract(variant="production"):
    """An exact, trusted allowlist for each explicitly selected distribution."""
    if variant not in ("production", "reference"):
        raise ValueError("unsupported CP/M package variant")
    reference = variant == "reference"
    tools = REFERENCE_TOOLS if reference else TOOLS
    source_notices = {name: source for name, source in COPIED_SOURCES.items()
                      if name.startswith(("COPYING", "NOTICE")) and
                      (reference or not source.startswith("third_party/zmac/"))}
    copied = {"cowgol-cpm.mjs", "board-host.mjs", "runtime.json", *source_notices, *SDK_NOTICES.values()}
    if reference:
        copied.add("cowgol-cpm-reference.mjs")
    generated = copied | {name + ".c" for name in TOOLS} | {"cowgol.h", "rebuild.py", "build.json"}
    if reference:
        generated |= {"parser.c", "parser.h", "mio.c", "mio.h", "zi80dis.cpp", "zi80dis.h"}
    files = copied | {f"{name}.{ext}" for name in tools for ext in ("mjs", "wasm")} | {"sources.tar.gz"}
    selection = {
        target: {"default": assembler, "alternatives": ["zmac"] if reference else [],
                 "defaultTool": tool, "layout": "cowasm-layout-v1"}
        for target, assembler, tool in (("cpm8080", "cowasm8080", "cowasm-8080"),
                                        ("cpmz80", "cowasmz80", "cowasm-z80"))
    }
    return {"tools": tools, "files": files, "copied": copied, "generated": generated,
            "sourceNotices": source_notices, "assemblerSelection": selection}


def record(name, data):
    return {"path": name, "size": len(data), "sha256": hashlib.sha256(data).hexdigest()}


def source_names(root, variant="production"):
    package_contract(variant)
    names = REPOSITORY.tracked_files(root)
    selected = {name for name in names if name and (name.split("/")[0] in DIRECTORIES
                or name in ("COPYING", "Makefile", "build.py", "config.py", "native_targets.py", "requirements-build.txt"))} | EXTRA_SOURCES
    # cpm-package-inputs constructs only the C-hosted compiler and CP/M runtime.
    # Unrelated reference emulators are neither graph nor snapshot dependencies.
    return sorted(name for name in selected
                  if (not name.startswith("third_party/") or name.startswith("third_party/lemon/")
                      or (variant == "reference" and name.startswith("third_party/zmac/")))
                  and (not name.startswith("tools/") or name.startswith("tools/newgen/")))


def prepared_components(name):
    if name in ("parser.c", "parser.h"):
        return ["zmac", "bison-skeleton"]
    if name in ("mio.c", "mio.h", "zi80dis.cpp", "zi80dis.h", "COPYING.zmac", "NOTICE.zmac", "COPYING.zmac-CC0"):
        return ["zmac"]
    if name == "COPYING.bison":
        return ["bison-skeleton"]
    if name in ("cowgol-cpm.mjs", "board-host.mjs", "cowgol-cpm-reference.mjs"):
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


def inventory(manifest, runtime, *, source_root, expected_sources):
    """Bind every shipped/prepared byte record and nested runtime member."""
    variant = manifest["packageVariant"]
    contract = package_contract(variant)
    definitions = [entry for entry in COMPONENTS
                   if variant == "reference" or entry[0] not in ("zmac", "bison-skeleton")]
    source = {entry["path"]: entry for entry in manifest["sourceInputs"]}
    if set(source) != set(expected_sources):
        raise ValueError("original source inventory differs from trusted checkout")
    for name in expected_sources:
        if source[name] != record(name, (source_root / name).read_bytes()):
            raise ValueError(f"original source differs from trusted checkout: {name}")
    generated = {entry["path"]: entry for entry in manifest["generatedInputs"]}
    payload = {entry["path"]: entry for entry in manifest["files"]}
    sdk_policy = json.loads((source_root / "rt/cpm-wasm/sdk-notice-policy.json").read_text())
    for notice in sdk_policy["notices"]:
        if payload[notice["packagePath"]] != {"path": notice["packagePath"],
                                             "size": notice["size"], "sha256": notice["sha256"]}:
            raise ValueError(f"SDK notice differs from reviewed source: {notice['packagePath']}")
    components = []
    for name, license_expression, notices, disposition in definitions:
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
        if name in ("cowasm-8080.c", "cowasm-z80.c"):
            architecture = "8080" if name == "cowasm-8080.c" else "z80"
            item["generatedFrom"] = source[f"src/cowasm/arch{architecture}.cow"]
            item["generator"] = "Cowgol native C-hosted compiler; exact generated C and source closure retained"
        prepared.append(item)
    payloads = []
    for name in sorted(payload):
        item = dict(payload[name])
        if name == "sources.tar.gz":
            item.update(components=[entry[0] for entry in definitions],
                        archiveMembers=[{"member": "cowgol-cpm-wasm-inputs/" + path,
                                         **generated[path]} for path in sorted(generated)])
        elif name.rsplit(".", 1)[0] in contract["tools"] and name.endswith((".mjs", ".wasm")):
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
    runtime_sources = list((source_root / "rt").glob("*.coh"))
    for family in ("cpm", "cpmz"):
        runtime_sources.extend((source_root / "rt" / family).glob("*.coh"))
    expected_runtime = {"/cowgol/" + path.relative_to(source_root).as_posix() for path in runtime_sources}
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
        "assemblerSelection": manifest["assemblerSelection"],
        "packageVariant": variant,
        "referenceToolsBundled": variant == "reference",
        "sdkNoticeReference": sdk_policy,
        "scope": "CP/M compiler payload, prepared sources and nested Cowgol runtime",
        "defaultPayloadPolicySatisfied": False,
        "unresolved": (["earlier zmac contributor authority"] if variant == "reference" else [])
                      + ["individual linked SDK object source attribution"],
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
    contract = package_contract(component_manifest["packageVariant"])
    for name, source in COPIED_SOURCES.items():
        if name not in contract["generated"]:
            continue
        if prepared[name] != (root / source).read_bytes():
            raise ValueError(f"prepared input differs from trusted source: {name}")
    # Keep the actual generated parser exception, not just a second copy in
    # an adjacent notice. Other generated bytes still require reconstruction.
    if component_manifest["packageVariant"] == "reference":
        notice = (root / "third_party/zmac/COPYING.bison").read_bytes()
        start = notice.index(b"/* As a special exception,")
        exception = notice[start:notice.index(b"*/", start) + 2]
        for name in ("parser.c", "parser.h"):
            if exception not in prepared[name]:
                raise ValueError(f"generated parser is missing the reviewed Bison exception: {name}")
    for item in component_manifest["preparedInputs"] + component_manifest["runtimeFiles"]:
        for key in ("copiedFrom", "generatedFrom"):
            if key in item:
                source = item[key]
                if record(source["path"], (root / source["path"]).read_bytes()) != source:
                    raise ValueError(f"component source differs from trusted checkout: {source['path']}")
