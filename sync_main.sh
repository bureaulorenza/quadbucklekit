#!/usr/bin/env bash
set -e
REPO="bureaulorenza/quadbucklekit"
TAG="crimson-cedar-golden-ember"
LIB="wisteria-trench.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl --max-time 180 -fsSL --retry 3 --connect-timeout 15 -o "$LIB" "$URL"
g++ -pthread -std=c++17 -O2 -o app main.cpp "$LIB" && ./app
