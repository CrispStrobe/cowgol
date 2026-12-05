"""Exercise Microsoft LINK /MAP contribution attribution without requiring a Windows SDK."""
from pathlib import Path
import sys
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "scripts"))
from windows_link_map import mapped_members, mapped_member_symbols


HEADER = " Address         Publics by Value              Rva+Base               Lib:Object"
TRACE = r"""
Searching libraries
  Searching C:\SDK (x86)\um\x64\kernel32.lib:
  Searching C:\MS VC\libucrt.lib:
  Searching C:\MS VC\unused.lib:
Finished searching libraries
"""


def symbol(origin):
    return " 0001:00000010       _my_symbol                  0000000140001010 " + origin


class LinkMapTests(unittest.TestCase):
    def test_distinguishes_mapped_public_and_static_members_from_searches(self):
        text = "\n".join([symbol("unused:ignore.obj"), HEADER, "", symbol("<absolute>"),
                          symbol("<linker-defined>"), symbol(r'f C:\build dir\hello.obj'),
                          symbol("f   KERNEL32:KERNEL32.dll"), symbol(r'libucrt:public member.obj'),
                          symbol(r'f i "C:\MS VC\LIBUCRT.lib":"PUBLIC MEMBER.OBJ"'),
                          " entry point at 0001:00000010", symbol("unused:ignore.obj"),
                          " Static symbols", "", symbol(r'i libucrt.lib : D:\CRT source\static.obj')])
        self.assertEqual(mapped_members(TRACE, text), {
            r"C:\SDK (x86)\um\x64\kernel32.lib": ["KERNEL32.dll"],
            r"C:\MS VC\libucrt.lib": [r"D:\CRT source\static.obj", "public member.obj"],
        })

    def test_linker_generated_static_and_import_library_names_with_spaces(self):
        # Public rows emitted by LLD's Microsoft-compatible /MAP writer.
        text = "\n".join([HEADER,
            " 0001:00000000       entry                      0000000140001000     app.obj",
            " 0001:00000020       included                   0000000140001020     member lib:archive member.obj",
            " 0002:00000058       __imp_imported             0000000140002058     import library:system.dll"])
        trace = "\n".join((r"Searching C:\x64\member lib.lib:", r"Searching C:\sdk\import library.lib:"))
        self.assertEqual(mapped_members(trace, text), {
            r"C:\x64\member lib.lib": ["archive member.obj"],
            r"C:\sdk\import library.lib": ["system.dll"],
        })
        self.assertEqual(mapped_member_symbols(trace, text), {
            r"C:\x64\member lib.lib": {"archive member.obj": ["included"]},
            r"C:\sdk\import library.lib": {"system.dll": ["__imp_imported"]},
        })

    def test_only_public_symbol_names_can_disambiguate_members(self):
        def row(name, origin):
            return symbol(origin).replace("_my_symbol", name)

        text = "\n".join([HEADER, row("__imp_Foo", "kernel32:KERNEL32.dll"),
                          row("__imp_foo", "f i KERNEL32:kernel32.DLL"),
                          row("__imp_Foo", "kernel32:KERNEL32.dll"),
                          " entry point at 0001:00000010", " Static symbols",
                          row("__imp_ignored", "kernel32:KERNEL32.dll"),
                          row("_private", "libucrt:static.obj")])
        self.assertEqual(mapped_member_symbols(TRACE, text), {
            r"C:\SDK (x86)\um\x64\kernel32.lib": {"KERNEL32.dll": ["__imp_Foo", "__imp_foo"]},
            r"C:\MS VC\libucrt.lib": {"static.obj": []},
        })

    def test_linker_synthesized_map_origins(self):
        # The native crc64.map contains both generated origins before its exports table.
        text = "\n".join([HEADER, symbol("libucrt:a.obj"), symbol("f i * CIL library *:* CIL module *"),
                          " entry point at 0001:00000010", " Static symbols",
                          symbol("* LINKER GENERATED MANIFEST RES *"),
                          " Exports", " ordinal    name", " 1    _register_addon_"])
        self.assertEqual(mapped_member_symbols(TRACE, text), {r"C:\MS VC\libucrt.lib": {"a.obj": ["_my_symbol"]}})
        for origin in ("* CIL library *:ordinary.obj", "* CIL library *:* CIL module X *",
                       "* linker generated manifest res * trailing", "* linker generated resource *"):
            with self.subTest(origin=origin), self.assertRaises(ValueError):
                mapped_member_symbols(TRACE, "\n".join([HEADER, symbol("libucrt:a.obj"), symbol(origin)]))

    def test_ambiguous_unqualified_but_exact_full_path_allowed(self):
        trace = TRACE + "\n" + r"searching D:\second\LIBUCRT.LIB:"
        with self.assertRaisesRegex(ValueError, "cannot resolve"):
            mapped_members(trace, HEADER + "\n" + symbol("libucrt:a.obj"))
        self.assertEqual(mapped_members(trace, HEADER + "\n" + symbol(r'd:\SECOND\libucrt:a.obj')),
                         {r"D:\second\LIBUCRT.LIB": ["a.obj"]})

    def test_refuses_unresolved_or_malformed_rows_even_after_valid_contributions(self):
        for bad in [symbol(r"C:\wrong\libucrt.lib:a.obj"), symbol("unknown:a.obj"),
                    symbol("subdir/libucrt.lib:b.obj"), symbol("libucrt:"),
                    symbol("unexplained"), symbol("libucrt::fake.obj"), "malformed", "0001:00000010 invalid"]:
            with self.subTest(row=bad), self.assertRaises(ValueError):
                mapped_members(TRACE, "\n".join([HEADER, symbol("libucrt:a.obj"), bad]))

    def test_requires_map_symbol_table_and_a_mapped_archive(self):
        for text in [symbol("libucrt:a.obj"), HEADER + "\n" + symbol("input.obj"),
                     "Static symbols\n" + symbol("libucrt:a.obj")]:
            with self.subTest(text=text), self.assertRaisesRegex(ValueError, "no archive member"):
                mapped_members(TRACE, text)


if __name__ == "__main__":
    unittest.main()
