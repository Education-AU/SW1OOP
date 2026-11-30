---
title: Assignment of an Association
template: two-column
cppHeaders:
  - assets/cpp-headers/models.h
---

```cpp runnable Assigning mechanics
#include <iostream>
#include "models.h"

int main() {
    Car opel{"Opel", "Corsa", 2020};
    Car vw{"VW", "Golf", 2021};
    Mechanic john{"John", &opel};
    Mechanic jane{"Jane", &vw};
    std::cout << john.to_string() << "\n";
    std::cout << jane.to_string() << "\n\n";
    john = jane;
    john.works_on->model = "Polo";
    std::cout << john.to_string() << "\n";
    std::cout << jane.to_string() << "\n";
}
```

<!-- column -->

The mechanic's pointer is copied, not the car.

After `john = jane`, both mechanics point to `vw`. Changing the car through either pointer affects the same car.
