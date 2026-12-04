#!/usr/bin/env python3
"""Check dependency-inventory coverage against this checkout's actual metadata.

A pass establishes complete, current mappings, not permissive licensing of
every route or authentication of an installed compiler. Optional copyleft
routes and reference tools are recorded, not silently counted as cleared.
"""

import argparse
import ast
import hashlib
import importlib.util
import json
import os
from pathlib import Path
import re
import shlex
import sys
from unittest import mock

sys.dont_write_bytecode = True
ROOT = Path(__file__).resolve().parents[1]


def unique_object(pairs):
    result = {}
    for key, value in pairs:
        if key in result:
            raise ValueError(f"duplicate JSON member: {key}")
        result[key] = value
    return result


def read_json(path):
    return json.loads(path.read_text(), object_pairs_hook=unique_object)


def module(path, name):
    # These are the trusted checkout's declaration/build modules, not files
    # downloaded from a release package. Their main functions are not called.
    spec = importlib.util.spec_from_file_location(name, path)
    result = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(result)
    return result


def same_keys(label, expected, actual):
    missing, extra = sorted(set(actual) - set(expected)), sorted(set(expected) - set(actual))
    if missing or extra:
        raise ValueError(f"{label}: unmapped={missing}, stale={extra}")


def normalize(value):
    return json.loads(json.dumps(value))


def declared_avr_profiles(root):
    tree = ast.parse((root / "scripts/compile.py").read_text())
    for node in tree.body:
        if isinstance(node, ast.Assign) and any(
                isinstance(target, ast.Name) and target.id == "AVR_PROFILES"
                for target in node.targets):
            return ast.literal_eval(node.value)
    raise ValueError("C driver no longer declares an auditable AVR_PROFILES mapping")


def declared_production_targets(root):
    tree = ast.parse((root / "config.py").read_text())
    for node in tree.body:
        if not isinstance(node, ast.Assign) or not any(
                isinstance(target, ast.Name) and target.id == "PRODUCTION_TARGETS"
                for target in node.targets):
            continue
        value = node.value
        if (not isinstance(value, ast.Call) or not isinstance(value.func, ast.Name)
                or value.func.id != "frozenset" or len(value.args) != 1 or value.keywords):
            break
        names = ast.literal_eval(value.args[0])
        if not isinstance(names, (list, tuple)) or any(not isinstance(name, str) for name in names):
            break
        if len(set(names)) != len(names):
            raise ValueError("normal build target declaration contains duplicates")
        return set(names)
    raise ValueError("config no longer declares an auditable PRODUCTION_TARGETS allowlist")


def declared_legacy_make_defaults(root):
    # Parse this Makefile's simple exported command defaults. Do not execute
    # Make or call its selected compilers while checking inventory coverage.
    defaults = {}
    for line in (root / "Makefile").read_text().splitlines():
        match = re.fullmatch(r"export (CC|CXX|AR) = ([^#$]+)", line)
        if match:
            key, value = match.groups()
            if key in defaults:
                raise ValueError(f"duplicate host command default: {key}")
            defaults[key] = value.strip()
    if set(defaults) != {"CC", "CXX", "AR"}:
        raise ValueError("Makefile no longer declares auditable host command defaults")
    return defaults


def literal_call_default(path, key, *, function=None):
    """Read an actual selector call without invoking its tool/probe path."""
    found = []
    for node in ast.walk(ast.parse(path.read_text())):
        if not isinstance(node, ast.Call) or len(node.args) < 2:
            continue
        matches = (isinstance(node.func, ast.Name) and node.func.id == function
                   if function else isinstance(node.func, ast.Attribute) and node.func.attr == "get")
        if matches and isinstance(node.args[0], ast.Constant) and node.args[0].value == key:
            try:
                found.append(ast.literal_eval(node.args[1]))
            except (ValueError, TypeError):
                raise ValueError(f"{path.name}: {key} default is no longer an auditable literal")
    if len(found) != 1:
        raise ValueError(f"{path.name}: expected one actual {key} default selector")
    return found[0]


