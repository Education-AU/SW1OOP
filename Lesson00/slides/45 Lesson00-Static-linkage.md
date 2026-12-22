---
title: "Static linkage"
template: two-column
---

In CMake the instructions in yellow will enforce static linkage

<!-- column -->

```cmake
cmake_minimum_required(VERSION 3.26)
project(clionintro)

set(CMAKE_CXX_STANDARD 20)

# Add flags to treat warnings as errors
if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
    set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Wall -Werror -Wuninitialized")
endif()

# Static linking (mainly relevant on Windows with MinGW)
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -static-libgcc -static-libstdc++")
set(CMAKE_EXE_LINKER_FLAGS "${CMAKE_EXE_LINKER_FLAGS} -static")

add_executable(${PROJECT_NAME}
    src/main.cpp
    src/horse.cpp
)

target_include_directories(${PROJECT_NAME} PRIVATE ${PROJECT_SOURCE_DIR}/include)
```
