"""Package the second-generation Windows Cgen tools from the native qualification.

SPDX-License-Identifier: BSD-2-Clause
"""
from contextlib import contextmanager
import hashlib
import json
import os
from pathlib import Path
import runpy
import shutil
import stat
import subprocess
import tempfile
import zipfile


def source_inventory(repo, tree):
    """Verify the compiler, generator and packaged source bytes against this tree."""
    roots = ["COPYING", "bootstrap", "examples/helloworld.cow", "include", "rt",
             "scripts", "src", "third_party/lemon", "tools/newgen"]
    listing = subprocess.run(["git", "ls-tree", "-rz", tree, "--", *roots], cwd=repo,
                             capture_output=True, check=True, timeout=60).stdout
    records = {}
    for entry in listing.split(b"\0"):
        if not entry:
            continue
        header, path_bytes = entry.split(b"\t", 1)
        mode, kind, blob = header.split()
        name = path_bytes.decode("utf-8")
        path = repo / name
        if mode not in (b"100644", b"100755") or kind != b"blob" or path.is_symlink():
            raise ValueError(f"expected a regular SDK source file: {name}")
        content = path.read_bytes()
        identity = hashlib.sha1(b"blob " + str(len(content)).encode() + b"\0" + content).hexdigest()
        if identity != blob.decode("ascii"):
            raise ValueError(f"working source differs from committed bytes: {name}")
        records[name] = {"path": name, "size": len(content), "gitBlob": identity,
                         "sha256": hashlib.sha256(content).hexdigest()}
    return records


def json_bytes(value):
    return (json.dumps(value, indent=2, sort_keys=True) + "\n").encode("utf-8")


def stage_sdk(repo, stages, receipt, root, require_link_inputs=False):
    driver = runpy.run_path(str(repo / "scripts/desktop-sdk-driver.py"))
    provider = {"profile": "windows-clang-msvc", "architecture": "x86_64",
                "clang": receipt["clang"]}
    sources = source_inventory(repo, receipt["source"]["tree"])
    points = []
    executables = {"bin/cowgol"}
    first, second = receipt["generations"]
    if (first["number"], second["number"]) != (1, 2):
        raise ValueError("expected both ordered Cgen fixed-point generations")
    link_inputs = {}
    for name in driver["TOOLS"]:
        original = "bootstrap/" + name + (".bootstrap.c" if name == "cowwrap" else "-cgen.bootstrap.c")
        bootstrap = sources[original]["sha256"]
        row = second["stages"][name]
        if (receipt["seed"][name]["bootstrapSha256"] != bootstrap or
                first["stages"][name]["generatedCSha256"] != bootstrap or row["generatedCSha256"] != bootstrap):
            raise ValueError(f"generation sources do not match the committed bootstrap: {name}")
        relative = f"libexec/{name}.exe"
        destination = root / relative
        destination.parent.mkdir(exist_ok=True, parents=True)
        shutil.copyfile(stages[name], destination)
        if hashlib.sha256(destination.read_bytes()).hexdigest() != row["executableSha256"]:
            raise ValueError(f"staged executable differs from the second generation: {name}")
        if "linkInputs" in row:
            link_inputs[name] = row["linkInputs"]
        points.append({"stage": name, "sha256": bootstrap, "ncgenEqualsNncgenEqualsBootstrap": True,
                       "executableSha256": row["executableSha256"]})
        executables.add(relative)

    for payload, original in driver["copied_sources"]("Windows").items():
        target = root / payload
        target.parent.mkdir(exist_ok=True, parents=True)
        shutil.copyfile(repo / original, target)
    source = receipt["source"]
    audit_note = ""
    if link_inputs or require_link_inputs:
        if set(link_inputs) != set(driver["TOOLS"]):
            raise ValueError("packaging link evidence requires all four final compiler audits")
        filename = driver["WINDOWS_LINK_INPUTS"]
        (root / filename).write_bytes(json_bytes({
            "schemaVersion": 1, "source": source, "stages": link_inputs,
        }))
        audit_note = (f"{filename} records the observed link inputs for each packaged compiler.\n"
                      "Runtime redistribution review is open.\n")
    build = {"schemaVersion": 1, "source": source, "sourceFiles": list(sources.values()),
             "provider": provider, "bootstrapFixedPoints": points,
             "hostToolchain": {"host": receipt["host"], "lua": receipt["lua"],
                               "generatedHeaderHashes": receipt["headers"]}}
    (root / "BUILD.json").write_bytes(json_bytes(build))
    (root / "README.txt").write_bytes((
        "Cowgol native Cgen SDK for Windows x64\n\n"
        f"Source commit {source['commit']}\n\n"
        "Extract the ZIP, then open an x64 Visual Studio developer shell. Install\n"
        "Python 3.10+ and LLVM Clang for the x64 MSVC target. Native linking uses\n"
        "the installed Visual C++ development tools and Windows SDK.\n\n"
        "From the extracted SDK root, run these PowerShell commands:\n"
        "  python bin/cowgol --verify\n"
        "  python bin/cowgol examples/helloworld.cow --cc clang -o ../hello.exe\n"
        "  ../hello.exe\n"
        "  python bin/cowgol examples/helloworld.cow --emit c -o ../hello.c\n\n"
        "BUILD.json records the compiler source and build tools. manifest.json\n"
        "lists the files and their hashes. The Cowgol licence is in COPYING.\n"
        + audit_note
    ).encode("utf-8"))

    files = []
    for path in sorted(root.rglob("*")):
        if path.is_file():
            name = path.relative_to(root).as_posix()
            executable = name in executables
            path.chmod(0o755 if executable else 0o644)
            files.append({"path": name, "size": path.stat().st_size, "executable": executable,
                          "sha256": hashlib.sha256(path.read_bytes()).hexdigest()})
    manifest = {"schemaVersion": 1, "product": driver["PRODUCT"], "source": source,
                "host": {"system": "Windows", "architecture": "x86_64"}, "provider": provider,
                "files": files, "defaultPayloadPolicySatisfied": False,
                "externalPrerequisites": ["Python 3.10+", "native x64 MSVC-target Clang",
                                          "Visual C++ x64 development tools", "Windows SDK"],
                "sample": "examples/helloworld.cow"}
    (root / "manifest.json").write_bytes(json_bytes(manifest))
    # The native caller already qualified its host. Checking the structure
    # separately also lets package regression tests run with fixture PEs.
    driver["verify_package"](root, check_host=False)
    return executables