def declared_normal_host_defaults(root):
    # These imports expose only pure argument/default helpers. No build,
    # compiler probe, repository read, subprocess or installation is executed.
    native = module(root / "scripts/build-native.py", "cowgol_dependency_host_build")
    compiler = module(root / "scripts/compile.py", "cowgol_dependency_host_compile")

    def argv(value):
        words = shlex.split(value) if isinstance(value, str) else value
        result = []
        for word in words:
            if word == sys.executable:
                result.append("<python>")
            elif Path(word).is_absolute() and Path(word).is_relative_to(root):
                result.append(Path(word).relative_to(root).as_posix())
            else:
                result.append(word)
        return result

    defaults = native.default_providers([sys.executable])
    for selector, path in (("COWGOL_NEWGEN_LEXER", "tools/newgen/build.py"),
                           ("COWGOL_NG_PREPROCESSOR", "build/gpp.py")):
        if defaults[selector] != literal_call_default(root / path, selector):
            raise ValueError(f"normal generator default disagrees with actual {selector} selector")
    actual = {name: argv(value) if name in ("CC", "AR", "NINJA", "LUA") else value
              for name, value in defaults.items()}
    # Caller overrides are intentionally excluded: this is the configured
    # default inventory, not an attestation of this process's environment.
    with mock.patch.dict(os.environ, {}, clear=True):
        options = compiler.parse_args(["--bootstrap-only"])
        actual["nativeBuildCommand"] = argv(compiler.native_build_command())
        actual["bootstrapCC"] = argv(options.bootstrap_cc)
        actual["convenienceCC"] = argv(options.cc)
        actual["normalProfile"] = native.select_profile(native.arguments([]).goals)[0]
    actual["COWGOL_CLANG"] = literal_call_default(root / "scripts/host-cc.py", "COWGOL_CLANG", function="command")
    actual["COWGOL_LLD"] = literal_call_default(root / "scripts/host-cc.py", "COWGOL_LLD", function="command")
    return actual


def declared_metadata_version(root):
    versions = []
    for node in ast.walk(ast.parse((root / "scripts/repository_metadata.py").read_text())):
        if (isinstance(node, ast.Compare) and isinstance(node.left, ast.Attribute)
                and isinstance(node.left.value, ast.Name) and node.left.value.id == "dulwich"
                and node.left.attr == "__version__" and len(node.comparators) == 1):
            versions.append(".".join(map(str, ast.literal_eval(node.comparators[0]))))
    if len(versions) != 1:
        raise ValueError("metadata reader no longer has one auditable Dulwich version requirement")
    return versions[0]


