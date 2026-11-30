---
title: Copying a Function Argument
template: two-column
cppHeaders:
  - assets/cpp-headers/models.h
---

```cpp runnable Passing by value
#include <iostream>
#include "models.h"

void rename(Car car) {
    car.model = "Focus";
}

int main() {
    Car car{"Ford", "Mustang", 1966};
    rename(car);
    std::cout << car.model << "\n";
}
```

<!-- column -->

Passing an lvalue by value constructs a parameter from the argument. Here the function changes its own `Car`, not the caller's car.

Passing by `const` reference avoids copying when only read access is needed.
