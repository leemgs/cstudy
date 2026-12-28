#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "${BASH_SOURCE[0]}")/.."
dir=$(mktemp -d)
trap 'rm -rf "$dir"' EXIT
"${CC:-cc}" -std=c11 -Wall -Wextra -Wpedantic -Werror time-chesk.c -o "$dir/time-check"
actual=$(printf '4\n10:00:00\n11:00:01\n23:59:59\n00:00:01\n02:02:02\n02:02:02\n01:59:59\n02:00:00\n' | "$dir/time-check")
[[ "$actual" == $'#1 01:00:01\n#2 00:00:02\n#3 00:00:00\n#4 00:00:01' ]]
if printf '1\n25:00:00\n00:00:00\n' | "$dir/time-check"; then
  echo 'Invalid hour was accepted' >&2
  exit 1
fi
echo 'Time exercise regression checks passed.'
