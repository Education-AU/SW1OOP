---
title: Assigning Owners
template: two-column
cppHeaders:
  - assets/cpp-headers/models.h
---

```cpp runnable Assigning owners
#include <iostream>
#include "models.h"

int main() {
    Owner john{"John", {{"Opel", "Corsa", 2020}}};
    std::cout << john.to_string()<< "\n";
    Owner jane{"Jane", {
        {"VW", "Golf", 2020},
        {"Renault", "Clio", 2021}
    }};
    john = jane;
    jane.cars[0].model = "Polo";
    
    std::cout << john.to_string();
}
```

<!-- column -->

After assignment, `john` has Jane's name and two cars. Changing Jane's car afterward does not change John's copy.

The destination object is still `john`; assignment does not replace its identity.

One should notice that the `vector` of cars is also copied, not shared. And the vector has its own implementation of the copy assignment operator, which copies the elements of the vector.
