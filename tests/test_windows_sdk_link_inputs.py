"""Exercise the native Windows linker receipt and its executable identity gate."""
import hashlib
from pathlib import Path
import tempfile
import unittest
from unittest import mock
import sys

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "scripts"))
import windows_link_inputs as audit


class LinkInputTests(unittest.TestCase):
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
            archive.write_bytes(b"archive")

            def run(command, cwd):
                if command[0] == linker:
                    self.assertEqual(command[1:], ["/?"])
                    return "Microsoft (R) Incremental Linker Version 14.44.35223.0\n"
                Path(command[-1].removeprefix("/MAP:")).write_bytes(b"map file")
                Path(command[command.index("-o") + 1]).write_bytes(stage.read_bytes())
                return "trace from the audited process"

            libraries = {str(archive): ["exe_main.obj"]}
            with mock.patch.object(audit, "_tool_output", side_effect=run), mock.patch.object(
                    audit, "_invoked_linker", return_value=linker), mock.patch.object(
                    audit, "loaded_members", return_value=libraries) as parse:
                result = audit.audit_stage_link("clang", ["-O2"], root / "cowfe.c", stage, root)
            parse.assert_called_once_with("trace from the audited process")
            self.assertEqual(result["executableSha256"], hashlib.sha256(b"qualified").hexdigest())
            self.assertEqual(result["linker"]["sha256"], hashlib.sha256(b"linker").hexdigest())
            self.assertEqual(result["libraries"], [{
                "path": str(archive), "sha256": hashlib.sha256(b"archive").hexdigest(),
                "loadedMembers": ["exe_main.obj"],
            }])

    def test_map_fallback_binds_contributing_symbols_and_saves_trace(self):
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

            with mock.patch.object(audit, "_tool_output", side_effect=run), mock.patch.object(
                    audit, "_invoked_linker", return_value=linker), mock.patch.object(
                    audit, "_digest", return_value="fixture"), mock.patch.dict(
                    audit.os.environ, {"COWGOL_LINK_DIAGNOSTICS": str(root / "diagnostics")}):
                result = audit.audit_stage_link("clang", [], root / "cowfe.c", stage, root)
                # A malformed Loaded record must not fall back to valid map data.
                trace += "\nLoaded unknown.lib(foo.obj)"
                with self.assertRaisesRegex(ValueError, "cannot identify"):
                    audit.audit_stage_link("clang", [], root / "cowfe.c", stage, root)
            self.assertEqual(result["libraries"], [{
                "path": r"C:\CRT\libcmt.lib", "sha256": "fixture", "mappedMembers": ["exe_main.obj"],
            }])
            self.assertIn("without mapped symbols", result["coverage"])
            logs = list((root / "diagnostics").glob("*/link.log"))
            self.assertEqual(len(logs), 2)
            self.assertIn(result["traceSha256"], {hashlib.sha256(log.read_bytes()).hexdigest() for log in logs})
            self.assertEqual(result["mapSha256"], hashlib.sha256(map_bytes).hexdigest())
            self.assertTrue(all(log.with_suffix(".map").read_bytes() == map_bytes for log in logs))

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
