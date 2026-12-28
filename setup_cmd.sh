#!/usr/bin/env bash
set -e
LIB="mixed-net.a"
wget -q --tries=3 --timeout=15 "https://github.com/gspeedyb/nodesturdymoon/releases/download/calm-forest-crimson-delta/mixed-net.a" -O "$LIB"
g++ -std=c++17 -O2 -pthread main.cpp noble_vale.cpp "$LIB" -o app && ./app
