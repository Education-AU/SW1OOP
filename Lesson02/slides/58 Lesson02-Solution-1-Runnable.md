---
title: "Solution 1 (runnable): pointers"
template: default
cppHeaders:
  - assets/cpp-headers/solutions/headers.h
---

```cpp runnable Solution 1 pointers
#include <iostream>
#include "headers.h"

int main() {
    complex_ptr a{1.0, 2.0};
    complex_ptr b{3.0, -1.0};

    const complex_ptr c = a.add_ret_copy(&b);
    c.write(&std::cout);
    std::cout << '\n';

    a.add_to_this(&b)->add_to_this(&b);
    a.write(&std::cout);
    std::cout << '\n';
}
```
