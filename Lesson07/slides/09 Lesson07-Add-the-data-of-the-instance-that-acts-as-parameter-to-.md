---
title: "Member operator+ modifying the left operand"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

An alternative member implementation modifies the object on the left:

```cpp
void operator+(const complex_number& right) {
    x_ += right.x_;
    y_ += right.y_;
}
```

This is unusual: conventionally `+` returns a new value, while `+=` modifies the left operand.

The `+=` is also an operator that can be overloaded, and is often implemented as a member function. We'll come back to this later.

<!-- column -->

```cpp runnable addng complex numbers
#include "headers.h"
#include <iostream>
int main() {
    complex_number_3 z_1(2, 3);
    complex_number_3 z_2(20, 30);
    z_1 + z_2; // Modifies z_1.
    std::cout << z_1.to_string();
    return 0;
}
```

Output: `Re:22.000000 Im:33.000000`
