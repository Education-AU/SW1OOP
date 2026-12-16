---
title: Handling a Null Pointer
template: two-column
cppHeaders:
  - assets/cpp-headers/car.h
  - assets/cpp-headers/mechanic.h
---

In this example we see the effect of handling the null pointer.

The mechanic can start and stop work on a car, and the mechanic's description changes accordingly.

When the mechanic is not working on a car, the pointer is null, and the description reflects that.

<!-- column -->

```cpp runnable Handling a Null Pointer
#include "car.h"
#include "mechanic.h"

int main(){
    car c{"Toyota", "Corolla"};
    mechanic m;
    m.start_work(&c);
    m.describe();
    std::cout<< std::endl;
    m.stop_work();
    m.describe();
    return 0;
}
``` 



