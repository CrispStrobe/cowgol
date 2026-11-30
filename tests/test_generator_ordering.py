"""Exercise the generators under deliberately different Lua table traversals.

Exact generated source is compared, not normalized. The small independent
fixture also checks that opcode IDs retain source order and shared-signature
readers/writers select the same fields regardless of table traversal.
"""

import os
from pathlib import Path
import re
import shlex
import shutil
import subprocess
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[1]
LUA = shlex.split(os.environ.get("LUA", "lua"))
WRAPPER = r'''
local mode = arg[1]
if mode ~= "native" then
    local original_pairs = pairs
    function pairs(t)
        local keys = {}
        for key in original_pairs(t) do keys[#keys+1] = key end
        table.sort(keys, function(a, b)
            if mode == "reverse" then return tostring(a) > tostring(b) end
            return tostring(a) < tostring(b)
        end)
        local index = 0
        return function()
            index = index + 1
            local key = keys[index]
            if key ~= nil then return key, t[key] end
        end
    end
end
local arguments = {}
for i = 3, #arg do arguments[#arguments+1] = arg[i] end
assert(loadfile(arg[2]))((table.unpack or unpack)(arguments))
'''
FIXTURE = '''# Both name:type and type name forms must retain the same fields.
- 0 0 ZETA(value: uint8)
- 0 0 ALPHA(uint16 value)
y 0 0 BETA(value: uint8)
- 0 0 EMPTY()
'''


class GeneratorOrderingTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        if not LUA or not shutil.which(LUA[0]):
            raise RuntimeError("generator ordering gate requires Lua (set LUA)")

    def setUp(self):
        temporary = tempfile.TemporaryDirectory(prefix="cowgol generator order ")
        self.addCleanup(temporary.cleanup)
        self.work = Path(temporary.name)
        self.wrapper = self.work / "traversal.lua"
        self.wrapper.write_text(WRAPPER)
        self.fixture = self.work / "midcodes.tab"
        self.fixture.write_text(FIXTURE)

    def generate(self, script, source, mode, *extra):
        output = self.work / "generated.coh"
        result = subprocess.run(
            [*LUA, self.wrapper, mode, f"scripts/{script}", "--",
             source, output, *extra], cwd=ROOT, capture_output=True,
            text=True, timeout=30)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        return output.read_bytes()

    def stable(self, script, source, *extra):
        expected = self.generate(script, source, "forward", *extra)
        for mode in ("reverse", "native", "native", "native"):
            self.assertEqual(self.generate(script, source, mode, *extra), expected,
                             f"{script} output changes with {mode} traversal")
        return expected.decode()

    def test_real_midcode_declarations_are_stable_in_all_modes(self):
        for mode in ("fe", "be", "combined"):
            with self.subTest(mode=mode):
                self.stable("mkmidcodescoh.lua", ROOT / "src/midcodes.coh.tab", mode)

    def test_real_readers_writers_and_newgen_terminal_table_are_stable(self):
        for script in ("mkcobin.lua", "mkcobout.lua", "mkiburgcodes.lua"):
            with self.subTest(script=script):
                self.stable(script, ROOT / "src/midcodes.coh.tab")

    def test_opcode_ids_and_constructors_follow_source_order(self):
        generated = self.stable("mkmidcodescoh.lua", self.fixture, "fe")
        constants = re.findall(r"const MIDCODE_(\w+) := (\d+);", generated)
        self.assertEqual(constants, list(zip(
            ("ZETA", "ALPHA", "BETA0", "BETA1", "BETA2", "BETA4", "BETA8", "EMPTY"),
            map(str, range(1, 9)))))
        self.assertEqual(re.findall(r"^sub Mid([A-Z]\w*)\(", generated, re.M),
                         ["Zeta", "Alpha", "Beta", "Empty"])

    def test_shared_signatures_use_first_opcode_and_stable_signature_ids(self):
        reader = self.stable("mkcobin.lua", self.fixture)
        writer = self.stable("mkcobout.lua", self.fixture)
        # Sorted signatures: empty, value:uint16, value:uint8. ZETA is the
        # first opcode with the byte signature; BETA shares its union layout.
        self.assertIn("sub ReadMid0 implements MidReader is\nend sub;", reader)
        self.assertIn("sub ReadMid1 implements MidReader is\n\tnode.alpha.value := I_b16();", reader)
        self.assertIn("sub ReadMid2 implements MidReader is\n\tnode.zeta.value := I_b8();", reader)
        self.assertIn("sub WriteMid2 implements MidWriter is\n\tE_b16(node.alpha.value);", writer)
        self.assertIn("sub WriteMid3 implements MidWriter is\n\tE_b8(node.zeta.value);", writer)
        expected = ["2", "1", "2", "2", "2", "2", "2", "0"]
        for generated in (reader, writer):
            table = generated.split("var signatures: uint8[] := {\n", 1)[1].split("};", 1)[0]
            self.assertEqual(re.findall(r"^\s*(\d+),", table, re.M), expected)


if __name__ == "__main__":
    unittest.main()
