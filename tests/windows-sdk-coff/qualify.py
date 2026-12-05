#!/usr/bin/env python3
"""Cross-link an AMD64 PE and compare Cowgol's member evidence with GNU binutils."""
import hashlib
import os
from pathlib import Path, PureWindowsPath
import re
import subprocess
import sys
import tempfile

sys.path.insert(0, str(Path(__file__).resolve().parents[2] / "scripts"))
from windows_link_inputs import archive_member_evidence
from windows_link_map import mapped_member_symbols


SELECTED = "selected ordinary object with long name.obj"
UNUSED = "unused ordinary object with long name.obj"


def run(root, *command):
    result = subprocess.run(command, cwd=root, env={**os.environ, "LC_ALL": "C"},
                            stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
    if result.returncode:
        raise ValueError(f"{command[0]} exited {result.returncode}: {result.stdout}")
    return result.stdout


def equal(label, actual, expected):
    if actual != expected:
        raise ValueError(f"{label}: expected {expected!r}, got {actual!r}")


def compile_object(root, stem, source, output):
    (root / (stem + ".c")).write_text(source, encoding="ascii")
    run(root, "clang", "--target=x86_64-pc-windows-msvc", "-mno-incremental-linker-compatible",
        "-ffreestanding", "-c", "-O1", stem + ".c", "-o", output)


def independent_members(root, archive):
    # GNU ar's O prints the *payload* offset; N extracts the specified occurrence.
    members = []
    imports = {}
    occurrences = {}
    for row in run(root, "ar", "tO", archive).splitlines():
        name, payload_offset = row.rsplit(" ", 1)
        occurrence = occurrences.get(name, 0) + 1
        occurrences[name] = occurrence
        with tempfile.TemporaryDirectory(dir=root) as extraction:
            run(extraction, "ar", "xN", str(occurrence), root / archive, name)
            payload = (Path(extraction) / name).read_bytes()
        header_offset = int(payload_offset, 16) - 60
        members.append({"name": name, "headerOffset": header_offset, "size": len(payload),
                        "sha256": hashlib.sha256(payload).hexdigest()})
        # The import object header is followed by NUL-terminated symbol and DLL names.
        if payload.startswith(b"\0\0\xff\xff"):
            symbol, dll, empty = payload[20:].split(b"\0")
            equal("import object DLL", (dll, empty), (b"repeated.dll", b""))
            imports[symbol.decode("ascii")] = header_offset
    return members, imports


def qualify(root):
    compile_object(root, "entry", """int included(void);
__declspec(dllimport) int f_selected(void);
int entry(void) { return included() + f_selected(); }
""", "entry.obj")
    compile_object(root, "exports", """__declspec(dllexport) int f_selected(void) { return 17; }
__declspec(dllexport) int f_other(void) { return 19; }
""", "exports.obj")
    compile_object(root, "included", "int included(void) { return 23; }\n", SELECTED)
    compile_object(root, "unused", "int unused(void) { return 29; }\n", UNUSED)
    run(root, "llvm-lib", "/machine:x64", "/out:ordinary.lib", SELECTED, UNUSED)
    run(root, "lld-link", "/dll", "/noentry", "/out:repeated.dll", "/implib:import.lib",
        "/nodefaultlib", "/machine:x64", "/brepro", "exports.obj")
    link = ["lld-link", "/machine:x64", "/subsystem:console", "/nodefaultlib", "/entry:entry",
            "/brepro", "entry.obj", "ordinary.lib", "import.lib", "/out:fixture.exe"]
    run(root, *link)
    original = (root / "fixture.exe").read_bytes()
    verbose = run(root, *link, "/map:fixture.map", "/verbose")
    equal("PE bytes after diagnostic relink", (root / "fixture.exe").read_bytes(), original)

    # LLD supplies a Microsoft-compatible map but spells its search records differently.
    # Translate its observed library reads to the Windows paths consumed by the parser.
    reads = re.findall(r"^lld-link: Reading (\S+\.lib)$", verbose, re.M | re.I)
    equal("LLD archive reads", set(reads), {"import.lib", "ordinary.lib"})
    trace = "\n".join("Searching X:\\fixture\\" + name + ":" for name in reads)
    mapped = mapped_member_symbols(trace, (root / "fixture.map").read_text(encoding="ascii"))
    by_archive = {PureWindowsPath(path).name: members for path, members in mapped.items()}
    equal("mapped public symbols", by_archive, {"ordinary.lib": {SELECTED: ["included"]},
                                                "import.lib": {"repeated.dll": ["__imp_f_selected"]}})

    for archive, observed in by_archive.items():
        evidence = archive_member_evidence(root / archive, "mappedMembers", list(observed), observed)
        physical, imports = independent_members(root, archive)
        equal("archive SHA-256", evidence["sha256"], hashlib.sha256((root / archive).read_bytes()).hexdigest())
        if archive == "ordinary.lib":
            equal("ordinary archive names", sorted(row["name"] for row in physical), sorted([SELECTED, UNUSED]))
            for row in physical:
                equal("ordinary input bytes", row["sha256"], hashlib.sha256((root / row["name"]).read_bytes()).hexdigest())
            expected = {SELECTED: [row for row in physical if row["name"] == SELECTED]}
        else:
            equal("import archive member names", [row["name"] for row in physical], ["repeated.dll"] * 5)
            equal("different import member bytes", len({row["sha256"] for row in physical}), 5)
            equal("available short imports", set(imports), {"f_selected", "f_other"})
            equal("indexed public symbol", evidence["mappedPublicSymbolOffsets"],
                  {"repeated.dll": {"__imp_f_selected": [imports["f_selected"]]}})
            expected = {"repeated.dll": physical}
        equal("physical member offsets, sizes and hashes", evidence["memberCandidates"], expected)

    image = run(root, "objdump", "-p", "fixture.exe")
    equal("image format", "file format pei-x86-64" in image, True)
    equal("imported DLLs", re.findall(r"DLL Name:\s+(\S+)", image), ["repeated.dll"])
    equal("selected import", bool(re.search(r"\bf_selected\b", image)), True)
    equal("unused import", bool(re.search(r"\bf_other\b", image)), False)
    print(f"AMD64 PE, {len(original)} bytes, SHA-256 {hashlib.sha256(original).hexdigest()}")
    print("Both links matched. One ordinary member was selected. Five import-library members share a name.")
    print("The mapped __imp_f_selected resolves to the f_selected object identified by GNU ar and objdump.")


if __name__ == "__main__":
    with tempfile.TemporaryDirectory(prefix="cowgol-pe-member-") as directory:
        qualify(Path(directory))
