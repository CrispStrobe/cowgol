# Branch integration audit — 2026-11-28

## Baseline and result

Audited `CrispStrobe/cowgol` at `84cd7402889e6412a49b04bf68d15503454c2541` before the new Brickwright target work. At this snapshot, the default branch was `master`; `main` did not exist.

[PR #1](https://github.com/CrispStrobe/cowgol/pull/1) was already merged. Its source branch, `feat/cowgol-integration-20261128`, is an ancestor of the baseline and contains no unmerged commits. There were no open pull requests.

The 45-branch inventory contains 30 ancestor branches, 14 diverged branches, and the baseline itself. Every one of the 43 branches other than `master` and `feat/cowgol-integration-20261128` has exactly the same head SHA as its identically named branch in `davidgiven/cowgol`. No additional CrispStrobe-specific branch work was found.

The inherited historical branches remain preserved on the remote. The diverged experiments are not merged into the working compiler: several explicitly record failed or incomplete implementations, and others replace the parser or build system with older designs. Preserving those refs retains their source and history without advertising them as qualified Brickwright targets. A future revival should port and test the relevant implementation independently.

## Method and evidence

The inventory was read through the GitHub API, using all returned branches (45 in the fork, 44 upstream). Each fork head was compared against the pinned baseline with GitHub's compare endpoint. All 14 diverged comparisons were also inspected for their unique commit messages, authors, dates, and changed files. All unique historical commits were authored by David Given (including the `dg` author alias), between 2017 and 2024.

- [Fork branch inventory](https://api.github.com/repos/CrispStrobe/cowgol/branches?per_page=100)
- [Upstream branch inventory](https://api.github.com/repos/davidgiven/cowgol/branches?per_page=100)
- [Pinned baseline commit](https://github.com/CrispStrobe/cowgol/commit/84cd7402889e6412a49b04bf68d15503454c2541)
- [Pull-request inventory](https://github.com/CrispStrobe/cowgol/pulls?q=is%3Apr)
- [Integration branch comparison](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...89b13e71030f929b40f82018a19b5b3386650342)

Ahead and behind counts below are relative to the pinned baseline, not a moving branch name. Each SHA links to its exact comparison. A classification of "ancestor" means that no integration action is needed.

## Complete branch inventory

| Branch | Exact head SHA / comparison | Ahead | Behind | Classification |
|---|---|---:|---:|---|
| `ab` | [`d9ea745d3deca4d75266c6a8d47801afa1fb23db`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...d9ea745d3deca4d75266c6a8d47801afa1fb23db) | 1 | 85 | Inherited upstream; diverged and preserved |
| `ab2` | [`02401af0678af5ee0cf984fe4dc203a27da688d9`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...02401af0678af5ee0cf984fe4dc203a27da688d9) | 0 | 38 | Inherited upstream; ancestor |
| `ac1082` | [`98c405683f5245681c4877f9767693390077fbd4`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...98c405683f5245681c4877f9767693390077fbd4) | 9 | 191 | Inherited upstream; diverged and preserved |
| `arrayinitialisers` | [`9d0abe2758ad77cec89bb7bfc13a8e1967533071`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...9d0abe2758ad77cec89bb7bfc13a8e1967533071) | 0 | 1794 | Inherited upstream; ancestor |
| `basic` | [`637ae304b1914202891462b06e6f9cb3f493b006`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...637ae304b1914202891462b06e6f9cb3f493b006) | 0 | 597 | Inherited upstream; ancestor |
| `bazel` | [`942394e4258e7e0c3eab51ad32eac69691463106`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...942394e4258e7e0c3eab51ad32eac69691463106) | 16 | 1501 | Inherited upstream; diverged and preserved |
| `bbcdemo` | [`4b17ae306db41e028690962bddd2df7771704fea`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...4b17ae306db41e028690962bddd2df7771704fea) | 0 | 625 | Inherited upstream; ancestor |
| `bootstrap` | [`9034137d86d121c1cbac1470bd252dd8941df5e6`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...9034137d86d121c1cbac1470bd252dd8941df5e6) | 0 | 753 | Inherited upstream; ancestor |
| `c64` | [`e4173843e7a4a91e501f945b0c11e3d9612f4664`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...e4173843e7a4a91e501f945b0c11e3d9612f4664) | 7 | 315 | Inherited upstream; diverged and preserved |
| `cgen` | [`468f092bf5b8acfd6eb8e01045e3d601891d4447`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...468f092bf5b8acfd6eb8e01045e3d601891d4447) | 0 | 920 | Inherited upstream; ancestor |
| `ci` | [`6e761782cf982d4e1774c13002d86e94151e56f5`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...6e761782cf982d4e1774c13002d86e94151e56f5) | 0 | 1343 | Inherited upstream; ancestor |
| `classes` | [`ad86c21c75a1efbfd6bc2530478fd42538183143`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...ad86c21c75a1efbfd6bc2530478fd42538183143) | 0 | 699 | Inherited upstream; ancestor |
| `cleanup` | [`f44456b85334f1bed46c4c1db8272c3046203ac1`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...f44456b85334f1bed46c4c1db8272c3046203ac1) | 2 | 191 | Inherited upstream; diverged and preserved |
| `cowcom` | [`ee2693a2ae68fbc348f220580fe22474052fa5c7`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...ee2693a2ae68fbc348f220580fe22474052fa5c7) | 0 | 957 | Inherited upstream; ancestor |
| `cowlink` | [`e28ad94daebe15d1d57340b738249ea57190207e`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...e28ad94daebe15d1d57340b738249ea57190207e) | 0 | 1187 | Inherited upstream; ancestor |
| `default/master` | [`f4d4d25a857997de5ba25933c67fd215f5584361`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...f4d4d25a857997de5ba25933c67fd215f5584361) | 0 | 1801 | Inherited upstream; ancestor |
| `docs` | [`fc5489201b8093f5684a8e1563e99c1d4a9094fb`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...fc5489201b8093f5684a8e1563e99c1d4a9094fb) | 0 | 794 | Inherited upstream; ancestor |
| `dos` | [`f5df362672fadb11af06622231162b1995f08fef`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...f5df362672fadb11af06622231162b1995f08fef) | 0 | 414 | Inherited upstream; ancestor |
| `failed-adding-negative-constants` | [`9893ec3bb013d4529efbc1e2daa8b149db6c3209`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...9893ec3bb013d4529efbc1e2daa8b149db6c3209) | 1 | 1558 | Inherited upstream; diverged and preserved |
| `failed-z80-negation` | [`f1f5acef6005bf4fbd0d05806cdc5b78487e3cf0`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...f1f5acef6005bf4fbd0d05806cdc5b78487e3cf0) | 2 | 1558 | Inherited upstream; diverged and preserved |
| `feat/cowgol-integration-20261128` | [`89b13e71030f929b40f82018a19b5b3386650342`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...89b13e71030f929b40f82018a19b5b3386650342) | 0 | 1 | CrispStrobe integration; ancestor |
| `h6303` | [`490f70c91f656323ccbc34e7303b473787064ce7`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...490f70c91f656323ccbc34e7303b473787064ce7) | 0 | 586 | Inherited upstream; ancestor |
| `i80` | [`e4ac2b44b4d880fcc7f051daef89ebea840859cc`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...e4ac2b44b4d880fcc7f051daef89ebea840859cc) | 0 | 793 | Inherited upstream; ancestor |
| `iburg` | [`8e3d7f1896bd1f0872beb2de76e195b79b978fd7`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...8e3d7f1896bd1f0872beb2de76e195b79b978fd7) | 0 | 1300 | Inherited upstream; ancestor |
| `jumptables` | [`4ea30548a30046abd44bb3294df23eed7b885e0e`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...4ea30548a30046abd44bb3294df23eed7b885e0e) | 9 | 820 | Inherited upstream; diverged and preserved |
| `lemon` | [`fc6612a1169826f6f4c123bbf4b4c352e7daf1c8`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...fc6612a1169826f6f4c123bbf4b4c352e7daf1c8) | 0 | 1038 | Inherited upstream; ancestor |
| `m6502i` | [`a1b8770622be89fca89d1280eb0b112c3eadb781`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...a1b8770622be89fca89d1280eb0b112c3eadb781) | 0 | 716 | Inherited upstream; ancestor |
| `m6502` | [`1da750373720a0f1c246e9e16bd897cc0bfcfff8`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...1da750373720a0f1c246e9e16bd897cc0bfcfff8) | 0 | 751 | Inherited upstream; ancestor |
| `m68000` | [`6aec0ce695cd3609544365b7cc0d75a7a99cd7a3`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...6aec0ce695cd3609544365b7cc0d75a7a99cd7a3) | 43 | 187 | Inherited upstream; diverged and preserved |
| `master` | [`84cd7402889e6412a49b04bf68d15503454c2541`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...84cd7402889e6412a49b04bf68d15503454c2541) | 0 | 0 | Baseline |
| `miniyacc` | [`677bfcc41d3d7bc7611887d4ee022e4105396d89`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...677bfcc41d3d7bc7611887d4ee022e4105396d89) | 0 | 1502 | Inherited upstream; ancestor |
| `multiarch` | [`dcd009d10b5898c0a921fea27cf7168fe291fce1`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...dcd009d10b5898c0a921fea27cf7168fe291fce1) | 0 | 1803 | Inherited upstream; ancestor |
| `newgen` | [`d6027f46063ef49462c78b26afc411040498cab8`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...d6027f46063ef49462c78b26afc411040498cab8) | 0 | 1251 | Inherited upstream; ancestor |
| `newparser` | [`84970ebe0ba58fcb12abc78e3907801a8b149890`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...84970ebe0ba58fcb12abc78e3907801a8b149890) | 18 | 115 | Inherited upstream; diverged and preserved |
| `nopromotion` | [`bdb36792facdc30ef1add9535ecdbf8fafb6aad4`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...bdb36792facdc30ef1add9535ecdbf8fafb6aad4) | 0 | 1990 | Inherited upstream; ancestor |
| `oldcowgol` | [`7cef89e0cb45d6cd54b4f5c2103160837c6229d6`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...7cef89e0cb45d6cd54b4f5c2103160837c6229d6) | 0 | 1375 | Inherited upstream; ancestor |
| `osx` | [`2031fd00bf16cdbdd7c2224217f4022aeac0f1be`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...2031fd00bf16cdbdd7c2224217f4022aeac0f1be) | 2 | 85 | Inherited upstream; diverged and preserved |
| `pointers` | [`347827d3b62c9affc67c5a4462b24b9cf972a3db`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...347827d3b62c9affc67c5a4462b24b9cf972a3db) | 3 | 2022 | Inherited upstream; diverged and preserved |
| `simple` | [`4bf75db7bded058ea16b15e807f7554a69d70f4a`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...4bf75db7bded058ea16b15e807f7554a69d70f4a) | 0 | 329 | Inherited upstream; ancestor |
| `streams` | [`271521d7bf3112256d1c0aedf97bbedb7f13a578`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...271521d7bf3112256d1c0aedf97bbedb7f13a578) | 0 | 686 | Inherited upstream; ancestor |
| `tiny` | [`d6027f46063ef49462c78b26afc411040498cab8`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...d6027f46063ef49462c78b26afc411040498cab8) | 0 | 1251 | Inherited upstream; ancestor |
| `tinycowc-agc` | [`0d2477766674f4ed817f06319ffcd14357c5c952`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...0d2477766674f4ed817f06319ffcd14357c5c952) | 0 | 1441 | Inherited upstream; ancestor |
| `tlcs90asm` | [`b3c8447730932c7029b6d8fe55f2f1e48fd2720b`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...b3c8447730932c7029b6d8fe55f2f1e48fd2720b) | 0 | 330 | Inherited upstream; ancestor |
| `tlcs90` | [`938a7fd6e629c5c402eb636c7f8650285d20e5fa`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...938a7fd6e629c5c402eb636c7f8650285d20e5fa) | 5 | 188 | Inherited upstream; diverged and preserved |
| `without-unsigned` | [`aafeee56dae6020e0a34b11530c464bf5f2f16c1`](https://github.com/CrispStrobe/cowgol/compare/84cd7402889e6412a49b04bf68d15503454c2541...aafeee56dae6020e0a34b11530c464bf5f2f16c1) | 2 | 2069 | Inherited upstream; diverged and preserved |

## Diverged branches and disposition

| Branch | Review finding |
|---|---|
| `ab` | Inherited build-system upgrade (2024); not merged with unrelated target work. |
| `ac1082` | Incomplete inherited AC1082 backend and stub runtime (2021). |
| `bazel` | Historical Bazel/Travis conversion for a superseded build tree (2019). |
| `c64` | Partial C64/cshell runtime using superseded Lua build rules (2020). |
| `cleanup` | Historical removal of Musashi example files (2021). |
| `failed-adding-negative-constants` | Explicitly abandoned Z80 comparison optimization (2018). |
| `failed-z80-negation` | Explicitly failed Z80 optimization; commit documents flag/carry corruption (2018). |
| `jumptables` | Archived CASE/jump-table experiment producing larger code (2020). |
| `m68000` | Experimental Cowasm2 assembler; final commit explicitly archives non-functional variable-sized instructions (2024). |
| `newparser` | Incomplete replacement Cowfe parser experiment (2024). |
| `osx` | Useful Apple endian and string.h fixes already present independently; remaining delta is Makefile defaults and whitespace. |
| `pointers` | Abandoned pointer redesign; final commit says the approach will not work (2017). |
| `tlcs90` | Historical skeleton backend/emulator, requiring a separate current-runtime port (2022). |
| `without-unsigned` | Abandoned language change removing unsigned types (2017). |

### OSX fixes already integrated independently

The `osx` branch is not an ancestor by commit identity, but its useful portability fixes have already landed independently:

- [The pinned C runtime](https://github.com/CrispStrobe/cowgol/blob/84cd7402889e6412a49b04bf68d15503454c2541/rt/cgen/cowgol.h) includes Apple endian handling, with newer compiler-macro detection.
- [The pinned CP/M emulator](https://github.com/CrispStrobe/cowgol/blob/84cd7402889e6412a49b04bf68d15503454c2541/tools/cpmemu/emulator.c) already includes `string.h`.

The remaining differences change Makefile assignments from `=` to `?=` and add whitespace to `add =- 0x66`. They do not add a new working runtime target.

This document records the pre-extension inventory. Feature branches created for the subsequent target work are outside this historical snapshot.
