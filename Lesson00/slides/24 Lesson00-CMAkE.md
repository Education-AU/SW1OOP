---
title: "CMake"
template: default
---

A program called CMake uses this configuration file to build your C++ application.

From slide 23:

```cpp
cmake_minimum_required(VERSION 3.26)
project(clionintro)
set(CMAKE_CXX_STANDARD 20)
add_executable(clionintro main.cpp)
```

- `cmake_minimum_required(VERSION 3.26)` sets the minimum CMake version.
- `project(clionintro)` defines the project name.
- `set(CMAKE_CXX_STANDARD 20)` requests C++20 for compilation.
- `add_executable(clionintro main.cpp)` builds an executable named `clionintro` from `main.cpp`.
- all cpp files in the project should be added to the executable. But **not** header files, because they are included in the cpp files.
