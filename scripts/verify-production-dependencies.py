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
from pathlib import Path
import re
import sys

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


def declared_host_defaults(root):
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

    native = module(root / "native_targets.py", "cowgol_dependency_native").NATIVE_TARGETS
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

    component_ids("host build infrastructure", inventory["buildInfrastructure"]["components"], nonempty=True)
    if inventory["buildInfrastructure"]["defaultCommands"] != declared_host_defaults(root):
        raise ValueError("host command defaults changed; record actual compiler and archiver providers")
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
