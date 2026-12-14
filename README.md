# MesonTemplateCpp

A minimal, ready-to-use starter template for C++ projects built with the [Meson](https://mesonbuild.com/) build system.

Clone it, rename the project, drop in your source files and build, with one-command build scripts for both Linux and Windows.

## Features

- Meson build configuration with C++17 as the default standard
- Conventional project layout (`src/`, `include/`, `lib/`, `tests/`, `docs/`, `subprojects/`)
- One-command build scripts for Linux/macOS (`LinuxBuild.sh`) and Windows (`WinBuild.bat`)
- Commented examples in `meson.build` for dependencies, libraries and linking

## Prerequisites

- A C++ compiler (GCC, Clang or MSVC)
- [Meson](https://mesonbuild.com/Getting-meson.html)
- [Ninja](https://ninja-build.org/)

```bash
# Debian / Ubuntu
sudo apt install meson ninja-build g++

# macOS (Homebrew)
brew install meson ninja

# Windows / any platform with Python
pip install meson ninja
```

## Getting Started

```bash
git clone https://github.com/LiamNeave/MesonTemplateCpp.git
cd MesonTemplateCpp
```

Or click **Use this template** on GitHub to create your own copy.

### Build

**Linux / macOS**

```bash
./LinuxBuild.sh
```

**Windows**

```bat
WinBuild.bat
```

Both scripts run the equivalent of:

```bash
meson setup build
cd build
meson compile
```

The compiled executable, named `app` by default, is placed in the `build/` directory.

> **Note:** `meson.build` expects `src/main.cpp` and `src/hi.cpp` to exist. Make sure to configure this to your liking

## Project Structure

```
.
├── docs/            # Documentation
├── include/         # Header files
├── lib/             # Libraries
├── src/             # Source files
├── subprojects/     # Meson subprojects / wrap dependencies
├── tests/           # Tests
├── meson.build      # Build configuration
├── LinuxBuild.sh    # Build script for Linux/macOS
├── WinBuild.bat     # Build script for Windows
└── README.md
```

## Customising the Template

All configuration lives in `meson.build`.

**Rename the project and executable**

```meson
project('MyProject', 'cpp', default_options: ['cpp_std=c++17'])

executable('my_app', src, include_directories: inc)
```

**Add source files**

```meson
src = [
    'src/main.cpp',
    'src/my_file.cpp'
]
```

**Add dependencies**

```meson
dep = dependency('fmt')

executable('app', src,
    include_directories: inc,
    dependencies: [dep])
```

**Build a library instead of (or alongside) an executable**

```meson
lib = library('MyLib', src)                    # shared or static, per Meson defaults
# shared_library('MyLib', src)
# static_library('MyLib', src)

executable('app', 'src/main.cpp', link_with: lib)
```

## Useful Commands

| Task                      | Command                              |
|---------------------------|--------------------------------------|
| Configure a build         | `meson setup build`                  |
| Compile                   | `meson compile -C build`             |
| Reconfigure               | `meson setup --reconfigure build`    |
| Run tests                 | `meson test -C build`                |
| Start fresh               | delete the `build/` directory        |

## License

Released under the [BSD Zero Clause License (0BSD)](LICENSE). Use it for anything, with no attribution required.
