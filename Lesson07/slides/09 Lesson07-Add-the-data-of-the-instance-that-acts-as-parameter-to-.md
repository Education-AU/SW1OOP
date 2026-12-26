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

This is possible, but unusual: conventionally `+` returns a new value, while `+=` modifies the left operand.

So if mutation of the left operand is the goal, `operator+=` is the more appropriate and idiomatic choice.

<!-- column -->

```cpp runnable adding complex numbers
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
