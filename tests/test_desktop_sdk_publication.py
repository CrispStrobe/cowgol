#!/usr/bin/env python3
"""Release identity, refusal and retry tests using an in-memory GitHub repository."""
import copy
import importlib.util
import io
import json
import subprocess
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch

from test_desktop_sdk_release import artifact_fixture, digest

spec = importlib.util.spec_from_file_location(
    "publication", Path(__file__).resolve().parents[1] / "scripts/publish-desktop-sdk.py")
pub = importlib.util.module_from_spec(spec)
spec.loader.exec_module(pub)
SOURCE, PRODUCER, TREE, HEAD, BASE = (c * 40 for c in "abcde")


def request():
    return dict(schemaVersion=1, version="0.1.0", sourceCommit=SOURCE, producerCommit=PRODUCER,
                sourceTree=TREE, pullRequest=76, nativeRun=7, replayRun=8,
                artifacts={host: {"id": i + 10, "sha256": "sha256:" + "f" * 64}
                           for i, host in enumerate(pub.HOSTS)})


class GitHub:
    name = "sample/cowgol"
    url = "https://github.com/sample/cowgol"

    def __init__(self):
        self.tag = None
        self.release = None
        self.files = {}
        self.tagname = "cowgol-sdk-v0.1.0"
        self.writes = []
        self.data = {
            "pulls/76": {"merged": True, "merge_commit_sha": SOURCE, "base": {"ref": "master"},
                         "head": {"sha": HEAD}},
            f"compare/{SOURCE}...master": {"status": "ahead"},
        }
        for sha in (SOURCE, PRODUCER):
            self.data["git/commits/" + sha] = {"tree": {"sha": TREE}, "parents": [{"sha": BASE}, {"sha": HEAD}]}
        checks = []
        for run_id, workflow, jobs in ((7, "desktop-cgen", list(pub.HOSTS.values())),
                                       (8, "desktop-sdk-release", ["assemble"])):
            self.data[f"actions/runs/{run_id}"] = {"event": "pull_request", "head_sha": HEAD, "status": "completed",
                                                   "conclusion": "success", "path": f".github/workflows/{workflow}.yml"}
            records = []
            for name in jobs:
                row = dict(id=100 + len(checks), name=name, status="completed", conclusion="success")
                checks.append(row.copy())
                records.append(row.copy())
            self.data[f"actions/runs/{run_id}/jobs?filter=latest&per_page=100"] = dict(total_count=len(records), jobs=records)
        checks.append(dict(id=200, name="build-linux", status="completed", conclusion="success"))
        self.data[f"commits/{HEAD}/check-runs?filter=latest&per_page=100"] = dict(total_count=len(checks), check_runs=checks)

    def get(self, path):
        if path in self.data:
            return copy.deepcopy(self.data[path])
        if path.startswith("git/matching-refs/"):
            return [] if self.tag is None else [{"ref": "refs/tags/" + self.tagname,
                                                  "object": {"type": "commit", "sha": self.tag}}]
        if path.startswith("releases?"):
            return [copy.deepcopy(self.release)] if self.release else []
        if path == "releases/1":
            return copy.deepcopy(self.release)
        raise AssertionError(path)

    def write(self, method, path, body):
        self.writes.append((method, path))
        if method == "POST" and path == "releases":
            self.release = {**body, "id": 1, "assets": [], "html_url": self.url + "/releases/tag/" + self.tagname}
        elif method == "PATCH" and path == "releases/1":
            self.release.update(body)
            self.tag = SOURCE
        else:
            raise AssertionError((method, path))
        return copy.deepcopy(self.release)

    def upload(self, command, *, check):
        if command[:3] != ["gh", "release", "upload"] or not check:
            raise AssertionError(command)
        for name in command[4:-2]:
            path = Path(name)
            self.files[path.name] = path.read_bytes()
            self.release["assets"].append({"id": len(self.files), "name": path.name, "state": "uploaded",
                                           "size": path.stat().st_size,
                                           "browser_download_url": self.url + "/releases/download/" + self.tagname + "/" + path.name})

    def remove_empty_upload(self, asset_id):
        self.release["assets"] = [a for a in self.release["assets"] if a["id"] != asset_id]

    def download(self, path, dest, *, binary):
        if not binary:
            raise AssertionError("expected a release asset")
        asset = next(a for a in self.release["assets"] if path == "releases/assets/" + str(a["id"]))
        dest.write_bytes(self.files[asset["name"]])

    def public(self, url, *, timeout):
        return io.BytesIO(self.files[url.split("/")[-1]])


