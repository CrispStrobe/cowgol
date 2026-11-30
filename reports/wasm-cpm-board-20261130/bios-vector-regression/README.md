# Historical public BIOS witness

These files preserve the original authored 33-byte COM witness and its before/after observations. `probe.mjs` is the historical session script: its imports contain original local paths, and its board argument selects ROMs rather than every JavaScript module. It is not a portable standalone reproducer.

For the portable regression, check out bw-board at `23eba2a2252d7ef0dc6c35ced0c22e7df38d9121` and run:

```sh
node --test test/cpm-bios-vectors.test.mjs test/cpm-system.test.mjs test/cpm-vdp-console.test.mjs
```

That checked-in regression contains the complete original hand-encoded fixture and exercises both ROM variants without private application assets. `receipt.json` preserves the positive and original-operand negative proof and both ROM hashes.
