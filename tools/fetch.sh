#!/bin/sh
# The latest UjAPI release (or the tag given) into release/<tag>/, its
# UjAPI.mpq unpacked into release/<tag>/mpq (Scripts/common.j: the natives);
# release/current names the tag. Needs gh, and ../storm-rs for the archive.
set -eu
cd "$(dirname "$0")/.."
tag=${1:-$(gh release view -R UnryzeC/UjAPI --json tagName --jq .tagName)}
dir=release/$tag
if [ ! -f "$dir/mpq/Scripts/common.j" ]; then
    rm -rf "$dir.part"
    mkdir -p "$dir.part"
    gh release download "$tag" -R UnryzeC/UjAPI -p UjAPI.zip -D "$dir.part"
    unzip -q "$dir.part/UjAPI.zip" -d "$dir.part"
    storm=build/storm/release/storm
    [ -x "$storm" ] || cargo build -q --release --manifest-path ../storm-rs/cli/Cargo.toml --target-dir build/storm
    "$storm" extract "$dir.part/UjAPIFiles/UjAPI.mpq" -o "$dir.part/mpq" >/dev/null
    test -f "$dir.part/mpq/Scripts/common.j"
    rm -rf "$dir"
    mv "$dir.part" "$dir"
fi
echo "$tag" >release/current
echo "$tag: $dir"
tools/natives.sh origin # against the game's own, original/common.j
