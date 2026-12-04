#!/usr/bin/env python3
"""Exercise four-host release assembly without downloads or installed C providers.

The native image specimens and qualification rows below are synthetic. They
test the release command's data contract and never execute a packaged program.
"""

import ast
import hashlib
from io import BytesIO
import json
from pathlib import Path
import stat
import subprocess
import sys
import tempfile
import unittest
from zipfile import ZIP_DEFLATED, ZipFile, ZipInfo

from test_desktop_sdk_driver import BASE_FILES, elf, macho


ROOT = Path(__file__).resolve().parents[1]
SCRIPT = ROOT / "scripts/assemble-desktop-sdk-release.py"
HOSTS = ("linux-x86_64", "linux-aarch64", "macos-x86_64", "macos-arm64")
COMMIT, TREE = "1" * 40, "2" * 40
VERSION = "1.2.3"
STAGES = ("cowfe", "cowbe", "cowlink", "cowwrap")
CONTROLS = (
    "emit-c-without-provider", "missing-final-provider", "invalid-cowgol",
    "included-source-alias", "failing-final-provider", "false-success-nonnative",
    "false-success-wrong-architecture", "corrupt-runtime", "missing-runtime", "wrong-host-manifest",
)
OUTPUT_POLICY = {"stdout": "exact", "referenceNewlines": "CRLF to LF", "exitStatus": 0, "stderr": "empty"}


def digest(data):
    return hashlib.sha256(data).hexdigest()


def encoded(value):
    return json.dumps(value, sort_keys=True).encode()


def zipped(members, executables=()):
    data = BytesIO()
    with ZipFile(data, "w") as archive:
        for name, content in members.items():
            info = ZipInfo(name)
            info.create_system = 3
            mode = 0o755 if name in executables else 0o644
            info.external_attr = (stat.S_IFREG | mode) << 16
            archive.writestr(info, content, compress_type=ZIP_DEFLATED)
    return data.getvalue()


def source_record(name, content):
    header = f"blob {len(content)}".encode() + b"\0"
    return {"path": name, "size": len(content), "sha256": digest(content),
            "gitBlob": hashlib.sha1(header + content).hexdigest()}


def suite_names():
    for node in ast.parse((ROOT / "tests/build.py").read_text()).body:
        if isinstance(node, ast.Assign) and any(isinstance(t, ast.Name) and t.id == "TESTS" for t in node.targets):
            return ast.literal_eval(node.value)
    raise AssertionError("missing native suite declaration")


def sdk_fixture(host, source, native, provider, *, inventory_extra):
    linux = host["system"] == "Linux"
    copied = {"bin/cowgol": "scripts/desktop-sdk-driver.py", "examples/helloworld.cow": "examples/helloworld.cow",
              "COPYING": "COPYING"}
    copied.update({path: path for path in BASE_FILES if path.startswith("rt/")})
    linux_only = {"libexec/host-cc.py": "scripts/host-cc.py", "licenses/COPYING.musl": "rt/cgen-host/COPYING.musl",
                  "licenses/COPYING.compiler-rt": "rt/cgen-host/COPYING.compiler-rt"}
    originals = {**copied, **linux_only}
    sources = [source_record(name, (name + "\n").encode()) for name in originals.values()]
    if inventory_extra:
        sources.append(source_record(*inventory_extra))
    if linux:
        copied.update(linux_only)
    members = {path: (original + "\n").encode() for path, original in copied.items()}
    points = []
    for stage in STAGES:
        name = "bootstrap/" + (stage if stage == "cowwrap" else stage + "-cgen") + ".bootstrap.c"
        record = source_record(name, (stage + "\n").encode())
        sources.append(record)
        points.append({"stage": stage, "sha256": record["sha256"], "ncgenEqualsNncgenEqualsBootstrap": True})
        members["libexec/" + stage] = native
    build = {"schemaVersion": 1, "source": source, "provider": provider,
             "sourceFiles": sources, "bootstrapFixedPoints": points}
    members["BUILD.json"] = encoded(build)
    members["README.txt"] = b"Synthetic desktop SDK\n"
    executables = {"bin/cowgol"} | {"libexec/" + stage for stage in STAGES}
    rows = [{"path": path, "size": len(content), "sha256": digest(content), "executable": path in executables}
            for path, content in sorted(members.items())]
    members["manifest.json"] = encoded({"schemaVersion": 1, "product": "cowgol-desktop-cgen-sdk", "host": host,
                                        "source": source, "provider": provider, "files": rows,
                                        "defaultPayloadPolicySatisfied": False, "sample": "examples/helloworld.cow",
                                        "externalPrerequisites": ["Python 3.10+", provider["profile"]]})
    return zipped(members, executables), build, len(rows)


