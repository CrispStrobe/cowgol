# L04b: independently authored Amiga CP/M image layout

## Starting checkpoint

This continuation begins from the complete saved L04a stack at
`bddc77a66ce1e4c68b3e01bc7e089b2a1abb5c9f`. The
[live branch inventory](remote-start.json) accounts for all 116 remote heads:
94 are ancestors of integrated main, three are preserved by the current
L03a/L04a prerequisite stack, and 19 retain independent historical work.
No historical branch is discarded or imported indiscriminately.

Main and master were both `e39beb6e596013fde3f0f0cf7f8fc8ce2d9267cb`.
Open PRs #45, #46 and #47 retain their exact hosted and integration gates.
This task builds on their saved changes; it does not claim that they have
already integrated. The snapshot is evidence, not a lease for later writes.

## Bounded implementation

Replace the maintained native Amiga image-layout dependency with original
code derived from the documented CP/M-68k format, the existing Cowgol
emitter/loader contract, and independently parsed old-producer outputs.
The implementation author and independent test author have not read the
historical `third_party/amigacpm/amigacpm.ld` implementation. It remains
available as an explicit black-box compatibility reference, with its history
and attribution intact.

The target remains native Amiga CP/M-68k. Preserve its 0x500 entry/load
address, big-endian contiguous absolute header, section sizes, BSS exclusion
and observed trailing padding. Migrate the native build rule and dependency
inventory, stage output until validation succeeds, and build with the old
directory physically absent. Keep all existing compiler/host regressions.

## Evidence required before completion

- Record the primary format reference, source identities and actual tool
  versions; characterize padding from old outputs without translating the
  old script.
- Independently inspect produced header fields, region offsets/bytes and
  BSS behavior; retain the old/new output comparisons.
- Run real compiler-produced images through the host, including the
  established 46-fixture Amiga cohort and the source-isolation check.
- Check malformed/overflow images, missing tools and preservation of old
  outputs on failure. Preserve the existing L04a loader and Musashi gates.
- Require the applicable hosted jobs on the exact combined tree before
  integration; distinguish all local, historical and queued observations.

Broader D03 packages, GNU tool distribution, the retained 68040/FPU
disposition, browser compilation and physical-device qualification remain
separate work. This task does not change the package-wide false default
payload policy result.
