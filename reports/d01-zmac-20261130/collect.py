#!/usr/bin/env python3
"""Reproduce the exact historical assembler inventory from pinned Git objects.

Usage: python3 reports/d01-zmac-20261130/collect.py --upstream /path/to/gp48k-zmac
No network access or assembler execution occurs. The upstream checkout must
contain the pinned initial import. The official-page and license retrieval
receipts are separate, explicitly dated evidence in evidence-sources.json.
"""
import argparse
import difflib
import hashlib
import io
import json
from pathlib import Path
import subprocess
import tarfile
import zipfile

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
BASE = "5b250ab9897d8f7a64826d6c5238e4e8afc2e3e7"
IMPORT = "4d6f9ed60efb79944ffc803c2fd24040b19905f2"
UPSTREAM = "a7fd921c7a3d97afe83741b9a216e45af55d87d7"
PUBLIC = "002bf23bf479f71b4546cbb45c25908937eb5a21"
ARCHIVE = "reports/wasm-cpm-board-20261130/cowgol-cpm-wasm-tools.zip"
LEGACY = ["COPYING.zmac", "NOTICE.zmac", "COPYING.zmac-CC0"]
RUNTIME = ["COPYING.emscripten", "COPYING.musl", "COPYING.compiler-rt",
           "COPYING.libcxx", "COPYING.libcxxabi"]
ASSEMBLER = {"mio.c", "mio.h", "zi80dis.cpp", "zi80dis.h"}


def git(root, *args):
    return subprocess.check_output(["git", "-C", str(root), *args])


def blob(root, revision, path):
    return git(root, "show", f"{revision}:{path}")


def identity(data):
    return {"size": len(data), "sha256": hashlib.sha256(data).hexdigest(),
            "gitBlob": hashlib.sha1(f"blob {len(data)}\0".encode() + data).hexdigest()}


def history(path):
    lines = git(ROOT, "log", BASE, "--format=%H%x09%aI%x09%an%x09%s", "--", path)
    return [dict(zip(("commit", "date", "author", "subject"), line.split("\t", 3)))
            for line in lines.decode().splitlines()]


def write_diff(before, after, before_name, after_name, destination):
    # Only comparison artifacts normalize CRLF. Imported bytes are untouched.
    text = "".join(difflib.unified_diff(
        before.decode().replace("\r\n", "\n").splitlines(True),
        after.decode().replace("\r\n", "\n").splitlines(True),
        fromfile=before_name, tofile=after_name))
    (HERE / destination).write_text(text)
    return {"path": destination, **identity(text.encode()), "lineEndings": "normalized-to-LF"}


