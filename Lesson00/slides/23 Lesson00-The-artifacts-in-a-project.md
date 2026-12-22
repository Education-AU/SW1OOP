---
title: "CMake artifacts"
template: two-column
---

The new thing is the CMakeLists.txt file

<img src="assets/media/clion-intro-s15-img1.png" alt="CLion intro slide 15 illustration" style="display:block;width:100%;max-height:360px;object-fit:contain;object-position:top;">

<!-- column -->

```cpp
cmake_minimum_required(VERSION 3.26)
project(clionintro)

set(CMAKE_CXX_STANDARD 20)

add_executable(clionintro main.cpp)
```
