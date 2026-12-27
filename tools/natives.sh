#!/bin/sh
# tools/natives.cpp built if changed, then run: tools/natives.sh pull|status|check|origin
set -eu
cd "$(dirname "$0")/.."
mkdir -p build
[ build/natives -nt tools/natives.cpp ] || c++ -std=c++20 -O2 -Wall -Wextra -o build/natives tools/natives.cpp -lcurl
exec build/natives "$@"
