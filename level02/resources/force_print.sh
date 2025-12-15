#!/bin/sh

target=$1
if [ -z "$target" ]; then
  echo "Usage: $0 <file_or_directory>"
  exit 1
fi

mock_number=$2
if [ -z "$mock_number" ]; then
  mock_number=42
fi

for i in $(seq 1 $mock_number); do
  echo "%$i\$p" | ./${target} | grep "does not have access"
done


