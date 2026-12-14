@echo off
meson setup build --reconfigure
if errorlevel 1 exit /b 1
meson compile -C build
