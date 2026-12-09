---
title: "Implicit conversions from constructors"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

The `Complex` constructor can be called with one number. Because it is not `explicit`, the compiler can use it to convert `6` to a `Complex`.

The addition then uses the complex-number overload.

<!-- column -->

```cpp runnable implicit conversion from constructor
#include "headers.h"
#include <iostream>
int main() {
    const complex_number z_1(2, 3);
    const complex_number z_2 = z_1 + 6;
    std::cout << z_2.to_string() << std::endl;
}
```

Output from this `complex_number` implementation:

```text
Re:8.000000 Im:3.000000
```