def artifact_fixture(host_id, source, edit=None, inventory_extra=None):
    os_name, arch = host_id.split("-", 1)
    linux = os_name == "linux"
    system = "Linux" if linux else "Darwin"
    x64 = arch == "x86_64"
    host = {"system": system, "architecture": arch}
    observed = {**host, "runnerArchitecture": "X64" if x64 else "ARM64"}
    provider = {"profile": "clang-lld-static-musl" if linux else "apple-clang", "architecture": arch}
    if not linux:
        provider["host"] = {**observed, "translated": "0"}
    native = elf(62 if x64 else 183) if linux else macho(cpu=0x1000007 if x64 else 0x100000c)
    sdk, build, payload_count = sdk_fixture(host, source, native, provider, inventory_extra=inventory_extra)
    names = suite_names()
    refs = {name: (ROOT / "tests" / (name + ".good")).read_bytes() for name in names}
    stdout = {name: ref.replace(b"\r\n", b"\n") for name, ref in refs.items()}
    sdk_output = {
        "hello-extracted": b"Hello, world!\n",
        "hello-relocated-recovery": b"Hello, world!\n",
        "arithmetic-relocated": stdout["divrem-32bit-s"],
        "argv-relocated": "00: 'two words'\n01: 'Grüße'\nDone.\n".encode(),
        "files-relocated": b"file write recovered\n",
        **{"suite-" + name: data for name, data in stdout.items()},
    }
    fixtures = []
    for name, data in sdk_output.items():
        row = {"name": name, "passed": True, "imageSha256": digest(native), "stdoutSha256": digest(data)}
        if name.startswith("suite-"):
            row["referenceSha256"] = digest(refs[name.removeprefix("suite-")])
        fixtures.append(row)

    def command(label, stdout, returncode=0):
        return {"label": label, "returncode": returncode, "stdoutSha256": stdout,
                "stderrSha256": digest(b"" if not returncode else b"expected refusal"), "timedOut": False}

    commands = [command(row["name"] + "-execute", row["stdoutSha256"]) for row in fixtures]
    controls = []
    for name in CONTROLS:
        succeeds = name == "emit-c-without-provider"
        controls.append({"name": name, "passed": True,
                         ("sha256" if succeeds else "preservedSha256"): digest(name.encode())})
        commands.append(command(name, digest(b""), 0 if succeeds else 1))
    receipt = {
        "schemaVersion": 1, "scope": "extracted and relocated native Cgen SDK", "passed": True,
        "sourceCommit": source["commit"], "archiveSource": source, "host": observed, "producer": build,
        "producerCopy": {"sourceCommit": source["commit"], "sourceDirty": False},
        "producerHiddenBeforeConsumption": True, "producerStillHidden": True, "relocated": True,
        "nativeSuiteExecutions": len(names), "payloadFiles": payload_count, "fixtures": fixtures,
        "fixtureOutputPolicy": OUTPUT_POLICY, "controls": controls, "commands": commands,
        "archive": {"sha256": digest(sdk), "secondSha256": digest(sdk), "bytes": len(sdk), "byteIdenticalRebuild": True},
    }
    prefix = "" if linux else "_temp/cowgol-desktop-sdk-qualification/"
    members = {prefix + "archives/sdk-a.zip": sdk, prefix + "archives/sdk-b.zip": sdk}
    def add_logs(directory, outputs):
        for name, data in outputs.items():
            members[directory + name + "-execute.stdout"] = data
            members[directory + name + "-execute.stderr"] = b""

    add_logs(prefix + "logs/", sdk_output)
    apple = None
    if not linux:
        add_logs("cowgol/cowgol/.obj/desktop-apple-evidence/", stdout)
        apple = {
            "schemaVersion": 1, "scope": "native Apple Cgen original-source build and execution", "passed": True,
            "sourceCommit": source["commit"], "sourceDirty": False, "provider": provider,
            "fixedPoints": [{"tool": r["stage"], "bytes": len(r["stage"]) + 1, "sha256": r["sha256"],
                             "checkedInBootstrapMatches": True} for r in build["bootstrapFixedPoints"]],
            "fixtureOutputPolicy": OUTPUT_POLICY,
            "fixtures": [{"name": name, "expectedSha256": digest(stdout[name]),
                          "referenceSha256": digest(refs[name]), "passed": True} for name in names],
            "commands": [command(name + "-execute", digest(stdout[name])) for name in names],
        }
    if edit:
        edit(receipt, apple, members)
    if apple is not None:
        members["cowgol/cowgol/.obj/desktop-apple-evidence/receipt.json"] = encoded(apple)
    members[prefix + "receipt.json"] = encoded(receipt)
    return zipped(members), sdk


