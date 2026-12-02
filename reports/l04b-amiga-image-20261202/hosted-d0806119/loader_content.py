"""Independently verify retained Amiga-loader fixtures and execution evidence."""
import hashlib
import json
import struct


def sha(data):
    return hashlib.sha256(data).hexdigest()


def verify_loader_content(root, checkout, tree, verify_source_map):
    base = root / "amigacpm-loader-test"
    musashi_path = root / "musashi-test/receipt.json"
    musashi = json.loads(musashi_path.read_text())
    d = json.loads((base / "receipt.json").read_text())
    assert d["sourceCommit"] == checkout and d["sourceTree"] == tree
    assert d["trackedChanges"] == []
    assert musashi["sourceCommit"] == checkout and musashi["sourceTree"] == tree
    assert d["reusedMusashiBuild"] == {
        "receiptSha256": sha(musashi_path.read_bytes()),
        "sourceCommit": checkout, "sourceTree": tree,
    }
    assert verify_source_map(d["sourceInputs"]) == 54
    assert verify_source_map(d["testSources"]) == 2
    for path, digest in d["sourceInputs"].items():
        assert musashi["sourceInputs"]["68000"][path] == digest, path
    assert d["binaries"]["host"] == musashi["builds"]["68000"]["binaries"]["amigacpmemu"]
    for digest in d["binaries"].values():
        assert len(digest) == 64 and int(digest, 16) >= 0
    assert len(d["commands"]) == 130
    commands = {c["name"]: c for c in d["commands"]}
    assert len(commands) == len(d["commands"])
    for name, command in commands.items():
        assert command["passed"] and command["exitStatus"] == command["expectedExitStatus"], name
        assert (base / (name + ".stdout")).is_file(), name
        assert (base / (name + ".stderr")).is_file(), name

    # Build the expected public byte fixtures independently of the test code.
    # The format is a 28-byte big-endian absolute CP/M-68k header.
    ram_size, address = 0x100000, 0x500
    capacity = ram_size - address

    def words(*values):
        return struct.pack(">" + "H" * len(values), *values)

    def header(text, data=0, bss=0, magic=0x601a, entry=address,
               absolute=0xffff, symbols=0, reserved=0):
        return struct.pack(">H6IH", magic, text, data, bss,
                           symbols, reserved, entry, absolute)

    reset = words(0x7000, 0x4e42)
    rejected = {}
    for size in range(28):
        rejected[f"short-header-{size}"] = (
            (header(4) + reset)[:size], "couldn't read CP/M-68k header")
    for name, changes, message in (
        ("bad-magic", {"magic": 0}, "bad magic number, not an Amiga CP/M-68k executable"),
        ("noncontiguous", {"magic": 0x601b}, "non contiguous segments are not supported"),
        ("wrong-address", {"entry": 0x502}, "unsupported execution address"),
        ("high-address", {"entry": 0xffffffff}, "unsupported execution address"),
        ("relocatable", {"absolute": 0}, "relative binaries are not supported"),
        ("other-relocation-flag", {"absolute": 1}, "relative binaries are not supported"),
    ):
        rejected[name] = (header(4, **changes) + reset, message)
    for name, sizes, message in (
        ("empty-text", (0, 0, 0), "text does not contain an entry instruction"),
        ("one-byte-text", (1, 0, 0), "text does not contain an entry instruction"),
        ("text-over-ram", (capacity + 1, 0, 0), "text segment exceeds guest RAM"),
        ("data-over-ram", (4, capacity - 3, 0), "data segment exceeds guest RAM"),
        ("bss-over-ram", (4, 0, capacity - 3), "BSS segment exceeds guest RAM"),
        ("all-segments-over-ram", (4, 3, capacity - 6), "BSS segment exceeds guest RAM"),
        ("wrapped-text-data", (0xfffffffc, 8, 0), "text segment exceeds guest RAM"),
        ("wrapped-data", (4, 0xffffffff, 0), "data segment exceeds guest RAM"),
        ("wrapped-bss-end", (4, 0, 0xfffffafc), "BSS segment exceeds guest RAM"),
        ("max-bss", (4, 0, 0xffffffff), "BSS segment exceeds guest RAM"),
    ):
        rejected[name] = (header(*sizes) + reset, "CP/M-68k " + message)
    for size in range(4):
        rejected[f"short-text-{size}"] = (header(4) + reset[:size], "couldn't read program data")
    for size in (0, 1, 63):
        rejected[f"short-data-{size}"] = (header(4, 64, 32) + reset + b"D" * size,
                                          "couldn't read program data")
    assert len(rejected) == 51

    valid = {}

    def valid_image(name, text, data=b"", bss=0, suffix=b"", symbols=0, reserved=0, output=b""):
        valid[name] = (header(len(text), len(data), bss, symbols=symbols, reserved=reserved)
                       + text + data + suffix, output)

    valid_image("minimal-two-byte-text", words(0x4e42))
    valid_image("odd-text-data", words(0x4e42) + b"\xff", b"Q", bss=1)
    valid_image("no-data-or-bss", reset)
    valid_image("exact-text-boundary", reset + b"\0" * (capacity - 4))
    valid_image("exact-text-data-boundary", reset, b"\0" * (capacity - 4))
    valid_image("exact-bss-boundary", reset, bss=capacity - 4)
    valid_image("exact-three-segment-boundary", reset, b"ABC", bss=capacity - 7)
    valid_image("symbol-and-record-suffix", reset, bss=17, symbols=5,
                suffix=b"SYMS!" + b"\xcc" * 99)
    valid_image("reserved-header-word", reset, reserved=0x89abcdef)
    valid_image("console", words(0x724c, 0x7002, 0x4e42, 0x7000, 0x4e42), bss=64, output=b"L")
    data_address = address + 28
    data_bss = words(0x1239, 0, data_address, 0x7002, 0x4e42,
                     0x1239, 0, data_address + 1, 0x0601, 48, 0x7002, 0x4e42,
                     0x7000, 0x4e42)
    assert len(data_bss) == 28
    valid_image("data-and-bss", data_bss, b"D", bss=33, output=b"D0")
    assert len(valid) == 11

    expected_images = {name: item[0] for name, item in {**rejected, **valid}.items()}
    expected_images["allocation-failure"] = header(4) + reset
    assert len(expected_images) == 63
    assert set(d["images"]) == set(expected_images)
    assert {p.stem for p in base.glob("*.prg")} == set(expected_images)
    for name, expected in expected_images.items():
        actual = (base / (name + ".prg")).read_bytes()
        assert actual == expected, name
        assert d["images"][name] == {"size": len(expected), "sha256": sha(expected)}, name

    assert set(d["checks"]) == set(expected_images) | {"nonseekable-input"}
    for name, (_, diagnostic) in rejected.items():
        result = d["checks"][name]
        assert result["passed"] and result["rejectedBeforeGuestWrites"]
        assert result["hostExitStatus"] == 1 and result["diagnostic"] in diagnostic
        for variant in ("probe", "host"):
            command = commands[name + "-" + variant]
            assert command["exitStatus"] == command["expectedExitStatus"] == 1
            assert (base / (name + "-" + variant + ".stderr")).read_bytes() == diagnostic.encode() + b"\n"
            output = b"RAM_UNCHANGED\n" if variant == "probe" else b""
            assert (base / (name + "-" + variant + ".stdout")).read_bytes() == output

    for name, (fixture, expected_stdout) in valid.items():
        result = d["checks"][name]
        assert result["passed"] and result["hostExitStatus"] == 0
        assert result["expectedStdoutHex"] == expected_stdout.hex()
        magic, text, data, bss, symbols, reserved, entry, absolute = struct.unpack(">H6IH", fixture[:28])
        assert magic == 0x601a and entry == address and absolute == 0xffff
        memory = bytearray(b"\xa5" * ram_size)
        memory[:28] = fixture[:28]
        memory[address:address + text + data] = fixture[28:28 + text + data]
        memory[address + text + data:address + text + data + bss] = b"\0" * bss
        assert result["ramSha256"] == sha(memory) and result["bssBytes"] == bss, name
        for variant in ("probe", "host"):
            command = commands[name + "-" + variant]
            assert command["exitStatus"] == command["expectedExitStatus"] == 0
            assert (base / (name + "-" + variant + ".stderr")).read_bytes() == b""
            output = b"LOAD_COMPLETE\n" if variant == "probe" else expected_stdout
            assert (base / (name + "-" + variant + ".stdout")).read_bytes() == output

    allocation = d["checks"]["allocation-failure"]
    assert allocation["passed"] and allocation["rejectedBeforeGuestWrites"]
    assert commands["allocation-failure"]["exitStatus"] == 1
    assert (base / "allocation-failure.stdout").read_bytes() == b"RAM_UNCHANGED\n"
    assert (base / "allocation-failure.stderr").read_bytes() == b"couldn't allocate CP/M-68k load buffer\n"
    fifo = d["checks"]["nonseekable-input"]
    assert fifo == {"passed": True, "inputKind": "nonseekable-fifo",
                    "rejectedBeforeGuestWrites": True, "hostExitStatus": 1,
                    "diagnostic": "couldn't seek to CP/M-68k header"}
    for variant in ("probe", "host"):
        command = commands["nonseekable-input-" + variant]
        assert command["exitStatus"] == command["expectedExitStatus"] == 1
        assert (base / ("nonseekable-input-" + variant + ".stderr")).read_bytes() == b"couldn't seek to CP/M-68k header\n"
        output = b"RAM_UNCHANGED\n" if variant == "probe" else b""
        assert (base / ("nonseekable-input-" + variant + ".stdout")).read_bytes() == output
    expected_commands = {name + "-" + variant for name in set(rejected) | set(valid)
                         for variant in ("probe", "host")}
    expected_commands |= {"probe-build", "compiler-version", "ninja-version", "allocation-failure",
                          "nonseekable-input-probe", "nonseekable-input-host"}
    assert set(commands) == expected_commands
    return {"sourceInputs": 54, "testSources": 2, "commands": 130,
            "caseChecks": 64, "malformedImages": 51, "validExecutions": 11,
            "allocationFailures": 1, "nonseekableInputs": 1, "fixtureHashes": 63,
            "exactExpectedRamHashes": 11, "hostBinaryMatchesMusashiReceipt": True}