def validate(root, inventory):
    if inventory.get("schemaVersion") != 1:
        raise ValueError("unsupported dependency inventory schema")
    components = inventory["components"]
    coverage = inventory["coverage"]
    if not components:
        raise ValueError("empty component inventory")

    def component_ids(label, identifiers, *, nonempty=False):
        if not isinstance(identifiers, list) or len(identifiers) != len(set(identifiers)):
            raise ValueError(f"{label}: component IDs must be a unique list")
        if nonempty and not identifiers:
            raise ValueError(f"{label}: production component list is empty")
        if set(identifiers) - set(components):
            raise ValueError(f"{label}: unknown components {sorted(set(identifiers) - set(components))}")

    for identifier, component in components.items():
        for field in ("name", "licenseEvidence", "category", "roles", "evidence", "notes"):
            if not component.get(field):
                raise ValueError(f"component {identifier}: missing {field}")
        for evidence in component["evidence"]:
            if evidence.startswith("https://"):
                continue  # URLs are source citations, not online checks.
            path = root / evidence
            if Path(evidence).is_absolute() or ".." in Path(evidence).parts or not path.exists():
                raise ValueError(f"component {identifier}: missing or invalid local evidence {evidence}")

    native_module = module(root / "native_targets.py", "cowgol_dependency_native")
    native = native_module.NATIVE_TARGETS
    provider_labels = {"lx386": "Linux i386", "lxthumb2": "Linux ARM"}
    same_keys("native provider selections", inventory["nativeProviderSelections"], {*provider_labels, "bbc"})
    for name, label in provider_labels.items():
        provider = inventory["nativeProviderSelections"][name]
        if (provider["default"] != getattr(native_module, f"DEFAULT_{name.upper()}_PROVIDER") or
                provider["providers"] != normalize(getattr(native_module, f"{name.upper()}_PROVIDERS"))):
            raise ValueError(f"{label} provider selection changed; review its component mapping")
        if provider["default"] != "llvm" or provider["productionComponents"] != ["cowgol", "llvm-host"]:
            raise ValueError(f"{label} normal provider must retain LLVM and the Cowgol runtime")
        if provider["referenceComponents"] != ["gnu-binutils", "qemu"]:
            raise ValueError(f"{label} explicit reference components changed")
        for suffix, expected in (("CLANG", "clang"), ("LLD", "ld.lld")):
            selector = f"COWGOL_{name.upper()}_{suffix}"
            if (literal_call_default(root / f"scripts/link-{name}.py", selector) != expected or
                    literal_call_default(root / "config.py", selector) != expected):
                raise ValueError(f"{label} provider executable defaults changed")
    bbc = inventory["nativeProviderSelections"]["bbc"]
    if (bbc["default"] != native_module.DEFAULT_BBC_PROVIDER or
            bbc["providers"] != normalize(native_module.BBC_PROVIDERS) or
            bbc["targets"] != list(native_module.BBC_TARGETS)):
        raise ValueError("BBC Tube provider selection changed; review its component mapping")
    if (bbc["default"] != "64tass" or bbc["productionComponents"] != ["cowgol", "64tass"] or
            bbc["alternateProductionComponents"] != ["cowgol", "cc65-tools"] or
            bbc["referenceComponents"] != ["lib6502"]):
        raise ValueError("BBC Tube production, alternate or reference components changed")
    component_ids("BBC optional native provider", bbc["alternateProductionComponents"], nonempty=True)
    for suffix, expected in (("CA65", "ca65"), ("LD65", "ld65")):
        if (literal_call_default(root / "scripts/bbc6502_ca65.py", suffix) != expected or
                literal_call_default(root / "config.py", suffix) != expected):
            raise ValueError("BBC Tube provider executable defaults changed")
    normal = inventory["normalBuild"]
    production_targets = declared_production_targets(root)
    if normal["configuredTargets"] != sorted(production_targets):
        raise ValueError("normal build target allowlist changed; review implicit provider selection")
    same_keys("normal core targets", normal["coreTargets"], production_targets - set(native))
    for name, identifiers in normal["coreTargets"].items():
        component_ids(f"normal core {name}", identifiers, nonempty=True)
    same_keys("native targets", coverage["nativeTargets"], native)
    for name, actual in native.items():
        expected = coverage["nativeTargets"][name]
        if expected["declaration"] != normalize(actual):
            raise ValueError(f"native target {name}: dependency declaration changed; review its component mapping")
        component_ids(f"native {name}", expected["productionComponents"], nonempty=True)
        component_ids(f"native reference {name}", expected["referenceComponents"])
        if name in provider_labels and any(expected[field] != inventory["nativeProviderSelections"][name][field]
                                           for field in ("productionComponents", "referenceComponents")):
            raise ValueError(f"{provider_labels[name]} default/reference component mapping differs")
        if expected["normalAggregate"] is not (name in production_targets):
            raise ValueError(f"native target {name}: normal/explicit selection differs from config")
        if name in production_targets:
            for identifier in expected["productionComponents"]:
                if components[identifier]["category"] in ("copyleft", "unresolved"):
                    raise ValueError(f"native target {name}: implicit copyleft/unresolved provider {identifier}")

    catalog = read_json(root / "doc/brickwright-targets.json")
    entries = catalog["buildTargets"]
    actual_targets = {entry["id"]: entry for entry in entries}
    if len(actual_targets) != len(entries):
        raise ValueError("catalog contains duplicate artifact target IDs")
    same_keys("artifact targets", coverage["buildTargets"], actual_targets)
    for name, actual in actual_targets.items():
        expected = coverage["buildTargets"][name]
        selector = {key: actual[key] for key in ("driver", "kind", "profile", "buildPath")}
        if expected["selector"] != selector:
            raise ValueError(f"artifact target {name}: driver/profile/build selection changed")
        component_ids(f"artifact {name}", expected["productionComponents"], nonempty=True)
        if not (root / actual["driver"]).is_file():
            raise ValueError(f"artifact target {name}: missing driver")

    same_keys("catalog C profiles", coverage["driverProfiles"], catalog["driverProfiles"])
    actual_profiles = {"host", "embedded-console", *declared_avr_profiles(root)}
    same_keys("C driver profiles", coverage["driverProfiles"], actual_profiles)
    for name, entry in coverage["driverProfiles"].items():
        component_ids(f"profile {name}", entry["productionComponents"], nonempty=True)

    boards = read_json(root / "rt/embedded/boards.json")["boards"]
    same_keys("SDK boards", coverage["sdkBoards"], boards)
    embedded_profiles = {entry["profile"] for entry in entries if entry["kind"] == "embedded"}
    same_keys("SDK artifact profiles", coverage["sdkBoards"], embedded_profiles)
    for name, actual in boards.items():
        expected = coverage["sdkBoards"][name]
        selector = {key: actual[key] for key in ("framework", "platform", "board", "mcu")}
        if expected["selector"] != selector:
            raise ValueError(f"SDK board {name}: framework/platform/board selection changed")
        component_ids(f"SDK {name}", [expected["linkedCoreComponent"]])
        if expected["linkedCoreComponent"] not in coverage["buildTargets"][name]["productionComponents"]:
            raise ValueError(f"SDK board {name}: linked core missing from artifact component mapping")

    for name, package in inventory["packages"].items():
        if not (root / package["builder"]).is_file():
            raise ValueError(f"package {name}: missing builder")
        for field in ("productionComponents", "referenceComponents", "externalExecutionComponents"):
            if field in package:
                component_ids(f"package {name} {field}", package[field], nonempty=True)
    cpm = module(root / "scripts/build-cpm-wasm-tools.py", "cowgol_dependency_cpm")
    package = inventory["packages"]["cpm-compiler"]
    if list(cpm.TOOLS) != package["expectedDefaultTools"]:
        raise ValueError("CP/M default tool set changed; review package components and reference boundary")
    if list(cpm.FILES) != package["expectedDefaultFiles"]:
        raise ValueError("CP/M default file contract changed; review prepared/payload source coverage")
    component_map = package["componentMap"]
    actual_component_ids = {entry[0] for entry in cpm.COMPONENTS.COMPONENTS}
    same_keys("CP/M component coverage", component_map, actual_component_ids)
    component_ids("CP/M component aliases", list(set(component_map.values())), nonempty=True)
    same_keys("CP/M package variants", package["variants"], {"production", "reference"})
    for variant, expected in package["variants"].items():
        contract = cpm.COMPONENTS.package_contract(variant)
        actual = {"tools": list(contract["tools"]), "files": sorted(contract["files"]),
                  "preparedFiles": sorted(contract["generated"]),
                  "sourceNotices": contract["sourceNotices"],
                  "assemblerSelection": contract["assemblerSelection"]}
        if expected["contract"] != actual:
            raise ValueError(f"CP/M {variant} package contract changed; review reference boundary")
        identifiers = actual_component_ids - ({"zmac", "bison-skeleton"} if variant == "production" else set())
        if expected["components"] != sorted({component_map[name] for name in identifiers}):
            raise ValueError(f"CP/M {variant} component mapping does not cover its actual definitions")
    if package["productionComponents"] != package["variants"]["production"]["components"]:
        raise ValueError("CP/M production component list differs from production variant")

    infrastructure = inventory["buildInfrastructure"]
    for name in ("components", "explicitLegacyComponents", "hostToolRuntimeComponents", "normalLinkedRuntimeComponents"):
        component_ids("host build infrastructure " + name, infrastructure[name], nonempty=True)
    if infrastructure["defaultCommands"] != declared_normal_host_defaults(root):
        raise ValueError("normal host command defaults changed; record actual direct/compiler/generator providers")
    if infrastructure["legacyMakeCommands"] != declared_legacy_make_defaults(root):
        raise ValueError("legacy Make host command defaults changed; record explicit compiler and archiver providers")
    if infrastructure["hostToolRuntimeClosureComplete"] is not False:
        raise ValueError("installed host-tool runtime closure remains open; system libraries are not cleared")
    if set(infrastructure["normalLinkedRuntimeComponents"]) != {"musl-host", "compiler-rt-host"}:
        raise ValueError("normal native C runtime mapping must retain musl and compiler-rt")
    required_host = {"cowgol", "llvm-host", *infrastructure["normalLinkedRuntimeComponents"]}
    for name, identifiers in (("ncgen", normal["coreTargets"]["ncgen"]),
                              ("nncgen", coverage["nativeTargets"]["nncgen"]["productionComponents"]),
                              *((name, coverage["buildTargets"][name]["productionComponents"])
                                for name in ("cgen-host", "cgen-console")),
                              *((name, coverage["driverProfiles"][name]["productionComponents"])
                                for name in ("host", "embedded-console"))):
        if set(identifiers) != required_host:
            raise ValueError(f"host C route {name}: default compiler/runtime components changed")
    metadata = infrastructure["metadataProvider"]
    if (metadata["provider"] != "dulwich" or metadata["version"] != declared_metadata_version(root)
            or metadata["version"] != components["dulwich"]["pin"]):
        raise ValueError("normal package metadata provider/version changed")
    requirements = metadata["requirements"]
    if requirements != "requirements-build.txt" or hashlib.sha256((root / requirements).read_bytes()).hexdigest() != metadata["requirementsSha256"]:
        raise ValueError("pinned metadata build requirements changed")
    component_ids("optional references", inventory["optionalOracles"]["components"], nonempty=True)
    evidence_names = set()
    for record in inventory["licenseEvidenceFiles"]:
        name = record["path"]
        if name in evidence_names or Path(name).is_absolute() or ".." in Path(name).parts:
            raise ValueError(f"invalid or duplicate licence evidence path: {name}")
        evidence_names.add(name)
        if hashlib.sha256((root / name).read_bytes()).hexdigest() != record["sha256"]:
            raise ValueError(f"licence evidence changed: {name}")
    if not evidence_names:
        raise ValueError("missing licence evidence bindings")

    return {
        "coverageValid": True,
        "scope": "Declared target/provider coverage and retained licence evidence; not execution or licence clearance",
        "counts": {"components": len(components), "nativeTargets": len(native),
                   "artifactTargets": len(entries), "driverProfiles": len(actual_profiles),
                   "sdkBoards": len(boards), "licenseEvidenceFiles": len(evidence_names),
                   "normalConfiguredTargets": len(production_targets), "cpmPackageVariants": 2},
        "productionPolicyComplete": inventory["policy"]["complete"],
        "explicitOptionalPathsAllowed": True,
        "hostToolRuntimeClosureComplete": infrastructure["hostToolRuntimeClosureComplete"],
    }


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, default=ROOT)
    parser.add_argument("--inventory", type=Path)
    args = parser.parse_args(argv)
    root = args.root.resolve()
    try:
        inventory = read_json(args.inventory or root / "doc/production-dependencies.json")
        print(json.dumps(validate(root, inventory), indent=2))
        return 0
    except (OSError, ValueError, KeyError, TypeError, ImportError) as error:
        print(f"production dependency coverage: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
