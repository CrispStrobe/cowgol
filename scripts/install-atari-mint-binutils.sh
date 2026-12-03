#!/bin/sh
# Install binutils-m68k-atari-mint (used by the Atari/Amiga links) for CI.
#
# The primary source is Vincent Rivière's PPA (ppa:vriviere/ppa), as before.
# Its archive mirror (ppa.launchpadcontent.net) can fail on some addresses
# while the rest of Launchpad works. The fallback downloads the same
# published .deb through Launchpad's librarian and checks it against the
# SHA-256 that Launchpad's API publishes for that file
# (+binarypub/209809590 binaryFileUrls), so the bytes are the PPA's own.
set -eu

SUDO=${SUDO-sudo}
VERSION=2.30-mint-20180703-2ppa20240511101559~noble
SHA256=1a61ddf9ff5d41b1b5b3d60822a4797915827614b57ea68fa9c34d48f8155ceb
URL="https://launchpad.net/~vriviere/+archive/ubuntu/ppa/+files/binutils-m68k-atari-mint_${VERSION}_amd64.deb"

if $SUDO apt-get install -y binutils-m68k-atari-mint; then
    exit 0
fi
echo "::warning::PPA archive unavailable; installing the published .deb from Launchpad's librarian" >&2
work=$(mktemp -d)
trap 'rm -rf "$work"' EXIT
deb="$work/binutils-m68k-atari-mint_${VERSION}_amd64.deb"
curl --fail --silent --show-error --location --retry 3 --retry-delay 10 -o "$deb" "$URL"
echo "$SHA256  $deb" | sha256sum -c -
$SUDO apt-get install -y "$deb"
