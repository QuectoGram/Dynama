#!/usr/bin/env bash
set -e
g++ main.cpp icon.res -o Dynama-1.0.exe -lraylib -lopengl32 -lgdi32 -lwinmm
read -rp "Press Enter to continue..."
