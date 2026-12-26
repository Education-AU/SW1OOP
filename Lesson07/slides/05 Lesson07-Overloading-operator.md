---
title: "Overloading operator +"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

We want to add two `complex_number` objects using `+`.

The class does not yet define this operator, so the addition does not compile:

We will look at different ways to implement the overload.

<!-- column -->

```cpp runnable adding complex numbers
#include "headers.h"
int main() {
    complex_number_no_operator z_1(2, 3);
    complex_number_no_operator z_2(2, 3);

    complex_number_no_operator z_3 = z_1 + z_2;
}
```
