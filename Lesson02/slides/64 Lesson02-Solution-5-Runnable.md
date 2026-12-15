---
title: "Solution 5 (runnable): swap and reverse"
template: default
cppHeaders:
  - assets/cpp-headers/solutions/headers.h
---

```cpp runnable Solution 5 swap reverse
#include <iostream>
#include "headers.h"

int main() {
    int a = 3;
    int b = 9;
    swap_int_ref(a, b);
    std::cout << "a=" << a << ", b=" << b << '\n';

    int values[] = {1, 2, 3, 4, 5};
    reverse_ptr(values, 5);
    for (int v : values) {
        std::cout << v << ' ';
    }
    std::cout << '\n';
}
```
