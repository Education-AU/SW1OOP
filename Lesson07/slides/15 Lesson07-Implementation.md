---
title: "Implementation"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

```cpp
complex_number_5 operator*(
    const complex_number_5& left,
    const complex_number_5& right) {
    return complex_number_5{
        left.x_ * right.x_ - left.y_ * right.y_,
        left.x_ * right.y_ + left.y_ * right.x_
    };
}
```

The result is a new complex number.

<!-- column -->

```cpp runnable multiplying complex numbers
#include "headers.h"
#include <iostream>
int main() {
    complex_number_5 z_1(1, 2);
    complex_number_5 z_2(10, 20);
    complex_number_5 z_3 = z_1 * z_2;
    std::cout << z_3.to_string();
    return 0;
}
```

Output: `Re:-30.000000 Im:40.000000`
