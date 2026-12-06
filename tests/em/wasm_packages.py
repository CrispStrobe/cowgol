"""Verify the extracted Cowgol compiler, ACK compiler and standalone EM runner packages."""
import hashlib
import json
import re


def package_identity(directory, name):
    manifest = (directory / "manifest.json").read_bytes()
    data = json.loads(manifest)
    members = {path.relative_to(directory).as_posix() for path in directory.rglob("*") if path.is_file()}
    members.remove("manifest.json")
    for record in data["files"]:
        member = record["path"]
        if member not in members:
            raise ValueError(f"{name}: unexpected or duplicate manifest entry {member}")
        members.remove(member)
        payload = (directory / member).read_bytes()
        if (len(payload) != record["size" if name == "cowgol" else "bytes"]
                or hashlib.sha256(payload).hexdigest() != record["sha256"]):
            raise ValueError(f"{name}: package member differs from manifest: {member}")
    if members:
        raise ValueError(f"{name}: unlisted files: {sorted(members)}")
    if name in ("ack", "runner"):
        source, dirty = data["source"]["revision"], data["source"]["dirty"]
    else:
        source, dirty = data["sourceCommit"], data["sourceDirty"]
    identity = {"sourceCommit": source, "sourceDirty": dirty, "manifestSha256": hashlib.sha256(manifest).hexdigest()}
    if name == "runner":
        identity.update(runner_stage(data))
    return identity


def runner_stage(data):
    profile = data.get("runner", {})
    if not isinstance(profile, dict):
        raise ValueError("runner: missing full EM runner profile")
    versions = (data.get("schemaVersion"), profile.get("apiVersion"), profile.get("profileVersion"),
                profile.get("runtimeVersion"), profile.get("imageVersion"))
    if (data.get("kind") != "ack-full-em-runner-wasm" or any(type(v) is not int for v in versions)
            or versions != (1, 1, 1, 1, 3) or sorted(profile.get("models", [])) != ["em22", "em44"]
            or profile.get("entrypoint") != "em.mjs" or profile.get("factory") != "createEmRunner"
            or profile.get("instructionBudget") != {"option": "instructionLimit", "error": "INSTRUCTION_LIMIT"}):
        raise ValueError("runner: expected the standalone full-EM v1 profile for EM22 and EM44 images v3")
    stages = data.get("stages", {})
    if not isinstance(stages, dict) or stages.keys() != {"/ack/lib/ack/em_int"}:
        raise ValueError("runner: expected a single full EM interpreter stage")
    files = {entry["path"]: entry["sha256"] for entry in data["files"]}
    stage = stages["/ack/lib/ack/em_int"]
    if not isinstance(stage, dict) or any(path not in files for path in ("em.mjs", stage.get("module"), stage.get("wasm"))):
        raise ValueError("runner: entry point or interpreter stage missing from manifest")
    return {"moduleSha256": files[stage["module"]], "wasmSha256": files[stage["wasm"]]}


def verified_runner(directory, revision):
    if directory is None and revision is None:
        return None
    if directory is None or not revision or not re.fullmatch("[0-9a-f]{40}", revision):
        raise ValueError("supply both --runner-package and a full --runner-revision")
    identity = package_identity(directory, "runner")
    if identity["sourceCommit"] != revision or identity["sourceDirty"] is not False:
        raise ValueError(f"runner: expected a clean package built from {revision}")
    return identity
