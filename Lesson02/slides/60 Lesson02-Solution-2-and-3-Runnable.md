---
title: "Solution 2+3 (runnable): references"
template: default
cppHeaders:
  - assets/cpp-headers/solutions/headers.h
---

```cpp runnable Solution 2 and 3 references
#include <iostream>
#include "headers.h"

int main() {
    complex_ref a{2.0, 1.0};
    complex_ref b{1.5, -2.0};

    auto c = a.add_ret_copy(b);
    std::cout << c.to_string() << '\n';

    a.add_to_this(b).multiply(b);
    std::cout << a.to_string() << '\n';
    std::cout << "norm(a) = " << a.norm() << '\n';
}
```
