#!/bin/bash

set -e

PROJECT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
BUILD_DIR="$PROJECT_DIR/build"

echo "Building string_move_example..."
cmake -B "$BUILD_DIR" -S "$PROJECT_DIR"
cmake --build "$BUILD_DIR"

echo ""
echo "Running string_move_example..."
"$BUILD_DIR/string_move_demo"
