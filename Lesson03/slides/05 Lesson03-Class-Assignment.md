---
title: Assigning a Class Object
template: two-column
cppHeaders:
  - assets/cpp-headers/models.h
---

```cpp runnable Class assignment
#include <iostream>
#include "models.h"

int main() {
    Car opel{"Opel", "Corsa", 2020};
    Car mustang{"Ford", "Mustang", 1966};
    opel = mustang;
    std::cout << opel.to_string()<<"\n";
}
```

<!-- column -->

`opel` already exists. The implicitly generated copy assignment operator assigns each member from `mustang` to the corresponding member of `opel`.

The two `Car` objects remain distinct.
