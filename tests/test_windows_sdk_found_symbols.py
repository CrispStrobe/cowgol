"""Exercise the Found/Referenced in/Loaded grouping in native Microsoft LINK traces."""
from pathlib import Path
import sys
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "scripts"))
from windows_link_inputs import NoLoadedMembers, loaded_member_symbols, loaded_members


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


if __name__ == "__main__":
    unittest.main()