@contextmanager
def staged_package(repo, stages, receipt, output, checkout, require_link_inputs=False):
    """Keep the verified archive on its destination volume until publication."""
    with tempfile.TemporaryDirectory(prefix=".cowgol-sdk-", dir=output.parent) as temporary:
        temp = Path(temporary)
        root = temp / "sdk"
        root.mkdir()
        executables = stage_sdk(repo, stages, receipt, root, require_link_inputs)
        archive = temp / "sdk.zip"
        with zipfile.ZipFile(archive, "w") as stream:
            for path in sorted(root.rglob("*")):
                if path.is_file():
                    name = path.relative_to(root).as_posix()
                    info = zipfile.ZipInfo(name, date_time=(1980, 1, 1, 0, 0, 0))
                    info.create_system = 3
                    mode = 0o755 if name in executables else 0o644
                    info.external_attr = (stat.S_IFREG | mode) << 16
                    stream.writestr(info, path.read_bytes(), zipfile.ZIP_DEFLATED, compresslevel=9)
        if checkout() != receipt["source"]:
            raise ValueError("source checkout changed before SDK publication")
        for tool in (receipt["clang"], receipt["lua"]):
            if hashlib.sha256(Path(tool["path"]).read_bytes()).hexdigest() != tool["sha256"]:
                raise ValueError(f"build tool changed before SDK publication: {tool['path']}")
        result = {"name": output.name, "size": archive.stat().st_size,
                  "sha256": hashlib.sha256(archive.read_bytes()).hexdigest()}
        yield archive, result


def publish_archive(archive, output):
    # Windows rename refuses an occupied destination atomically. link()
    # supplies the same create-only guarantee on POSIX in package tests.
    if os.name == "nt":
        archive.rename(output)
    else:
        os.link(archive, output)
