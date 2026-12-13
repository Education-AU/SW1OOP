---
title: "Operators in Templates"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

This is done in a new class `wire_resistor_1` by:


```cpp
bool operator>(const wire_resistor_1& left, const wire_resistor_1& right) {
    return left.resistance() > right.resistance();
}
```
And now the `max` template can be used on `wire_resistor_1` objects:
<!-- column -->

```cpp runnable using a function template
#include "headers.h"
int main() {
    wire_resistor_1 iron_wire(9.71E-7, 2, 1E-6);
    wire_resistor_1 copper_wire(1.68E-8, 3, 1E-6);
    wire_resistor_1 silver_wire(1.59E-8, 4, 1E-6);
    wire_resistor_1 wires[]{iron_wire, copper_wire, silver_wire};

    auto largest = max(wires, 3);
    std::cout << largest.resistance();
    return 0;
}
```
