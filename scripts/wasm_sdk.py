"""Pinned SDK notices and wasm-ld inputs for the general Cowgol Wasm packages."""
import hashlib
import json
import re
import shlex
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
POLICY = ROOT / "rt/cpm-wasm/sdk-notice-policy.json"
NOTICE_DIR = ROOT / "doc/dependency-notices/emscripten-3.1.64"
NOTICES = ("COPYING.emscripten", "COPYING.musl", "COPYING.compiler-rt")
ALLOCATOR_NOTICE = "NOTICE.dlmalloc"
SOURCE_POLICY = ROOT / "rt/cgen-wasm/sdk-link-sources.json"
INVENTORY = "wasm-link-inputs.json"
LIBDIR = "sysroot/lib/wasm32-emscripten/"
HEX = re.compile(r"[0-9a-f]{64}")
OBJECT = re.compile(r"[A-Za-z0-9_+.\-]+\.o")
ARCHIVE = re.compile(r"lib[A-Za-z0-9_+.\-]+\.a")


def digest(data):
    return hashlib.sha256(data).hexdigest()


def check_compiler(command):
    revision = json.loads(POLICY.read_text())["noticeSourceCommit"]
    result = subprocess.run(shlex.split(command) + ["--version"], capture_output=True, text=True)
    banner = result.stdout.partition("\n")[0].rstrip()
    version = rf"(?<!\S)3\.1\.64(?:-git)? \({re.escape(revision)}\)$"
    if result.returncode or not re.search(version, banner):
        raise ValueError(f"packaging requires Emscripten 3.1.64 at {revision}")


def notice_policy():
    policy = json.loads(POLICY.read_text())
    notices = {item["packagePath"]: item for item in policy["notices"]}
    return {name: notices[name] for name in NOTICES}


def verify_notice(name, data, policy):
    item = policy[name]
    if len(data) != item["size"] or digest(data) != item["sha256"]:
        raise ValueError(f"notice differs from pinned SDK source: {name}")


def copy_notices(directory):
    policy = notice_policy()
    for name in NOTICES:
        data = (NOTICE_DIR / name).read_bytes()
        verify_notice(name, data, policy)
        (directory / name).write_bytes(data)
    allocator = (NOTICE_DIR / ALLOCATOR_NOTICE).read_bytes()
    verify_allocator(allocator)
    (directory / ALLOCATOR_NOTICE).write_bytes(allocator)


def verify_allocator(data):
    if digest(data) != json.loads(SOURCE_POLICY.read_text())["allocatorNoticeSha256"]:
        raise ValueError("dlmalloc attribution differs from reviewed notice")


def link_inputs(trace, wasm):
    """Record actual SDK archive selections and startup objects from wasm-ld --trace."""
    archives, objects = {}, {}
    program_objects = 0
    for line in trace.splitlines():
        line = line.strip().replace("\\", "/")
        if not line:
            continue
        path, member = line, ""
        # Only the path portion preceding the final archive/member delimiter is
        # interpreted. SDK installations can themselves contain parentheses.
        if line.endswith(")") and ".a(" in line:
            path, member = line[:-1].rsplit(".a(", 1)
            path += ".a"
        if "/" + LIBDIR not in path:
            if member or path.endswith(".a"):
                raise ValueError(f"unexpected non-SDK archive in wasm-ld trace: {line}")
            if path.endswith(".o"):
                program_objects += 1
            continue
        name = path.rsplit("/" + LIBDIR, 1)[1]
        if member and ARCHIVE.fullmatch(name) and OBJECT.fullmatch(member):
            if name not in archives:
                archives[name] = {"sha256": digest(Path(path).read_bytes()), "members": set()}
            archives[name]["members"].add(member)
        elif not member and OBJECT.fullmatch(name):
            objects[name] = digest(Path(path).read_bytes())
        else:
            raise ValueError(f"unrecognized wasm-ld SDK input: {line}")
    if program_objects != 1:
        raise ValueError("wasm-ld trace must identify exactly one non-SDK program object")
    if not archives:
        raise ValueError("wasm-ld did not report any selected SDK archive members")
    for entry in archives.values():
        entry["members"] = sorted(entry["members"])
    return {"wasmSha256": digest(wasm.read_bytes()), "archives": archives, "objects": objects}


def distribution_sources(modules):
    policy = json.loads(SOURCE_POLICY.read_text())
    selected = set()
    for module in modules.values():
        selected.update(module["objects"])
        for archive, record in module["archives"].items():
            selected.update(f"{archive}/{member}" for member in record["members"])
    missing = selected.difference(policy["inputs"])
    if missing:
        raise ValueError(f"SDK link inputs require source and notice review: {sorted(missing)}")
    return {"sdkSourceCommit": policy["sdkSourceCommit"],
            "sources": {name: policy["inputs"][name] for name in sorted(selected)}}


def write_inventory(path, modules):
    path.write_text(json.dumps({"schemaVersion": 1, "modules": modules, **distribution_sources(modules)},
                               indent=2, sort_keys=True) + "\n")


def verify_inventory(inventory, modules, profile):
    if not isinstance(inventory, dict) or type(inventory.get("schemaVersion")) is not int or inventory["schemaVersion"] != 1:
        raise ValueError("unsupported Wasm link inventory")
    records = inventory.get("modules")
    if not isinstance(records, dict) or records.keys() != modules.keys():
        raise ValueError("Wasm link inventory does not cover every packaged module")
    for name, record in records.items():
        if not isinstance(record, dict) or record.get("wasmSha256") != modules[name]:
            raise ValueError(f"Wasm link inventory module hash mismatch: {name}")
        archives, objects = record.get("archives"), record.get("objects")
        if not isinstance(archives, dict) or not archives or not isinstance(objects, dict):
            raise ValueError(f"missing SDK link inputs for {name}")
        for archive, entry in archives.items():
            if not ARCHIVE.fullmatch(archive) or not isinstance(entry, dict) or not HEX.fullmatch(str(entry.get("sha256"))):
                raise ValueError(f"invalid SDK archive for {name}: {archive}")
            members = entry.get("members")
            if (not isinstance(members, list) or not members
                    or not all(isinstance(m, str) and OBJECT.fullmatch(m) for m in members)
                    or sorted(set(members)) != members):
                raise ValueError(f"invalid SDK archive members for {archive}")
        for obj, sha in objects.items():
            if not OBJECT.fullmatch(obj) or not isinstance(sha, str) or not HEX.fullmatch(sha):
                raise ValueError(f"invalid SDK startup object: {obj}")
    expected_inputs = json.loads(SOURCE_POLICY.read_text())["profiles"][profile]
    for name, record in records.items():
        selected = sorted(distribution_sources({name: record})["sources"])
        if selected != expected_inputs:
            raise ValueError(f"Wasm link inputs differ from reviewed {profile} selections: {name}")
    for key, expected in distribution_sources(records).items():
        if inventory.get(key) != expected:
            raise ValueError(f"Wasm link inventory differs from pinned {key}")
