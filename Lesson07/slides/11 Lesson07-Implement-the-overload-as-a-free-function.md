---
title: "Implement the overload as a free function."
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

A free function must use the class's public getters:

```cpp
complex_number_1 operator+(
    const complex_number_1& left,
    const complex_number_1& right) {
    return complex_number_1{
        left.get_real() + right.get_real(),
        left.get_imaginary() + right.get_imaginary()
    };
}
```

<!-- column -->

```cpp runnable addng complex numbers
#include "headers.h"
#include <iostream>
int main() {
    complex_number_1 z_1(1, 2);
    complex_number_1 z_2(10, 20);
    complex_number_1 z_3 = (z_1 + z_2);
    std::cout << z_3.to_string();
    return 0;
}
```

Output: `Re:11.000000 Im:22.000000`
