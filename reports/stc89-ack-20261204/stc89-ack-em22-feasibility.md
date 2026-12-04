# STC89C52RC feasibility with ACK's i51 backend

A real Cowgol hello program compiled through EM22 and ACK to **757 occupied flash bytes** and executed on the STC89C52RC model. The experiment required two changes to a scratch copy of readable EM to fit the board's RAM. The maintained Cowgol STC89C52RC catalog program still requires its SDCC-specific runtime.

## What the tools produced

| Input and route | Result |
| --- | --- |
| ANSI C with `puts("ACK STC89")`, ACK `-mstc89` | Code generator, assembler, linker and Intel HEX converter completed. 972 occupied flash bytes. Emulator exit 0 and UART bytes `ACK STC89\n\0`. |
| Unmodified standalone C from Cowgol's STC catalog sample, ACK `-mstc89` | Preprocessing stopped at the SDCC target guard and missing `8052.h`. An independent compile-time three-byte pointer assertion failed. The compiler diagnosed `no long long for this machine` on an independent unsigned 64-bit type probe. |
| Unmodified EM22 from Cowgol's `examples/helloworld.cow` | Reached ACK's final `aslod` converter. Data and BSS ended at `0x2029`, exceeding the board descriptor's `0xb0` limit below the software stack. |
| Same EM22 with the heap reservation and computed upper bound both set to 32 | Linked and executed. Emulator exit 0 and UART bytes `Hello, world!\n\0`. The final NUL is included in the measured byte stream. |
| Stock catalog source through the current EM22 runtime | The frontend stopped at line 4 because the EM22 runtime has no `brickwright.coh` implementing the board calls. |

The ACK descriptor specifies two-byte words and pointers, an 8,192-byte flash limit, 256 bytes of on-chip XDATA and 12T operation. Its final limits preserve stack space. Cowgol's SDCC runtime also enforces 8 KiB flash and the chip's RAM budget, and specifically requires eight-byte integers, three-byte generic pointers, and a four-byte integer representation of those pointers. The measured incompatibilities affect the C ABI as well as the peripheral declarations. [ACK board descriptor](https://github.com/CrispStrobe/ack/blob/6a41c1831e5ef7e131631cef1f0bfed50eb09b43/plat/stc89/descr) · [Cowgol STC89 runtime](https://github.com/CrispStrobe/cowgol/blob/5daeeb6d78a271c46d91c8ff7b4e707980965353/rt/mcs51/cowgol.h#L1-L30)

Five further Cowgol fixtures reached the same `0xb0` RAM check after the two scratch edits, both at the default optimization and at `-O3`.

| Cowgol fixture | Data and BSS end |
| --- | ---: |
| `pointers` | `0x24c` |
| `records` | `0x178` |
| `arrayinitialisers` | `0x106` |
| `divrem-32bit-s` | `0x198` |
| `divrem-32bit-u` | `0x164` |

## Reproduce the hello experiment

Use the Cowgol tree at `5daeeb6d78a271c46d91c8ff7b4e707980965353`, the four EM22 tools built from Cowgol `183c33cc338c280e2bea13643631dbe1a2cc23e7`, and the Linux x86-64 ACK SDK at `6a41c1831e5ef7e131631cef1f0bfed50eb09b43`. The emulator used the ACK runner source at `ef95f1f1e092f2700339b171aa474db5e7d28e6e` and emu8051-stc `df59238dbd557083b1270a1f8d615099431b722a`. The accompanying JSON records executable digests. [ACK SDK artifact](https://github.com/CrispStrobe/ack/actions/runs/47350831054/artifacts/15852300990) · [Emulator source](https://github.com/CrispStrobe/emu8051-stc/tree/df59238dbd557083b1270a1f8d615099431b722a) · [ACK runner](https://github.com/CrispStrobe/ack/blob/ef95f1f1e092f2700339b171aa474db5e7d28e6e/scripts/stc12-run/emu8051-run.c)

Set `COWGOL`, `BINDIR`, `ACKDIR` and `RUNNER` to the corresponding Cowgol checkout, compiler bin directory, unpacked SDK prefix and emulator executable. Run in an empty scratch directory with those paths absolute.

```sh
export ACKDIR
python3 "$COWGOL/scripts/build-em.py" --model em22 --bindir "$BINDIR" \
  -o cowgol-hello.e "$COWGOL/examples/helloworld.cow"
# This unmodified module reaches aslod and exceeds the data limit.
"$ACKDIR/bin/ack" -v -mstc89 -.c -o original.ihx cowgol-hello.e
```

```sh
python3 - <<'PY'
from pathlib import Path
text = Path("cowgol-hello.e").read_text()
for old, new in (
    ("cowheap\n bss 8192,0,0", "cowheap\n bss 32,0,0"),
    (" lae cowheap\n adp 8192", " lae cowheap\n adp 32"),
):
    assert text.count(old) == 1
    text = text.replace(old, new)
Path("cowgol-32.e").write_text(text)
PY
"$ACKDIR/bin/ack" -v -mstc89 -.c -o cowgol-32.ihx cowgol-32.e
"$RUNNER" -p 2 -n 10000000 cowgol-32.ihx
```

The first edit changes the linker-emitted reservation. The second changes the EM22 runtime's calculation of `HIMEM`. An actual board profile must configure these values together. [EM22 allocation](https://github.com/CrispStrobe/cowgol/blob/5daeeb6d78a271c46d91c8ff7b4e707980965353/src/cowlink/archem22.coh#L6) · [EM22 upper-bound initialization](https://github.com/CrispStrobe/cowgol/blob/5daeeb6d78a271c46d91c8ff7b4e707980965353/rt/em22/cowgol.coh#L9)

| Image | SHA-256 of the complete Intel HEX file |
| --- | --- |
| ANSI C control | `4217f44074bcbc538b3add6346116b56b107a173ac94e44f55bc51dba1ae3af8` |
| Cowgol hello, 32-byte arena | `94c2dbef9ee3fc8dd498abf364e6d452da294f27a55b6239a28c65c65dc63f91` |

## Scope of a board pilot

A prospective opt-in EM22 profile needs a single board memory contract, RAM accounting for the Cowgol workspace and ACK frames, plus board implementations for UART, GPIO, delays and termination. Run the original catalog program, verify its two numeric results and GPIO/timing effects, then test stack and arena exhaustion and firmware size rejection. Successful emulated hello execution gives a starting point for that work. The separate ACK hosted STC89 qualification reported 77 passing cases, seven expected capacity outcomes and one configured skip. Board-level Cowgol parity, linked runtime licence attribution and physical hardware execution remain open. [Current Cowgol board contract](https://github.com/CrispStrobe/cowgol/blob/5daeeb6d78a271c46d91c8ff7b4e707980965353/doc/brickwright-8051.md) · [ACK hosted qualification](https://github.com/CrispStrobe/ack/actions/runs/47350831054/artifacts/15852766181)
