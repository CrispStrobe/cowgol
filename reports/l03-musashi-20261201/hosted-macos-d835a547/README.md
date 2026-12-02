# L03a Intel macOS hosted qualification — 1 December 2026

The focused Intel macOS gate **passed** on the exact published L03a tree.
[Job 143021425628](https://github.com/CrispStrobe/cowgol/actions/runs/46753148967/job/143021425628)
completed successfully, including all nine reported job steps. Its full
decoded job log records all five test methods passing in 18.585 seconds.
The retained receipt contains 28 commands with their expected exit statuses;
this count includes builds and negative controls, not 28 guest programs.

## Source and archive identity

| Item | Exact identity |
| --- | --- |
| Published implementation | `d835a5478a81dd07cfb157f1e59058170dfd0c93` |
| Actual clean checkout | `328fb41d827a580708be33590d8099665f5cda01` |
| Identical implementation/checkout tree | `b43f954011af775b7b25dd62d490eeb2c108ba5b` |
| Workflow blob | `acf0ba3d18b9ccf46a3308980c5d9195fd45a724` |
| Hosted artifact | `musashi-68000-macos-15-intel`, ID `15547025437` |
| Original artifact ZIP | 196,846 bytes; 63 members |
| ZIP SHA-256 | `3977b595952b5fb0adcf927490af324c8f9e129fd56cf71fb016c4344dbbeaf2` |
| Decoded full job log | 18,929 UTF-8 bytes, including its initial BOM |
| Log SHA-256 | `bf1127029924e28a99e6b363d527d0c5e25f43a228db66ceb131770e37460e27` |

The downloaded ZIP matches both GitHub's artifact metadata and the SHA-256
printed by its upload step. Every member passed ZIP CRC verification and is
indexed by size and SHA-256 in [artifact-members.json](artifact-members.json).
The log's actual checkout agrees with the receipt. Independent Git checks
confirm both commits have the same tree, every one of the **117 source-input
hashes**, both test-source hashes and the exact workflow blob. Historical
source symlinks are resolved before comparing copied-source hashes.
[source-verification.json](source-verification.json) records each comparison.

## Observed execution and closure

| Check | Result |
| --- | --- |
| 68000 instruction witnesses | Four cases on each of three libraries: **12 case executions**, covering reset, arithmetic/CCR, memory and loop/subroutine flow, TRAP/RTE and line-F completion |
| Profile agreement | All three 68000 JSON outputs are byte-identical to one another and to the preserved local witnesses |
| Complete 68040 positive control | Real FPU execution produced integer/register/memory result `42` and IEEE single bits `0x42280000`; its JSON is byte-identical to the local witness |
| Actual Amiga CP/M loader | Independent image printed `M\n`, exited zero and emitted no stderr |
| Actual Atari TOS loader | Independent relocation-bearing image printed `M68K\n`, exited zero and emitted no stderr |
| Loader rejection | Both bad-magic images exited 1, with empty stdout and the expected diagnostic |
| Incompatible profiles | Six later-CPU/PMMU controls and the invalid profile value failed with the required compile-time diagnostics |
| 68000 dependency closure | Both production-rule builds succeeded; canonical omitted inputs are absent from receipt source inventories and their build graph, and both retained symbol listings exclude FPU/PMMU implementation symbols |
| Complete-profile control | Its graph retains the FPU/PMMU inputs and its symbol listing retains the three required floating-point implementation symbols |

The hosted compiler was Apple clang 17.0.0 (`clang-1700.0.13.5`), targeting
`x86_64-apple-darwin24.6.0`; CPython was 3.12.10 and Ninja reported
`1.11.1.git.kitware.jobserver-1`. The job log records macOS 15.7.9, build
24G830. [verification.json](verification.json) retains the full witness
values and qualification summary; [receipt.json](receipt.json) is copied
unchanged from the original hosted ZIP.

## Preservation, verification and scope

The evidence package includes the original complete ZIP, full decoded job
log, public GitHub job/run/artifact metadata, source identities and this
independent verification. The complete [raw evidence archive](l03-macos-hosted-evidence.tar.gz)
is 200,875 bytes, SHA-256
`91fad50c18a52645fdd54545624bf3aab736ec5b52c1eaaeb38f081ec08b2458`;
its [manifest](archive-manifest.json) indexes the retained files.
The local comparison witnesses come from the
previously verified archive with SHA-256
`2f0bd168a34d3ba74233465f417afdd4ffd4bd6ed8af059bda386c4c6d3640fb`;
their original producer remains `d835a547`. No tests were rerun to create
this hosted result. Extract the raw evidence archive into an empty directory, then run its
retained verifier there with a repository containing the two exact commits:

```sh
python3 verify-hosted.py --repo /path/to/cowgol
```

The workflow uploads logs, receipts, graphs and loader images. Native
executable and source-copy identities are recorded in its receipt; their
bytes are not included in this hosted artifact. Ancillary example sources
may retain historical FPU copies; dependency exclusion refers to the selected
68000 production build inputs and linked code.

This verifies **one completed focused macOS gate**. The Linux gate,
compiler-generated Amiga/TOS and QEMU cohorts, remaining required workflows
and exact-tree integration retain their separate acceptance requirements.
The complete workflow's aggregate status is not used as a claim about this
job. No other job was polled for this evidence package.
