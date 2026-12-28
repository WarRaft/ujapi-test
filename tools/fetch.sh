#!/bin/sh
# The latest UjAPI release (or the tag given) into release/<tag>/, its
# UjAPI.mpq unpacked into release/<tag>/mpq (Scripts/common.j: the natives);
# release/current names the tag. Needs gh, and ../storm-rs for the archive.
# A folder instead of a tag: a build not released yet, UjAPIFiles/ in it (copied;
# its tag is its UjAPI.dll's version).
set -eu
from=
if [ -d "${1:-}" ]; then from=$(cd "$1" && pwd); fi
case "$from${1:-}" in /*) [ -n "$from" ] || { echo "$1: no such folder" >&2; exit 1; };; esac
cd "$(dirname "$0")/.."
if [ -n "$from" ]; then
    tag=v$(perl -0777 -ne 'my $k = join "\0", split //, "FileVersion"; if (/$k\0(?:\0\0)+((?:[\d.]\0)+)/) { ($_ = $1) =~ s/\0//g; print }' "$from/UjAPIFiles/UjAPI.dll")
    [ "$tag" != v ] || { echo "$from: UjAPI.dll says no version" >&2; exit 1; }
else
    tag=${1:-$(gh release view -R UnryzeC/UjAPI --json tagName --jq .tagName)}
fi
dir=release/$tag
# Another build of the same version: the one had is kept as <tag>-1, -2...
if [ -n "$from" ] && [ -d "$dir" ] && ! cmp -s "$from/UjAPIFiles/UjAPI.dll" "$dir/UjAPIFiles/UjAPI.dll"; then
    i=1; while [ -e "$dir-$i" ]; do i=$((i + 1)); done
    mv "$dir" "$dir-$i"
    echo "$tag: another build, the one before is $dir-$i"
fi
if [ ! -f "$dir/mpq/Scripts/common.j" ]; then
    rm -rf "$dir.part"
    mkdir -p "$dir.part"
    if [ -n "$from" ]; then
        cp -R "$from/." "$dir.part/"
    else
        gh release download "$tag" -R UnryzeC/UjAPI -p UjAPI.zip -D "$dir.part"
        unzip -q "$dir.part/UjAPI.zip" -d "$dir.part"
    fi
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
