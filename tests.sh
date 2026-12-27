#!/bin/sh
# Builds the tests and runs them in the Windows VM (ssh wc3vm, 1.26a in
# C:\Games\WC3) with the release tools/fetch.sh got, then writes the report:
#   tests.sh [-t <seconds>] [<native>...]   (none named: all of common.j)
# report/ is emptied first. Everything of ours is in C:\Games\ujapi-test
# there, the game too (a copy: natives write its saves and settings files).
set -eu
cd "$(dirname "$0")"
secs=2700
if [ "${1:-}" = -t ]; then secs=$2; shift 2; fi
tag=$(cat release/current)
export LC_ALL=C
SSH="ssh -n -o BatchMode=yes -o LogLevel=ERROR wc3vm"
cmake -S . -B build/win -DCMAKE_TOOLCHAIN_FILE=cmake/mingw-i686.cmake -DCMAKE_BUILD_TYPE=Release >/dev/null
cmake --build build/win -j >build/build.log 2>&1 || { grep -A6 'error' build/build.log; exit 1; }
grep -A4 'warning:' build/build.log || true
if [ ! -f build/ujapi-test.w3x ] || [ -n "$(find map/src map/wc3.bni -newer build/ujapi-test.w3x)" ]; then
    ../wc3-rs/extension/bin/wc3-macos build --project map
fi
if $SSH 'tasklist /fi "imagename eq war3.exe"' | grep -qi war3.exe; then
    echo "the VM already runs war3.exe: end it first" >&2; exit 1
fi
to=build/send; rm -rf $to; mkdir -p $to
cp -R "release/$tag/UjAPIFiles" "release/$tag/mpq/Scripts/common.j" build/win/launcher.exe build/win/tests.dll build/ujapi-test.w3x $to/
cp original/common.j $to/original.j
printf '@cd /d %%~dp0\r\n@if not exist WC3\\war3.exe robocopy C:\\Games\\WC3 WC3 /e /xd Maps Save Replay Logs Errors /xf *.w3g >nul\r\n@if not exist WC3\\Maps\\Test mkdir WC3\\Maps\\Test\r\n@copy /y ujapi-test.w3x WC3\\Maps\\Test\\ >nul\r\n@launcher.exe %%~dp0WC3 Maps\\Test\\ujapi-test.w3x %s >launcher.log 2>&1\r\n@>>launcher.log echo exit %%errorlevel%%\r\n' "$secs $*" >$to/run.cmd
rm -rf report; mkdir -p report
$SSH '(if not exist C:\Games\ujapi-test mkdir C:\Games\ujapi-test) & cd /d C:\Games\ujapi-test && (del launcher.log results.tsv plan.txt 2>nul & rmdir /s /q dumps 2>nul & exit 0)'
$SSH 'if exist C:\Games\ujapi-test\results.tsv exit 1' || { echo "the old results in the VM can't be deleted: something holds them" >&2; exit 1; }
COPYFILE_DISABLE=1 tar -C $to -cf - . | ssh -o BatchMode=yes -o LogLevel=ERROR wc3vm 'tar -xf - -C C:/Games/ujapi-test'
# The game needs the desktop: a scheduled task of the logged in user's.
$SSH 'schtasks /create /tn ujapitest /tr "cmd /c C:\Games\ujapi-test\run.cmd" /sc once /st 00:00 /it /f >nul 2>&1 & schtasks /run /tn ujapitest >nul'
i=0
until $SSH 'type C:\Games\ujapi-test\launcher.log 2>nul' | grep '^exit' >/dev/null; do
    i=$((i + 2)); [ $i -lt $((secs + 60)) ] || { echo "no answer from the VM" >&2; break; }
    sleep 2
done
$SSH 'schtasks /delete /tn ujapitest /f >nul 2>&1 & exit 0'
ssh -n -o BatchMode=yes -o LogLevel=ERROR wc3vm 'cd /d C:\Games\ujapi-test && tar -cf - launcher.log results.tsv dumps' | tar -C report -xf - || true
tools/natives.sh check >build/check.txt || true
[ build/report -nt tools/report.cpp ] || c++ -std=c++20 -O1 -Wall -Wextra -o build/report tools/report.cpp
build/report "$tag"
grep -q '^end.complete' report/results.tsv
