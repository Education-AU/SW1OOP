---
title: Compiler Options
template: two-column
---

In `CMakeLists.txt`, enable warnings for GCC and Clang before creating targets:

```cmake
if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
  add_compile_options(
    -Wall -Wextra -Wuninitialized -Werror
  )
endif()
```

<!-- column -->

- `-Wall` and `-Wextra` enable common warnings.
- `-Wuninitialized` warns about some uninitialized uses.
- `-Werror` promotes warnings to errors.
- GCC also supports `-Wmaybe-uninitialized`; warnings depend on compiler and optimization settings.