def classify(name, prepared=False):
    if name in ASSEMBLER:
        return {"role": "copied assembler source", "builtFrom": ["third_party/zmac/" + name],
                "noticeFiles": LEGACY, "disposition": "earlier-contributor-authority-unresolved"}
    if name in ("parser.c", "parser.h"):
        return {"role": "Bison 3.8.2 generated assembler parser",
                "builtFrom": ["third_party/zmac/zmac.y", "Bison 3.8.2 yacc.c/c.m4/bison.m4 skeleton"],
                "noticeFiles": LEGACY + ["COPYING.bison"],
                "disposition": "Bison-exception-present; grammar-authority-unresolved"}
    if name in ("zmac.mjs", "zmac.wasm"):
        return {"role": "compiled assembler and Emscripten glue/runtime",
                "builtFrom": ["parser.c", "parser.h", "mio.c", "mio.h", "zi80dis.cpp", "zi80dis.h",
                              "rebuild.py", "build.json", "Emscripten 3.1.64 SDK"],
                "noticeFiles": LEGACY + ["COPYING.bison"] + RUNTIME,
                "disposition": "transitional; earlier-contributor-authority-unresolved; D03-runtime-closure-open"}
    if name.startswith("COPYING") or name == "NOTICE.zmac":
        return {"role": "notice copied without changing original terms", "disposition": "notice-evidence"}
    if name == "sources.tar.gz":
        return {"role": "prepared source archive", "noticeFiles": LEGACY + ["COPYING.bison"] + RUNTIME,
                "disposition": "contains-the-generated-inputs-listed-here; same-unresolved-components"}
    if name == "build.json":
        return {"role": "generated build configuration", "builtFrom": ["scripts/build-cpm-wasm-tools.py"],
                "noticeFiles": ["COPYING"], "disposition": "Cowgol-build-metadata"}
    if name == "rebuild.py":
        return {"role": "standalone prepared-source rebuilding driver",
                "builtFrom": ["scripts/rebuild-cpm-wasm-inputs.py"],
                "noticeFiles": ["COPYING"], "disposition": "Cowgol-build-code"}
    if name == "runtime.json":
        return {"role": "Cowgol CP/M include/object input to user programs; not assembler implementation",
                "builtFrom": ["rt/*.coh", "rt/cpm/", "rt/cpmz/"], "noticeFiles": ["COPYING"],
                "disposition": "Cowgol-runtime; wider-D03-payload-inventory-separate"}
    if name in ("cowgol-cpm.mjs", "board-host.mjs"):
        return {"role": "Cowgol host adapter",
                "noticeFiles": ["COPYING", "COPYING.brickwright"],
                "disposition": "existing-Cowgol/Brickwright-notices; not-zmac-code"}
    return {"role": "Cowgol compiler stage or C runtime header; outside assembler implementation",
            "noticeFiles": ["COPYING"] + ([] if prepared else RUNTIME),
            "disposition": "existing-Cowgol/toolchain-notices; wider-D03-closure-separate"}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--upstream", type=Path, required=True)
    args = parser.parse_args()
    upstream_paths = set(git(args.upstream, "ls-tree", "-r", "--name-only", UPSTREAM).decode().splitlines())
    data = (ROOT / ARCHIVE).read_bytes()
    with zipfile.ZipFile(io.BytesIO(data)) as archive:
        files = {name: archive.read(name) for name in archive.namelist()}
    manifest = json.loads(files["manifest.json"])
    assert manifest["sourceCommit"] == PUBLIC and not manifest["sourceDirty"]
    assert not manifest["sourceChangedDuringBuild"]
    assert {item["path"] for item in manifest["files"]} == set(files) - {"manifest.json"}
    with tarfile.open(fileobj=io.BytesIO(files["sources.tar.gz"]), mode="r:gz") as archive:
        prepared = {Path(item.name).name: archive.extractfile(item).read() for item in archive.getmembers()}
    for entries, contents in ((manifest["files"], files), (manifest["generatedInputs"], prepared)):
        for item in entries:
            check = identity(contents[item["path"]])
            assert check["size"] == item["size"] and check["sha256"] == item["sha256"]
    original_sources = {item["path"]: item for item in manifest["sourceInputs"]}
    names = git(ROOT, "ls-tree", "-r", "--name-only", BASE, "third_party/zmac").decode().splitlines()
    vendor = []
    for path in names:
        name = Path(path).name
        current = blob(ROOT, BASE, path)
        row = {"path": path, **identity(current), "history": history(path),
               "listedInOriginalPackageSourceInputs": path in original_sources,
               "shippedInPreparedArchive": name in ASSEMBLER or name == "COPYING.publicdomain",
               "preparedPath": name if name in ASSEMBLER else
                   "COPYING.zmac" if name == "COPYING.publicdomain" else None,
               "buildRole": "grammar" if name == "zmac.y" else
                   "compiled source/header" if name in ASSEMBLER else
                   "Cowgol build rule" if name == "build.py" else
                   "historical notice copied as COPYING.zmac" if name == "COPYING.publicdomain" else
                   "repository documentation only; not included in the prepared archive",
               "noticeFiles": ["COPYING"] if name == "build.py" else LEGACY,
               "disposition": "Cowgol-build-code" if name == "build.py" else
                   "historical-notice-preserved" if name == "COPYING.publicdomain" else
                   "earlier-contributor-authority-unresolved"}
        if path in original_sources:
            assert row["sha256"] == original_sources[path]["sha256"]
            row["matchesOriginalPackageSourceInput"] = True
        upstream_path = "src/" + name
        if upstream_path in upstream_paths:
            source = blob(args.upstream, UPSTREAM, upstream_path)
            relation = "byte-identical" if source == current else "CRLF-to-LF-identical" if (
                source.replace(b"\r\n", b"\n") == current.replace(b"\r\n", b"\n")) else "locally-modified"
            row["upstream"] = {"commit": UPSTREAM, "path": upstream_path, **identity(source),
                               "relation": relation}
        else:
            row["upstream"] = {"relation": "absent-from-this-upstream-import; Cowgol-Git-history-is-the-pinned-record"}
        vendor.append(row)
    assert len(vendor) == 13
    imported = blob(ROOT, IMPORT, "third_party/zmac/zmac.y")
    baseline = blob(ROOT, BASE, "third_party/zmac/zmac.y")
    diffs = [write_diff(blob(args.upstream, UPSTREAM, "src/zmac.y"), imported,
                        UPSTREAM + "/src/zmac.y", IMPORT + "/third_party/zmac/zmac.y", "import-integration.patch"),
             write_diff(imported, baseline, IMPORT + "/third_party/zmac/zmac.y",
                        BASE + "/third_party/zmac/zmac.y", "later-diagnostics.patch")]
    exception = b"As a special exception, you may create a larger work"
    for name in ("parser.c", "parser.h"):
        assert b"GNU Bison 3.8.2" in prepared[name] and exception in prepared[name]
    upstream_doc = blob(args.upstream, UPSTREAM, "src/doc.c")
    assert upstream_doc == (HERE / "upstream-20190705-doc.c").read_bytes()
    inventory = {
        "schemaVersion": 1, "scope": "D01 exact zmac source/output/notice inventory; not blanket license clearance",
        "cowgolBaseline": BASE, "cowgolImport": IMPORT,
        "upstream": {"repository": "https://github.com/gp48k/zmac", "commit": UPSTREAM,
                     "commitDate": "2019-07-05", "reportedVersion": "5jan2019",
                     "commitSourceClaim": "Initial revision (as received from 48k.ca/zmac.zip)",
                     "omittedDocC": {"path": "src/doc.c", **identity(upstream_doc),
                                     "retainedSnapshot": "upstream-20190705-doc.c"}},
        "originalPublicPackage": {"path": ARCHIVE, **identity(data), "sourceCommit": PUBLIC,
                                  "sourceDirty": False, "manifest": identity(files["manifest.json"]),
                                  "compilerVersion": manifest["compilerVersion"]},
        "vendorFiles": vendor, "localGrammarDiffs": diffs,
        "preparedFiles": [{**item, **classify(item["path"], True)} for item in manifest["generatedInputs"]],
        "payloadFiles": [{**item, **classify(item["path"])} for item in manifest["files"]],
        "noticeCoverage": {"presentInOriginalPackage": sorted(name for name in files if name.startswith("COPYING")),
                           "missingFromOriginalPackage": ["NOTICE.zmac", "COPYING.zmac-CC0", "COPYING.bison"],
                           "newRequiredCopies": {
                               "NOTICE.zmac": "third_party/zmac/NOTICE.zmac",
                               "COPYING.zmac-CC0": "third_party/zmac/COPYING.cc0",
                               "COPYING.bison": "third_party/zmac/COPYING.bison"},
                           "originalParserExceptionPresent": True,
                           "historicalNoticeUnchanged": files["COPYING.zmac"] == blob(ROOT, BASE, "third_party/zmac/COPYING.publicdomain")},
        "primaryEvidence": "evidence-sources.json",
        "distributionDisposition": {
            "defaultPayloadPolicySatisfied": False,
            "status": "working-production-route-retained-for-transition; no-new-blanket-approval",
            "unresolved": ["authority over earlier zmac contributions, including Colin Kelley mio sources",
                           "contributor boundaries/authority in zi80dis and legacy grammar/documentation",
                           "object-by-object SDK/runtime closure remains D03, despite exact component notices"],
            "observedGrants": ["same-release George Phillips CC0 dedication within affirmer's rights",
                               "Russell Marks and Mark RISON statements for their own changes in 1999 notice",
                               "Bison generated parser carries GPL-3.0-or-later with Bison exception",
                               "actual SDK notices preserved byte-for-byte; see primaryEvidence"],
            "preferredRoute": "qualify owned 8080 assembler A01/A02 and independent Z80 A03 before production removal",
            "retentionAlternative": "explicit policy decision plus established applicable grants/authority and retained source/build/runtime qualification",
            "contactedRightsHolders": False},
    }
    (HERE / "inventory.json").write_text(json.dumps(inventory, indent=2) + "\n")
    print(json.dumps({"vendorFiles": len(vendor), "preparedFiles": len(prepared),
                      "payloadFiles": len(manifest["files"]), "originalPackage": identity(data)}, indent=2))


if __name__ == "__main__":
    main()