class PublicationTests(unittest.TestCase):
    def test_request_rejects_invalid_versions_ids_digests_and_duplicate_fields(self):
        good = request()
        self.assertEqual(pub.read_request(json.dumps(good)), good)
        for key, value in (("version", "latest"), ("version", "../0.1.0"), ("nativeRun", True),
                           ("sourceCommit", "master"), ("sourceTree", "0" * 39)):
            with self.subTest(key=key, value=value), self.assertRaises(ValueError):
                pub.read_request(json.dumps({**good, key: value}))
        for key, value in (("id", 11), ("sha256", "sha256:" + "0" * 63)):
            altered = copy.deepcopy(good)
            altered["artifacts"]["linux-x86_64"][key] = value
            with self.subTest(key=key), self.assertRaises(ValueError):
                pub.read_request(json.dumps(altered))
        with self.assertRaisesRegex(ValueError, "duplicate"):
            pub.read_request(json.dumps(good).replace('"version":', '"version":"1.0.0", "version":'))

    def test_source_and_gate_bind_exact_tree_parents_and_actual_job_ids(self):
        data = request()
        repo = GitHub()
        self.assertEqual(pub.validate_source(repo, data), HEAD)
        pub.validate_gate(repo, data, HEAD)
        for path, field, wrong in ((f"compare/{SOURCE}...master", "status", "diverged"),
                                   ("pulls/76", "merged", False),
                                   ("git/commits/" + PRODUCER, "tree", {"sha": BASE}),
                                   ("git/commits/" + PRODUCER, "parents", [{"sha": HEAD}, {"sha": BASE}])):
            repo = GitHub()
            repo.data[path][field] = wrong
            with self.subTest(path=path), self.assertRaises(ValueError):
                pub.validate_source(repo, data)
        for index, field, value in ((0, "conclusion", "failure"), (0, "id", 9999),
                                    (-1, "status", "queued"), (1, "conclusion", "skipped")):
            repo = GitHub()
            repo.data[f"commits/{HEAD}/check-runs?filter=latest&per_page=100"]["check_runs"][index][field] = value
            with self.subTest(field=field), self.assertRaises(ValueError):
                pub.validate_gate(repo, data, HEAD)
        for field, wrong in (("head_sha", BASE), ("path", ".github/workflows/other.yml"), ("event", "push")):
            repo = GitHub()
            repo.data["actions/runs/7"][field] = wrong
            with self.subTest(field=field), self.assertRaises(ValueError):
                pub.validate_gate(repo, data, HEAD)

    def test_source_checks_span_all_pages_and_detect_repeated_or_missing_rows(self):
        data = request()
        repo = GitHub()
        path = f"commits/{HEAD}/check-runs?filter=latest&per_page=100"
        qualified = repo.data[path]["check_runs"]
        extras = [dict(id=1000 + i, name="other", status="completed", conclusion="skipped") for i in range(149)]
        rows = extras + qualified
        repo.data[path] = dict(total_count=155, check_runs=rows[:100])
        repo.data[path + "&page=2"] = dict(total_count=155, check_runs=rows[100:])
        self.assertEqual(len(pub.check_inventory(repo, HEAD)), 155)
        pub.validate_gate(repo, data, HEAD)
        for last in (dict(total_count=155, check_runs=rows[101:]),
                     dict(total_count=155, check_runs=rows[99:154]),
                     dict(total_count=154, check_runs=rows[100:])):
            with self.subTest(last_count=last["total_count"]), self.assertRaises(ValueError):
                repo.data[path + "&page=2"] = last
                pub.validate_gate(repo, data, HEAD)
        repo.data[path + "&page=2"] = dict(total_count=155, check_runs=[
            *rows[100:-1], {**rows[-1], "status": "in_progress", "conclusion": None}])
        with self.assertRaisesRegex(ValueError, "not passed"):
            pub.validate_gate(repo, data, HEAD)

    def test_unexpected_outer_artifact_stops_before_downloading(self):
        repo, data = GitHub(), request()
        records = [dict(name=job + "-evidence", digest=data["artifacts"][host]["sha256"],
                        id=data["artifacts"][host]["id"], expired=False, size_in_bytes=100)
                   for host, job in pub.HOSTS.items()]
        with tempfile.TemporaryDirectory() as temporary:
            for field, wrong in (("name", "wrong"), ("digest", "sha256:" + "0" * 64), ("id", 77), ("expired", True)):
                with self.subTest(field=field), self.assertRaises(ValueError):
                    repo.data["actions/runs/7/artifacts?per_page=100"] = {
                        "total_count": len(records), "artifacts": [{**records[0], field: wrong}, *records[1:]]}
                    pub.assembled_assets(repo, data, Path(temporary))

    def test_retained_assembly_preserves_original_sdks_and_refuses_occupied_output(self):
        repo, data = GitHub(), request()
        source = {"commit": PRODUCER, "tree": TREE, "dirty": False}
        records, downloads, expected = [], {}, {}
        for host, job in pub.HOSTS.items():
            outer, inner = artifact_fixture(host, source)
            item = data["artifacts"][host]
            item["sha256"] = "sha256:" + digest(outer)
            downloads[f"actions/artifacts/{item['id']}/zip"] = outer
            records.append(dict(name=job + "-evidence", digest=item["sha256"], id=item["id"],
                                expired=False, size_in_bytes=len(outer)))
            expected[f"cowgol-sdk-{data['version']}-{host}.zip"] = inner
        repo.data["actions/runs/7/artifacts?per_page=100"] = {"total_count": 4, "artifacts": records}
        repo.download = lambda path, dest: dest.write_bytes(downloads[path])

        retained = self.work / "retained"
        with tempfile.TemporaryDirectory() as stage:
            self.assertEqual(pub.assembled_assets(repo, data, Path(stage), retained), retained)
        for name, content in expected.items():
            self.assertEqual((retained / name).read_bytes(), content)
        sums = (retained / "SHA256SUMS").read_bytes()
        link = self.work / "dangling"
        missing = self.work / "absent"
        link.symlink_to(missing, target_is_directory=True)
        for occupied in (retained, link):
            with self.subTest(output=occupied), tempfile.TemporaryDirectory() as stage:
                with self.assertRaises(subprocess.CalledProcessError):
                    pub.assembled_assets(repo, data, Path(stage), occupied)
        self.assertEqual((retained / "SHA256SUMS").read_bytes(), sums)
        self.assertTrue(link.is_symlink())
        self.assertFalse(missing.exists())

    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.addCleanup(self.temp.cleanup)
        self.work = Path(self.temp.name)
        self.folder = self.work / "release"
        self.folder.mkdir()
        self.keys = [f"cowgol-sdk-0.1.0-{host}.zip" for host in pub.HOSTS] + ["release.json", "SHA256SUMS"]
        for name in self.keys:
            (self.folder / name).write_text("asset " + name)

    def run_release(self, repo, upload=None, public=None):
        with patch.object(pub.subprocess, "run", side_effect=upload or repo.upload), \
                patch.object(pub.urllib.request, "urlopen", side_effect=public or repo.public):
            pub.publish(repo, request(), self.folder, self.work)

    def test_complete_publication_and_repeat_verify_all_downloads(self):
        repo = GitHub()
        self.run_release(repo)
        self.assertFalse(repo.release["draft"])
        self.assertEqual(repo.tag, SOURCE)
        self.assertEqual(set(repo.files), set(self.keys))
        self.run_release(repo)
        self.assertEqual(repo.writes, [("POST", "releases"), ("PATCH", "releases/1")])
        repo.files["release.json"] = b"post-publication change"
        with self.assertRaisesRegex(ValueError, "download mismatch"):
            self.run_release(repo)

    def test_partial_upload_recovers_in_same_draft_without_overwriting_assets(self):
        repo = GitHub()
        def interrupted(command, *, check):
            repo.upload(command[:5] + command[-2:], check=check)
            path = Path(command[5])
            repo.release["assets"].append(dict(id=998, name=path.name, state="starter", size=0))
            raise OSError("upload interrupted")
        with self.assertRaises(OSError):
            self.run_release(repo, upload=interrupted)
        self.assertTrue(repo.release["draft"])
        self.run_release(repo)
        self.assertEqual(len(repo.files), 6)
        self.assertFalse(repo.release["draft"])

    def test_foreign_tags_mismatched_drafts_and_corrupt_public_downloads(self):
        for commit in (BASE, SOURCE):
            repo = GitHub()
            repo.tag = commit
            with self.subTest(commit=commit), self.assertRaises(ValueError):
                self.run_release(repo)
            self.assertEqual(repo.writes, [])
        repo = GitHub()
        with self.assertRaisesRegex(ValueError, "download mismatch"):
            self.run_release(repo, public=lambda *args, **kwargs: io.BytesIO(b"wrong"))
        repo.release["draft"] = True
        repo.release["body"] = "another owner"
        with self.assertRaisesRegex(ValueError, "different release"):
            self.run_release(repo)


if __name__ == "__main__":
    unittest.main()
