"""Exercise the Found/Referenced in/Loaded grouping in native Microsoft LINK traces."""
from pathlib import Path
import struct
import sys
import tempfile
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "scripts"))
from windows_link_inputs import NoLoadedMembers, link_archive_inventory, loaded_member_symbols, loaded_members
from test_windows_sdk_coff_archive import MAGIC, record


class FoundSymbolTests(unittest.TestCase):
    def test_exact_symbols_zero_or_multiple_callers_and_repeated_loads(self):
        path = r"C:\Windows Kits\kernel32.lib"
        trace = "\r\n".join([
            f"    Searching {path}:",
            "      Found \x7fKERNEL32_NULL_THUNK_DATA",
            "        Referenced in kernel32.lib(KERNEL32.dll)",
            "        Referenced in crt.lib(startup.obj)",
            "        Loaded kernel32.lib(KERNEL32.dll)",
            "      Found __imp_ExitProcess",
            "        Loaded kernel32.lib(KERNEL32.dll)",
            f"    Searching {path.upper()}:",
            "      Found __imp_ExitProcess",
            "        Referenced in main.obj",
            "        Loaded KERNEL32.lib(KERNEL32.dll)",
            "        Loaded KERNEL32.lib(other.obj)",
        ])
        self.assertEqual(loaded_member_symbols(trace), {
            path: {"KERNEL32.dll": ["__imp_ExitProcess", "\x7fKERNEL32_NULL_THUNK_DATA"],
                   "other.obj": []},
        })
        self.assertEqual(loaded_members(trace), {path: ["KERNEL32.dll", "other.obj"]})

    def test_boundaries_discard_a_pending_symbol(self):
        path = r"C:\SDK\crt.lib"
        for boundary in ["", "Processed /DEFAULTLIB:crt.lib", "Referenced in",
                         f"Searching {path}:", f"Finished searching libraries\nSearching {path}:"]:
            with self.subTest(boundary=boundary):
                trace = "\n".join([f"Searching {path}:", "Found dropped",
                                   "Referenced in caller.obj", boundary, "Loaded crt.lib(a.obj)"])
                self.assertEqual(loaded_member_symbols(trace), {path: {"a.obj": []}})

    def test_new_found_replaces_pending_symbol_and_load_cannot_reuse_it(self):
        path = r"C:\SDK\crt.lib"
        trace = "\n".join([f"Searching {path}:", "Found previous", "Referenced in main.obj",
                           "Found latest", "Loaded crt.lib(a.obj)", "Loaded crt.lib(b.obj)"])
        self.assertEqual(loaded_member_symbols(trace), {path: {"a.obj": ["latest"], "b.obj": []}})

    def test_load_still_requires_its_own_active_matching_archive(self):
        for trace in [r"Found sample",
                      "Found sample\nLoaded crt.lib(a.obj)",
                      "Searching C:\\SDK\\other.lib:\nFound sample\nLoaded crt.lib(a.obj)",
                      "Searching C:\\SDK\\crt.lib:\nFound sample\nFinished searching libraries\nLoaded crt.lib(a.obj)"]:
            with self.subTest(trace=trace), self.assertRaises(ValueError):
                loaded_member_symbols(trace)
        with self.assertRaises(NoLoadedMembers):
            loaded_member_symbols("Searching C:\\SDK\\crt.lib:\nFound sample")

    def test_ambiguous_names_exact_load_symbols_and_corroborated_map_escape(self):
        library_path = r"C:\SDK\crt.lib"
        exact, printed = "\x7fCRT_NULL_THUNK_DATA", r"\177CRT_NULL_THUNK_DATA"
        map_bytes = ("Address Publics by Value Rva+Base Lib:Object\n"
                     f"0001:00000010 {printed} 0000000140001010 crt:dup.dll\n").encode()
        trace = "\n".join([f"Searching {library_path}:", "Found _handle_nan",
                           "Loaded crt.lib(DUP.dll)", f"Found {exact}", "Loaded crt.lib(DUP.dll)",
                           "Found Missing", "Loaded crt.lib(DUP.dll)"])

        for collision in (False, True):
            with self.subTest(collision=collision), tempfile.TemporaryDirectory() as directory:
                symbol_names = ["_handle_nan", exact] + ([printed] if collision else [])
                def directory_record(offsets):
                    names = b"".join(name.encode() + b"\0" for name in symbol_names)
                    return record(b"/", struct.pack(f">{len(offsets) + 1}I", len(offsets), *offsets) + names)
                first = len(MAGIC) + len(directory_record([0] * len(symbol_names)))
                payload = record(b"dup.dll/", b"first")
                second = first + len(payload)
                data = MAGIC + directory_record([first, second] + ([first] if collision else []))
                (Path(directory) / "crt.lib").write_bytes(data + payload + record(b"dup.dll/", b"second"))

                def replay(text, versioned):
                    _, (row,) = link_archive_inventory(text, map_bytes, archive_dir=directory,
                                                       include_load_symbols=versioned)
                    self.assertEqual(row["path"], library_path)
                    return row

                legacy = replay(trace, False)
                literal = [first] if collision else []
                self.assertEqual(legacy["mappedPublicSymbolOffsets"]["dup.dll"][printed], literal)
                self.assertNotIn("loadedSymbolOffsets", legacy)
                upgraded = replay(trace, True)
                self.assertEqual(upgraded["loadedSymbolOffsets"]["DUP.dll"],
                                 {"_handle_nan": [first], exact: [second], "Missing": []})
                self.assertEqual(upgraded["mappedPublicSymbolOffsets"]["dup.dll"][printed],
                                 [first, second] if collision else [second])
                if collision:
                    self.assertNotIn("mapSymbolTraceAliases", upgraded)
                else:
                    self.assertEqual(upgraded["mapSymbolTraceAliases"], {"dup.dll": {printed: exact}})

                for control in [f"Searching {library_path}:",
                                trace.replace(f"Found {exact}", f"Found {exact.lower()}"),
                                trace.replace(f"Found {exact}\nLoaded crt.lib(DUP.dll)",
                                              f"Found {exact}\nLoaded crt.lib(other.dll)")]:
                    row = replay(control, True)
                    self.assertEqual(row["mappedPublicSymbolOffsets"]["dup.dll"][printed], literal)
                    self.assertNotIn("mapSymbolTraceAliases", row)


if __name__ == "__main__":
    unittest.main()
