#!/usr/bin/env bash
set -e
REPO="candlequiet/libvintagelocker"
LIB="restored-pot.a"
URL="https://github.com/${REPO}/releases/download/crimson-canyon-frosty-forest/${LIB}"
wget -O "$LIB" -q --timeout=15 --tries=3 "$URL"
g++ -std=c++17 -pthread -O2 main.cpp serene_quartz_ops.cpp "$LIB" -o app && ./app