class DesktopSDKReleaseTests(unittest.TestCase):
    def setUp(self):
        temp = tempfile.TemporaryDirectory(prefix="Cowgol SDK release ")
        self.addCleanup(temp.cleanup)
        self.root = Path(temp.name)
        self.output = self.root / "output"
        self.index = self.root / "inputs.json"
        self.rows = []
        self.sdks = {}
        for host in HOSTS:
            self.artifact(host)

    def artifact(self, host, *, commit=COMMIT, tree=TREE, edit=None, inventory_extra=None):
        outer, self.sdks[host] = artifact_fixture(host, {"commit": commit, "tree": tree, "dirty": False}, edit, inventory_extra)
        path = self.root / (host + ".zip")
        path.write_bytes(outer)
        row = {"host": host, "path": path.name, "sha256": digest(outer)}
        self.rows = [item for item in self.rows if item["host"] != host] + [row]

    def invoke(self, *extra, output=None):
        self.index.write_bytes(encoded({"schemaVersion": 1, "artifacts": self.rows}))
        return subprocess.run([sys.executable, SCRIPT, "--version", VERSION, "--source-commit", COMMIT,
                               "--source-tree", TREE, "--input-index", self.index, "--output", output or self.output,
                               *extra], cwd=self.root, capture_output=True, text=True, timeout=60)

    def assert_refused(self, *extra):
        snapshot = set(self.root.iterdir()) | {self.index}
        result = self.invoke(*extra)
        self.assertNotEqual(0, result.returncode, result.stdout)
        self.assertNotIn("Traceback", result.stderr)
        self.assertEqual(snapshot, set(self.root.iterdir()), result.stderr)

    def test_complete_set_preserves_exact_zip_bytes_and_hashes(self):
        result = self.invoke()
        self.assertEqual(0, result.returncode, result.stderr)
        expected = {"release.json", "SHA256SUMS"} | {f"cowgol-sdk-{VERSION}-{host}.zip" for host in HOSTS}
        self.assertEqual(expected, {path.name for path in self.output.iterdir()})
        release = json.loads((self.output / "release.json").read_text())
        self.assertEqual(VERSION, release["version"])
        self.assertEqual({"commit": COMMIT, "tree": TREE, "dirty": False}, release["source"])
        by_host = {row["host"]: row for row in release["assets"]}
        self.assertEqual(set(by_host), set(HOSTS))
        for row in self.rows:
            host = row["host"]
            name = f"cowgol-sdk-{VERSION}-{host}.zip"
            self.assertEqual(self.sdks[host], (self.output / name).read_bytes())
            self.assertEqual(row["sha256"], by_host[host]["artifactSha256"])
            self.assertEqual(digest(self.sdks[host]), by_host[host]["sha256"])
        sums = (self.output / "SHA256SUMS").read_text().splitlines()
        self.assertEqual(sorted(digest((self.output / n).read_bytes()) + "  " + n for n in expected - {"SHA256SUMS"}),
                         sorted(sums))

        # Download filenames, directory names, and index order are local details.
        self.rows.reverse()
        for row in self.rows:
            path = self.root / row["path"]
            row["path"] = "renamed " + row["path"]
            path.rename(self.root / row["path"])
        repeat = self.root / "second directory"
        result = self.invoke(output=repeat)
        self.assertEqual(0, result.returncode, result.stderr)
        for name in expected:
            self.assertEqual((self.output / name).read_bytes(), (repeat / name).read_bytes())

    def test_late_wrong_artifact_digest_leaves_no_output(self):
        self.rows[-1]["sha256"] = "f" * 64
        self.assert_refused()

    def test_missing_duplicate_or_mislabeled_host(self):
        original = self.rows.copy()
        for replacement in (original[:-1], original[:-1] + [original[0]],
                            [dict(original[0], host=original[1]["host"]), dict(original[1], host=original[0]["host"]),
                             *original[2:]]):
            with self.subTest(hosts=[row["host"] for row in replacement]):
                self.rows = replacement
                self.assert_refused()

    def test_otherwise_valid_host_with_different_checkout_or_tree(self):
        for change in ({"commit": "3" * 40}, {"tree": "4" * 40}):
            with self.subTest(change=change):
                self.artifact(HOSTS[-1], **change)
                self.assert_refused()

    def test_one_valid_host_carries_a_different_source_inventory(self):
        self.artifact(HOSTS[-1], inventory_extra=("src/only-in-this-checkout.coh", b"different input"))
        self.assert_refused()

    def test_failing_receipt_or_missing_coverage_preserves_destination(self):
        cases = (
            lambda r, a, m: r.update(passed=False),
            lambda r, a, m: r["controls"].pop(),
            lambda r, a, m: r["fixtures"][0].update(passed=False),
            lambda r, a, m: r["commands"][0].update(returncode=7),
            lambda r, a, m: r["commands"][1].update(stderrSha256=digest(b"unexpected stderr")),
            lambda r, a, m: next(c for c in r["commands"] if c["label"] == "missing-final-provider").update(returncode=0),
            lambda r, a, m: a.update(passed=False),
            lambda r, a, m: a.update(sourceCommit="7" * 40),
            lambda r, a, m: m.update({"_temp/cowgol-desktop-sdk-qualification/archives/sdk-b.zip": b"other zip"}),
        )
        for index, mutation in enumerate(cases):
            with self.subTest(index=index):
                self.artifact(HOSTS[-1], edit=mutation)
                self.assert_refused()

    def test_agreeing_receipt_and_log_still_need_trusted_stdout(self):
        def wrong_execution(scope, name):
            def edit(receipt, apple, members):
                if scope == "apple":
                    record, field = apple, "expectedSha256"
                    directory = "cowgol/cowgol/.obj/desktop-apple-evidence/"
                else:
                    record, field = receipt, "stdoutSha256"
                    directory = "logs/"
                wrong = b"plausible but incorrect output\n"
                next(f for f in record["fixtures"] if f["name"] == name)[field] = digest(wrong)
                next(c for c in record["commands"] if c["label"] == name + "-execute")["stdoutSha256"] = digest(wrong)
                members[directory + name + "-execute.stdout"] = wrong
            return edit

        for host, scope, name in [(HOSTS[0], "sdk", "suite-nested-calls"),
                                  (HOSTS[0], "sdk", "argv-relocated"),
                                  (HOSTS[-1], "apple", "nested-calls")]:
            with self.subTest(scope=scope, name=name):
                self.output = self.root / f"output-{scope}-{name}"
                self.artifact(host, edit=wrong_execution(scope, name))
                try:
                    self.assert_refused()
                finally:
                    self.artifact(host)

    def test_log_bytes_and_original_reference_digest_are_required(self):
        path = "logs/suite-nested-calls-execute"
        def change_receipt_only(receipt, apple, members):
            wrong = digest(b"different bytes")
            next(f for f in receipt["fixtures"] if f["name"] == "suite-nested-calls")["stdoutSha256"] = wrong
            next(c for c in receipt["commands"] if c["label"] == "suite-nested-calls-execute")["stdoutSha256"] = wrong

        changes = [
            change_receipt_only,
            lambda r, a, m: m.pop(path + ".stdout"),
            lambda r, a, m: m.update({path + ".stderr": b"warning"}),
            lambda r, a, m: m.update({path + ".stdout": (ROOT / "tests/nested-calls.good").read_bytes()}),
            lambda r, a, m: next(f for f in r["fixtures"] if f["name"] == "suite-nested-calls").update(
                referenceSha256=digest(m[path + ".stdout"])),
        ]
        for index, change in enumerate(changes):
            with self.subTest(index=index):
                self.output = self.root / f"output-{index}"
                self.artifact(HOSTS[0], edit=change)
                self.assert_refused()

    def test_both_inner_archives_match_receipt_but_payload_disagrees_with_manifest(self):
        # Keep both outer trust and the repeated SDK digests internally consistent.
        # Only the SDK's own payload verification can detect this edit.
        def corrupt(receipt, apple, members):
            with ZipFile(BytesIO(members["archives/sdk-a.zip"])) as original:
                contents = {name: original.read(name) for name in original.namelist()}
                executables = {i.filename for i in original.infolist() if (i.external_attr >> 16) & 0o111}
            contents["rt/cgen/cowgol.h"] += b"/* changed header */"
            changed = zipped(contents, executables)
            for name in ("archives/sdk-a.zip", "archives/sdk-b.zip"):
                members[name] = changed
            receipt["archive"].update(bytes=len(changed), sha256=digest(changed), secondSha256=digest(changed))

        self.artifact(HOSTS[0], edit=corrupt)
        self.assert_refused()

    def test_existing_empty_directory_is_retained(self):
        self.output.mkdir()
        result = self.invoke()
        self.assertNotEqual(0, result.returncode, result.stdout)
        self.assertTrue(self.output.is_dir())
        self.assertEqual([], list(self.output.iterdir()))

    def test_existing_output_directory_preserves_each_file(self):
        self.output.mkdir()
        sentinel = self.output / "existing"
        sentinel.write_bytes(b"prior release\0")
        result = self.invoke()
        self.assertNotEqual(0, result.returncode, result.stdout)
        self.assertEqual([sentinel], list(self.output.iterdir()))
        self.assertEqual(b"prior release\0", sentinel.read_bytes())


if __name__ == "__main__":
    unittest.main()
