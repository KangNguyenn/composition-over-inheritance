#!/usr/bin/env bash
set -euo pipefail

if (( $# > 1 )) || [[ ${1:-} != "" && ${1:-} != "--run" ]]; then
    echo "Usage: bash scripts/build-all.sh [--run]" >&2
    exit 2
fi

cd "$(dirname "${BASH_SOURCE[0]}")/.."
shopt -s globstar nullglob
sources=(src/examples/**/*.cpp src/refactoring/**/*.cpp)

if (( ${#sources[@]} == 0 )); then
    echo "No C++ examples found under src/examples/ or src/refactoring/."
    exit 0
fi

compiler="${CXX:-g++}"
programs=()

for source in "${sources[@]}"; do
    program="build/${source#src/}"
    program="${program%.cpp}"
    mkdir -p "$(dirname "$program")"
    echo "Building $source"
    "$compiler" -std=c++17 -Wall -Wextra -Wpedantic "$source" -o "$program"
    programs+=("$program")
done

if [[ ${1:-} == "--run" ]]; then
    for program in "${programs[@]}"; do
        echo "=== $program ==="
        "$program"
    done
fi
