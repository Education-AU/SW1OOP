---
title: "Solution 5 files: pointers vs references"
template: two-column
---

`swap_reverse.h`

```cpp
#pragma once
#include <cstddef>

void swap_int_ref(int& left, int& right);
void reverse_ptr(int* values, std::size_t count);
```

<!-- column -->

`swap_reverse.cpp`

```cpp
#include "swap_reverse.h"

void swap_int_ref(int& left, int& right) {
    const int tmp = left;
    left = right;
    right = tmp;
}

void reverse_ptr(int* values, std::size_t count) {
    if (values == nullptr || count < 2) return;
    std::size_t i = 0, j = count - 1;
    while (i < j) {
        swap_int_ref(values[i], values[j]);
        ++i; --j;
    }
}
```
