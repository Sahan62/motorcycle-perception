# Development Guide

## Overview

This document describes how to build, test, format, and debug the Motorcycle Perception C++ project.

The primary development target is the NVIDIA Jetson Orin Nano (ARM64).

## Requirements

- C++17-compatible compiler (G++)
- CMake
- Make
- GDB
- clang-format
- Visual Studio Code with the Microsoft C/C++ extension

On Ubuntu, the required development tools can be installed with:

```bash
sudo apt update
sudo apt install build-essential cmake gdb clang-format
```

## Build

All commands are executed from the repository root.

### Debug Build

Use the Debug configuration during development and debugging.

```bash
cmake -S . -B build/debug -DCMAKE_BUILD_TYPE=Debug
cmake --build build/debug -j2
./build/debug/motorcycle_perception
```

### Release Build

Use the Release configuration for optimized execution and future performance evaluation.

```bash
cmake -S . -B build/release -DCMAKE_BUILD_TYPE=Release
cmake --build build/release -j2
./build/release/motorcycle_perception
```

Build directories are ignored by Git.

## Testing

The project uses CTest to execute automated tests.

Run the Debug tests:

```bash
ctest --test-dir build/debug --output-on-failure
```

Run the Release tests:

```bash
ctest --test-dir build/release --output-on-failure
```

All tests must pass before changes are merged.

## Code Formatting

C++ code follows the rules defined in the repository's `.clang-format` file.

Format the current C++ files:

```bash
clang-format -i src/main.cpp tests/test_geometry.cpp include/motorcycle_perception/geometry.hpp
```

Check formatting without modifying the files:

```bash
clang-format --dry-run --Werror src/main.cpp tests/test_geometry.cpp include/motorcycle_perception/geometry.hpp
```

Future C++ files should follow the same coding style.

## Debugging

Debugging is performed on the Jetson using GDB and VS Code Remote-SSH.

1. Connect to the Jetson using VS Code Remote-SSH.
2. Open the project directory.
3. Build the Debug configuration.
4. Ensure GDB and the Microsoft C/C++ extension are available on the remote system.
5. Configure a C++ debug launch using `cppdbg` and `/usr/bin/gdb`.
6. Set a breakpoint in the source code.
7. Press `F5` to start the debugger.

Useful shortcuts:

| Shortcut | Action |
|---|---|
| F5 | Start / Continue |
| F9 | Toggle breakpoint |
| F10 | Step Over |
| F11 | Step Into |
| Shift + F11 | Step Out |
| Shift + F5 | Stop debugging |

Local VS Code settings are not currently tracked in Git.

## Development Workflow

1. Select or create a GitHub Issue.
2. Create a dedicated feature branch from `main`.
3. Implement a small, testable change.
4. Format the code.
5. Build and execute the relevant tests.
6. Review the changes.
7. Commit and push the feature branch.
8. Open a Pull Request.
9. Merge after review and successful verification.
