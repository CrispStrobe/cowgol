# Link inventories in the Windows SDK ZIP

[PR #115](https://github.com/CrispStrobe/cowgol/pull/115) packages the four final
compiler link records produced by [PR #114](https://github.com/CrispStrobe/cowgol/pull/114).
The results below apply to [implementation 919dfbb2](https://github.com/CrispStrobe/cowgol/commit/919dfbb20cb19fdcc5e1fdc3992ad23f441c9562),
tree `79a5884a6ac5a005c9de267bbc4bf170fdcabdf7`, on Linux x86-64.

| Check | Observed result |
| --- | --- |
| AMD64 link and ZIP round trip | Clang and LLD 19.1.7 reproduced the 2,048-byte fixture PE with and without diagnostics. GNU binutils 2.44 confirmed the selected ordinary object and the imported function among five same-named archive members. The SDK writer packaged the PE in four test slots. After moving the extracted SDK, its driver verified every stage and its inventory matched the external producer rows. The Microsoft LINK identity in this cross-link test is a fixture. |
| Failed packaging and recovery | Missing audits, a partial audit and a record naming another stage's executable were rejected before ZIP publication. With the original records restored, two independently written fixture ZIPs matched byte for byte. |
| Earlier Windows previews | Both archived ZIPs extracted and verified again after relocation. All 22 payloads and the four PE hashes in each matched their respective records. The 394,535-byte preview also matched its seed and both compiler generations. Requesting the embedded audit on either preview reported the missing file. |
| Linux source regeneration | Ten generated headers, both runtime objects and the C from both generations of all four compiler stages matched the earlier `1f6d3f7f` run. The rebuilt toolchain compiled hello, which printed `Hello, world!` and exited zero. [Full fixed-point receipt](linux-fixed-points-919dfbb2.json) |
| Linux desktop SDK | With the producer hidden, the extracted and relocated SDK passed 51 executions and ten controls. Two builds yielded identical 758,166-byte ZIPs, SHA-256 `abb3a6bb82001fe908a6b7b93213f4c6ccc8269277d9ab0a25eda6c190a656cd`. [Full consumer receipt](linux-sdk-919dfbb2.json) |

Python 3.12.16 passed 94 tests across the Windows SDK, Cgen fixed-point,
Windows Cgen driver, and shared desktop driver and package suites. Three
additional process-management tests require native Windows.

The original preview ZIPs and their producer receipts are under
[windows-sdk-20261205](../../windows-sdk-20261205/) and
[initial-windows](../initial-windows/). The AMD64 package round trip runs in
the existing Linux x64 desktop SDK workflow. To reproduce it locally, put
Clang, LLD, `llvm-lib`, GNU `ar` and GNU `objdump` on the path and run
`python tests/windows-sdk-coff/qualify.py`.

The [native Windows build and replay procedure](../../../doc/desktop-sdk.md#windows-x64-sdk)
qualifies the actual Cowgol compiler PEs and the consumer applications.
Runtime redistribution review and the versioned Windows release remain open.
