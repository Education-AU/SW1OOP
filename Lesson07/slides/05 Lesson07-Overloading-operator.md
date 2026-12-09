---
title: "Overloading operator +"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

We want to add two `complex_number` objects using `+`.

The class does not yet define this operator, so the addition does not compile:

> Invalid operands to binary expression (`complex_number` and `complex_number`)

We will look at different ways to implement the overload.

<!-- column -->

```cpp runnable addng complex numbers
#include "headers.h"
int main() {
complex_number_1 z_1(2, 3);
complex_number_1 z_2(2, 3);

complex_number_1 z_3 = z_1 + z_2;
}

```
