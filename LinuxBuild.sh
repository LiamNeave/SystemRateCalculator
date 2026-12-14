#!/bin/bash
set -e

meson setup build --reconfigure
meson compile -C build
