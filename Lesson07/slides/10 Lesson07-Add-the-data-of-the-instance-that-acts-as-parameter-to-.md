---
title: "Member operator+ returning a reference"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

This version modifies the left operand and returns a reference to it:

```cpp
complex_number& operator+(
    const complex_number& right) {
    x_ += right.x_;
    y_ += right.y_;
    return *this;
}
```

Returning `*this` allows chaining, but this behavior is normally implemented as `operator+=`, not `operator+`.

This example shows that a mutating `operator+` is possible, but `operator+=` remains the recommended operator for this intent.

<!-- column -->

```cpp runnable adding complex numbers
#include "headers.h"
#include <iostream>
int main() {
    complex_number_4 z_1(1, 2);
    complex_number_4 z_2(10, 20);
    complex_number_4 z_3(100, 200);
    z_1 + z_2 + z_3;
    std::cout << z_1.to_string();
    return 0;
}
```

Output: `Re:111.000000 Im:222.000000`
