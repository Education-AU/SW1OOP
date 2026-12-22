---
title: "Tool Chain"
template: two-column
---

In CLion, the toolchain is the set of tools used to build, run, and debug your C++ project.

It typically includes:

- **CMake**: reads `CMakeLists.txt` and generates build files.
- **Build Tool**: executes the build steps (for example Ninja or Make).
- **C/C++ Compilers**: translate source code to object files (for example GCC, Clang, or MSVC).
- **Linker**: combines object files and libraries into the final executable.
- **Debugger**: helps inspect and debug the running program.

<!-- column -->

You configure the toolchain in:

`Settings -> Build, Execution, Deployment -> Toolchains`

Typical setup flow:

1. Select the toolchain type (MinGW, Visual Studio, WSL, Docker, Remote, or System).
2. Verify or choose CMake and the build tool.
3. Verify compiler paths and versions.
4. Select a debugger.
5. Apply and use the toolchain from your CMake profile.
