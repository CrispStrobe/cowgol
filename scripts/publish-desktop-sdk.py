#!/usr/bin/env python3
"""Publish the four qualified Cgen SDKs named by an accepted release request."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import re
import subprocess
import sys
import tempfile
import urllib.request

ROOT = Path(__file__).resolve().parents[1]
HOSTS = {
    "linux-x86_64": "desktop-sdk-linux-x86_64",
    "linux-aarch64": "desktop-sdk-linux-aarch64",
    "macos-x86_64": "desktop-cgen-macos-x86_64",
    "macos-arm64": "desktop-cgen-macos-arm64",
}


def require(condition, message):
    if not condition:
        raise ValueError(message)


def read_request(raw):
    def unique(pairs):
        result = dict(pairs)
        require(len(result) == len(pairs), "duplicate field in release request")
        return result

    request = json.loads(raw, object_pairs_hook=unique)
    require(type(request["schemaVersion"]) is int and request["schemaVersion"] == 1, "unknown request schema")
    require(re.fullmatch(r"(?:0|[1-9][0-9]{0,8})(?:\.(?:0|[1-9][0-9]{0,8})){2}", request["version"]),
            "invalid SDK version")
    for name in ("sourceCommit", "producerCommit", "sourceTree"):
        require(re.fullmatch(r"[0-9a-f]{40}", request[name]), f"invalid {name}")
    for name in ("pullRequest", "nativeRun", "replayRun"):
        require(type(request[name]) is int and request[name] > 0, f"invalid {name}")
    require(request["artifacts"].keys() == HOSTS.keys(), "expected the four native SDK hosts")
    ids = set()
    for host, asset in request["artifacts"].items():
        require(type(asset["id"]) is int and asset["id"] > 0 and asset["id"] not in ids
                and re.fullmatch(r"sha256:[0-9a-f]{64}", asset["sha256"]), f"invalid evidence identity for {host}")
        ids.add(asset["id"])
    return request


class Repository:
    def __init__(self, name):
        require(re.fullmatch(r"[\w.-]+/[\w.-]+", name), "invalid repository")
        self.name = name
        self.url = f"https://github.com/{name}"
        self.api = f"repos/{name}/"

    def get(self, endpoint):
        return json.loads(subprocess.check_output(["gh", "api", self.api + endpoint]))

    def write(self, method, endpoint, body):
        return json.loads(subprocess.check_output(
            ["gh", "api", "--method", method, self.api + endpoint, "--input", "-"],
            input=json.dumps(body).encode()))

    def remove_empty_upload(self, asset_id):
        subprocess.run(["gh", "api", "--method", "DELETE", self.api + "releases/assets/" + str(asset_id)], check=True)

    def download(self, endpoint, output, *, binary=False):
        command = ["gh", "api", self.api + endpoint]
        if binary:
            command += ["-H", "Accept: application/octet-stream"]
        with output.open("wb") as handle:
            subprocess.run(command, stdout=handle, check=True)


def validate_source(repo, request):
    pr = repo.get(f"pulls/{request['pullRequest']}")
    source = request["sourceCommit"]
    require(pr["merged"] and pr["base"]["ref"] == "master" and pr["merge_commit_sha"] == source,
            "the release source must be the accepted master merge of the specified PR")
    require(repo.get(f"compare/{source}...master")["status"] in ("ahead", "identical"),
            "release source is no longer on master")
    accepted = repo.get("git/commits/" + source)
    producer = repo.get("git/commits/" + request["producerCommit"])
    require(accepted["tree"]["sha"] == producer["tree"]["sha"] == request["sourceTree"],
            "accepted and producer trees differ")
    parents = [p["sha"] for p in accepted["parents"]]
    require(len(parents) == 2 and parents[1] == pr["head"]["sha"]
            and parents == [p["sha"] for p in producer["parents"]],
            "source and qualified checkouts must contain the same base and reviewed head")
    return pr["head"]["sha"]


def check_inventory(repo, head):
    endpoint = f"commits/{head}/check-runs?filter=latest&per_page=100"
    first = repo.get(endpoint)
    total = first["total_count"]
    rows = list(first["check_runs"])
    for page in range(2, (total + 99) // 100 + 1):
        part = repo.get(f"{endpoint}&page={page}")
        require(part["total_count"] == total, "PR check inventory changed during pagination")
        rows.extend(part["check_runs"])
    require(total == len(rows) == len({r["id"] for r in rows}) and rows, "incomplete PR check inventory")
    return rows


def validate_gate(repo, request, head):
    rows = check_inventory(repo, head)
    require(all(row["status"] == "completed" and row["conclusion"] in ("success", "skipped")
                for row in rows), "a PR check has not passed")
    passed = {row["id"]: row["name"] for row in rows if row["conclusion"] == "success"}
    for run_key, workflow, names in (("nativeRun", "desktop-cgen.yml", set(HOSTS.values())),
                                      ("replayRun", "desktop-sdk-release.yml", {"assemble"})):
        run_id = request[run_key]
        run = repo.get(f"actions/runs/{run_id}")
        require(run["event"] == "pull_request" and run["head_sha"] == head
                and run["path"] == ".github/workflows/" + workflow
                and run["conclusion"] == "success" and run["status"] == "completed",
                f"{workflow} did not qualify the reviewed head")
        data = repo.get(f"actions/runs/{run_id}/jobs?filter=latest&per_page=100")
        jobs = data["jobs"]
        require(len(jobs) == data["total_count"] == len(names) and {j["name"] for j in jobs} == names
                and all(j["conclusion"] == "success" and passed.get(j["id"]) == j["name"] for j in jobs),
                f"{workflow} is missing a successful current job")


def assembled_assets(repo, request, work, output=None):
    data = repo.get(f"actions/runs/{request['nativeRun']}/artifacts?per_page=100")
    records = data["artifacts"]
    by_name = {record["name"]: record for record in records}
    require(data["total_count"] == len(records) == len(by_name)
            and by_name.keys() == {job + "-evidence" for job in HOSTS.values()},
            "native run artifact membership differs")
    inputs = []
    for host, job in HOSTS.items():
        expectation = request["artifacts"][host]
        evidence = by_name[job + "-evidence"]
        require(evidence["id"] == expectation["id"] and evidence["digest"] == expectation["sha256"]
                and not evidence["expired"] and 0 < evidence["size_in_bytes"] <= 64 * 1024 * 1024,
                f"native evidence differs for {host}")
        original = work / f"{evidence['id']}.zip"
        repo.download(f"actions/artifacts/{evidence['id']}/zip", original)
        inputs.append({"host": host, "path": original.name, "sha256": expectation["sha256"]})
    index = work / "inputs.json"
    index.write_text(json.dumps({"schemaVersion": 1, "artifacts": inputs}))
    output = work / "release" if output is None else output.resolve()
    subprocess.run([sys.executable, str(ROOT / "scripts/assemble-desktop-sdk-release.py"),
                    "--version", request["version"], "--source-commit", request["producerCommit"],
                    "--source-tree", request["sourceTree"], "--input-index", str(index),
                    "--output", str(output)], check=True)
    return output


def matching_tag(repo, tag, source):
    exact = [r for r in repo.get(f"git/matching-refs/tags/{tag}") if r["ref"] == "refs/tags/" + tag]
    if exact:
        require(len(exact) == 1, "ambiguous release tag")
        obj = exact[0]["object"]
        while obj["type"] == "tag":
            obj = repo.get("git/tags/" + obj["sha"])["object"]
        require(obj["type"] == "commit" and obj["sha"] == source, "release tag points to a different commit")
    return bool(exact)


def find_release(repo, tag):
    page = 1
    while True:
        rows = repo.get(f"releases?per_page=100&page={page}")
        for row in rows:
            if row["tag_name"] == tag:
                return row
        if len(rows) < 100:
            return None
        page += 1


def verify_assets(repo, release, files, work, *, public=False):
    seen = set()
    for asset in release["assets"]:
        name = asset["name"]
        require(name in files and name not in seen and asset["state"] == "uploaded"
                and asset["size"] == files[name].stat().st_size, "unexpected, partial or extra release asset")
        path = work / "download"
        if public:
            expected_url = f"{repo.url}/releases/download/{release['tag_name']}/{name}"
            require(asset["browser_download_url"] == expected_url, "unexpected public asset URL")
            with urllib.request.urlopen(expected_url, timeout=60) as stream:
                original = stream.read(asset["size"] + 1)
        else:
            repo.download("releases/assets/" + str(asset["id"]), path, binary=True)
            original = path.read_bytes()
        require(original == files[name].read_bytes(), f"download mismatch for {name}")
        seen.add(name)
    return seen


def publish(repo, request, folder, work):
    tag = "cowgol-sdk-v" + request["version"]
    source = request["sourceCommit"]
    files = {p.name: p for p in folder.iterdir()}
    expected = {f"cowgol-sdk-{request['version']}-{host}.zip" for host in HOSTS} | {"release.json", "SHA256SUMS"}
    require(files.keys() == expected, "release output must contain exactly six assets")
    digest = hashlib.sha256(files["release.json"].read_bytes()).hexdigest()
    title = "Cowgol native Cgen SDK " + request["version"]
    body = (f"Native Cgen SDKs for Linux x86-64/AArch64 and Intel/Apple Silicon macOS.\n\n"
            f"Accepted source `{source}`, qualified checkout `{request['producerCommit']}`, "
            f"source tree `{request['sourceTree']}`.\n\nSHA-256 of `release.json`: `{digest}`.\n\n"
            f"The archives retain the package notices, provider identities and host prerequisites. "
            f"The SDK manifests record `defaultPayloadPolicySatisfied: false`. "
            f"[Build, installation and usage]({repo.url}/blob/{source}/doc/desktop-sdk.md).")
    tag_exists = matching_tag(repo, tag, source)
    release = find_release(repo, tag)
    if release is None:
        require(not tag_exists, "refusing to reuse an existing tag without its SDK release")
        release = repo.write("POST", "releases", {"tag_name": tag, "target_commitish": source,
                             "name": title, "body": body, "draft": True, "prerelease": False})
    require(release["name"] == title and release["target_commitish"] == source and release["body"] == body
            and release["prerelease"] is False, "a different release already owns this version")
    if release["draft"]:
        # GitHub can retain an empty starter after an interrupted upload.
        # Only remove such placeholders in this matching, unpublished draft.
        for asset in release["assets"]:
            if asset["name"] in files and asset["state"] == "starter" and asset["size"] == 0:
                repo.remove_empty_upload(asset["id"])
        release = repo.get(f"releases/{release['id']}")
    present = verify_assets(repo, release, files, work)
    if release["draft"]:
        missing = sorted(files.keys() - present)
        if missing:
            subprocess.run(["gh", "release", "upload", tag, *[str(files[n]) for n in missing],
                            "--repo", repo.name], check=True)
        release = repo.get(f"releases/{release['id']}")
        require(verify_assets(repo, release, files, work) == expected, "draft assets incomplete")
        matching_tag(repo, tag, source)
        release = repo.write("PATCH", f"releases/{release['id']}", {"draft": False})
    require(not release["draft"] and matching_tag(repo, tag, source), "public release/tag did not bind to source")
    release = repo.get(f"releases/{release['id']}")
    require(verify_assets(repo, release, files, work, public=True) == expected, "public downloads incomplete")
    print(release["html_url"])


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("request", type=Path)
    parser.add_argument("--verify-only", action="store_true", help="assemble without creating a GitHub release")
    parser.add_argument("--output", type=Path, help="retain the six assembled assets in a new directory")
    args = parser.parse_args()
    repo = Repository(os.environ["GITHUB_REPOSITORY"])
    request = read_request(args.request.read_text())
    validate_gate(repo, request, validate_source(repo, request))
    with tempfile.TemporaryDirectory(prefix="cowgol-sdk-publication-") as temp:
        work = Path(temp)
        assets = assembled_assets(repo, request, work, args.output)
        if not args.verify_only:
            publish(repo, request, assets, work)


if __name__ == "__main__":
    main()
