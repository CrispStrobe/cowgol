"""Exercise the native Windows linker receipt and its executable identity gate."""
import hashlib
from pathlib import Path
import struct
import subprocess
import tempfile
import unittest
from unittest import mock
import sys

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "scripts"))
import windows_link_inputs as audit
from test_windows_sdk_coff_archive import MAGIC, record


class LinkInputTests(unittest.TestCase):
    def test_native_link_help_usage_status_preserves_real_failures(self):
        help_text = (b"Microsoft (R) Incremental Linker Version 14.44.35207.0\r\n"
                     b"usage: LINK [options] [files]\r\n"
                     b"      /VERBOSE[:LIB]\r\n")
        for status in (0, 1, 1100):
            with self.subTest(status=status), mock.patch.object(
                    audit.subprocess, "run",
                    return_value=subprocess.CompletedProcess(["link.exe", "/?"], status, help_text)):
                self.assertEqual(audit._tool_output(["link.exe", "/?"], "."), help_text.decode())

        failure = b"LINK : fatal error LNK1100\r\n"
        for args, output in ((["/?"], failure), (["cowfe.obj"], help_text)):
            command = ["link.exe", *args]
            with self.subTest(command=command), mock.patch.object(
                    audit.subprocess, "run",
                    return_value=subprocess.CompletedProcess(command, 1100, output)):
                with self.assertRaisesRegex(ValueError, "exited 1100"):
                    audit._tool_output(command, ".")

    def test_member_paths_from_the_active_search_exclude_unused_libraries(self):
        trace = r"""
Searching libraries
    Searching C:\SDK files (x86)\um\x64\kernel32.lib:
        Loaded KERNEL32.lib(KERNEL32.dll)
    Searching C:\unused\oldnames.lib:
    Searching C:\CRT\LIBCMT.lib:
      Found mainCRTStartup
        Referenced in cowfe.obj
        Loaded libcmt.lib(exe_main.obj)
        Loaded LIBCMT.lib(b.obj)
        Loaded libcmt.lib(exe_main.obj)
    Searching C:\other\LIBCMT.lib:
        Loaded C:\other\libcmt.lib(other.obj)
Finished searching libraries
"""
        self.assertEqual(audit.loaded_members(trace), {
            r"C:\SDK files (x86)\um\x64\kernel32.lib": ["KERNEL32.dll"],
            r"C:\CRT\LIBCMT.lib": ["b.obj", "exe_main.obj"],
            r"C:\other\LIBCMT.lib": ["other.obj"],
        })

    def test_incomplete_or_ambiguous_loaded_records_are_refused(self):
        for trace in (
            "Searching libraries",
            r"Loaded libcmt.lib(exe_main.obj)",
            "Searching libcmt.lib:\nLoaded libcmt.lib(a.obj)",
            "Searching C:\\CRT\\libcmt.lib:\nLoaded libucrt.lib(a.obj)",
            "Searching C:\\CRT\\libcmt.lib:\nLoaded C:\\wrong\\libcmt.lib(a.obj)",
            "Searching C:\\CRT\\libcmt.lib:\nLoaded libcmt.lib()",
        ):
            with self.subTest(trace=trace), self.assertRaises(ValueError):
                audit.loaded_members(trace)

    def test_requires_a_single_actual_linker_invocation(self):
        with self.assertRaisesRegex(ValueError, "single link.exe"):
            audit._invoked_linker('"C:\\LLVM\\lld-link.exe" /out:stage.exe')
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            linker = root / "link.exe"
            linker.touch()
            with mock.patch.object(audit.shutil, "which", return_value=str(linker)) as locate:
                actual = audit._invoked_linker(' "C:\\VS Tools\\link.exe" -out:stage.exe')
                self.assertTrue(actual.samefile(linker))
            locate.assert_called_once_with(r"C:\VS Tools\link.exe")

    def test_identical_output_binds_library_and_linker_files(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            stage, linker, archive = (root / name for name in ("cowfe.exe", "link.exe", "libcmt.lib"))
            stage.write_bytes(b"qualified")
            linker.write_bytes(b"linker")
            blob = MAGIC + record(b"exe_main.obj/", b"object bytes")
            archive.write_bytes(blob)

            def run(command, cwd):
                if command[0] == linker:
                    self.assertEqual(command[1:], ["/?"])
                    return "Microsoft (R) Incremental Linker Version 14.44.35223.0\n"
                Path(command[-1].removeprefix("/MAP:")).write_bytes(
                    b" Address Publics by Value Rva+Base Lib:Object\n"
                    b" 0001:00000010 main 0000000140001010 f cowfe.obj\n")
                Path(command[command.index("-o") + 1]).write_bytes(stage.read_bytes())
                return "trace from the audited process"

            libraries = {str(archive): {"exe_main.obj": []}}
            with mock.patch.object(audit, "_tool_output", side_effect=run), mock.patch.object(
                    audit, "_invoked_linker", return_value=linker), mock.patch.object(
                    audit, "loaded_member_symbols", return_value=libraries) as parse:
                result = audit.audit_stage_link("clang", ["-O2"], root / "cowfe.c", stage, root)
            parse.assert_called_once_with("trace from the audited process")
            self.assertEqual(result["loadSymbolEvidenceVersion"], 1)
            self.assertEqual(result["executableSha256"], hashlib.sha256(b"qualified").hexdigest())
            self.assertEqual(result["linker"]["sha256"], hashlib.sha256(b"linker").hexdigest())
            self.assertEqual(result["libraries"], [{
                "path": str(archive), "sha256": hashlib.sha256(blob).hexdigest(),
                "loadedMembers": ["exe_main.obj"],
                "memberCandidates": {"exe_main.obj": [{"name": "exe_main.obj", "headerOffset": 8,
                    "size": 12, "sha256": hashlib.sha256(b"object bytes").hexdigest()}]},
            }])

    def test_map_only_link_binds_contributing_symbols_and_saves_trace(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            stage, linker, archive = (root / name for name in ("cowfe.exe", "link.exe", "libcmt.lib"))
            for path in (stage, linker, archive):
                path.write_bytes(path.name.encode())
            trace = "Searching C:\\CRT\\libcmt.lib:\nFinished searching libraries"
            map_bytes = (b" Address Publics by Value Rva+Base Lib:Object\r\n"
                         b" 0001:00000010 _main 0000000140001010 f libcmt:exe_main.obj\r\n")

            def run(command, cwd):
                if command[0] == linker:
                    return "Microsoft (R) Incremental Linker Version 14.44.35223.0\n"
                Path(command[command.index("-o") + 1]).write_bytes(stage.read_bytes())
                Path(command[-1].removeprefix("/MAP:")).write_bytes(map_bytes)
                return trace

            blob = MAGIC + record(b"exe_main.obj/", b"mapped")
            read_evidence = audit.archive_member_evidence

            def local_library(path, kind, members, public_symbols, **kwargs):
                archive.write_bytes(blob)
                return {**read_evidence(archive, kind, members, public_symbols, **kwargs), "path": path}

            with mock.patch.object(audit, "_tool_output", side_effect=run), mock.patch.object(
                    audit, "_invoked_linker", return_value=linker), mock.patch.object(
                    audit, "archive_member_evidence", side_effect=local_library), mock.patch.dict(
                    audit.os.environ, {"COWGOL_LINK_DIAGNOSTICS": str(root / "diagnostics")}):
                result = audit.audit_stage_link("clang", [], root / "cowfe.c", stage, root)
                # A malformed Loaded record must not fall back to valid map data.
                trace += "\nLoaded unknown.lib(foo.obj)"
                with self.assertRaisesRegex(ValueError, "cannot identify"):
                    audit.audit_stage_link("clang", [], root / "cowfe.c", stage, root)
            self.assertEqual(result["libraries"], [{
                "path": r"C:\CRT\libcmt.lib", "sha256": hashlib.sha256(blob).hexdigest(),
                "mappedMembers": ["exe_main.obj"], "memberCandidates": {"exe_main.obj": [{
                    "name": "exe_main.obj", "headerOffset": 8, "size": 6,
                    "sha256": hashlib.sha256(b"mapped").hexdigest()}]},
            }])
            self.assertIn("without mapped symbols", result["coverage"])
            logs = list((root / "diagnostics").glob("*/link.log"))
            self.assertEqual(len(logs), 2)
            self.assertIn(result["traceSha256"], {hashlib.sha256(log.read_bytes()).hexdigest() for log in logs})
            self.assertEqual(result["mapSha256"], hashlib.sha256(map_bytes).hexdigest())
            self.assertTrue(all(log.with_suffix(".map").read_bytes() == map_bytes for log in logs))

    def test_repeated_search_with_different_case_reads_one_archive(self):
        path = r"C:\SDK\crt.lib"
        trace = "\n".join([f"Searching {path}:",
                           r"Searching c:\sdk\CRT.LIB:", "Loaded CRT.LIB(ONE.OBJ)"])
        map_bytes = (b" Address Publics by Value Rva+Base Lib:Object\n"
                     b" 0001:00000010 main 0000000140001010 f crt:one.obj\n"
                     b" Static symbols\n"
                     b" 0001:00000020 local 0000000140001020 crt:two.obj\n")
        with tempfile.TemporaryDirectory() as directory:
            archive = Path(directory) / "crt.lib"
            archive.write_bytes(MAGIC + record(b"one.obj/", b"A") + record(b"two.obj/", b"B"))
            with mock.patch.object(audit, "Path", return_value=archive) as locate:
                coverage, (library,) = audit.link_archive_inventory(trace, map_bytes)
            locate.assert_called_once()
        self.assertEqual(coverage, audit.MIXED_COVERAGE)
        self.assertEqual(library["loadedMembers"], ["ONE.OBJ"])
        self.assertEqual(library["mappedMembers"], ["one.obj", "two.obj"])
        candidates = library["memberCandidates"]
        self.assertEqual(candidates["ONE.OBJ"], candidates["one.obj"])
        self.assertEqual(candidates["one.obj"][0]["sha256"], hashlib.sha256(b"A").hexdigest())
        self.assertEqual(candidates["two.obj"][0]["sha256"], hashlib.sha256(b"B").hexdigest())

    def test_explicit_load_does_not_mask_invalid_map(self):
        trace = "Searching C:\\SDK\\crt.lib:\nLoaded crt.lib(one.obj)"
        header = b" Address Publics by Value Rva+Base Lib:Object\n"
        for map_bytes in (b"", b"unrelated output", header + b"malformed symbol row",
                          header + b" 0001:00000010 main 0000000140001010 f unknown:one.obj"):
            with self.subTest(map_bytes=map_bytes), self.assertRaises(ValueError):
                audit.link_archive_inventory(trace, map_bytes)

    def test_qualified_names_bare_aliases_and_unknown_names(self):
        names = b"src/one.obj\x00other/one.obj\x00"
        data = MAGIC + record(b"//", names) + record(b"/0", b"A") + record(b"/12", b"B")
        with tempfile.TemporaryDirectory() as directory:
            archive = Path(directory) / "ordinary.lib"
            archive.write_bytes(data)
            observed = ["ONE.obj", r"SRC\ONE.OBJ", r"wrong\one.obj", "missing.obj"]
            result = audit.archive_member_evidence(archive, "loadedMembers", observed)
        candidates = result["memberCandidates"]
        self.assertEqual([r["name"] for r in candidates["ONE.obj"]], ["src/one.obj", "other/one.obj"])
        self.assertEqual(candidates[r"SRC\ONE.OBJ"], candidates["ONE.obj"][:1])
        self.assertEqual(candidates[r"wrong\one.obj"], [])
        self.assertEqual(candidates["missing.obj"], [])
        self.assertNotIn("mappedPublicSymbolOffsets", result)

    def test_matches_only_public_symbols_indexed_to_an_observed_name(self):
        symbol_bytes = b"matched\0matched\0wrong_file\0"
        def index(offsets):
            return record(b"/", struct.pack(">4I", 3, *offsets) + symbol_bytes)
        first = len(MAGIC + index([0, 0, 0]))
        second = first + len(record(b"dup.dll/", b"a"))
        other = second + len(record(b"dup.dll/", b"b"))
        data = MAGIC + index([second, other, other])
        data += record(b"dup.dll/", b"a") + record(b"dup.dll/", b"b") + record(b"other.dll/", b"c")
        with tempfile.TemporaryDirectory() as directory:
            archive = Path(directory) / "imports.lib"
            archive.write_bytes(data)
            symbols = {"dup.dll": ["matched", "MATCHED", "wrong_file", "unknown"]}
            evidence = audit.archive_member_evidence(archive, "mappedMembers", list(symbols), symbols)
        self.assertEqual([r["headerOffset"] for r in evidence["memberCandidates"]["dup.dll"]], [first, second])
        self.assertEqual(evidence["mappedPublicSymbolOffsets"], {
            "dup.dll": {"matched": [second], "MATCHED": [], "wrong_file": [], "unknown": []}})

    def test_different_audit_output_cannot_be_attributed_to_original_stage(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            stage = root / "cowfe.exe"
            stage.write_bytes(b"qualified")
            def relink(command, cwd):
                self.assertEqual(cwd, root)
                self.assertIn("/VERBOSE", command)
                Path(command[-1].removeprefix("/MAP:")).write_bytes(b"map file")
                Path(command[command.index("-o") + 1]).write_bytes(b"different")
                return ""

            with mock.patch.object(audit, "_tool_output", side_effect=relink), self.assertRaisesRegex(
                    ValueError, "audited link differs"):
                audit.audit_stage_link("clang", ["-O2"], root / "cowfe.c", stage, root)
            self.assertEqual(stage.read_bytes(), b"qualified")


if __name__ == "__main__":
    unittest.main()
