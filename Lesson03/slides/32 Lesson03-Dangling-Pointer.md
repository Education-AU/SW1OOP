---
title: Association and Dangling Pointers
template: two-column
cppHeaders:
  - assets/cpp-headers/models.h
---

```cpp runnable dangling pointer
#include <iostream>
#include "models.h"
int main(){
    Mechanic mechanic{"John"};
    {
        Car car{"Opel", "Corsa", 2020};
        mechanic.start_work(&car);
    } // car is destroyed
     std::cout << mechanic.works_on; //is now dangling
     std::cout <<(mechanic.works_on->to_string()); // undefined behavior
}
``` 

<!-- column -->

The pointer does not become null when the car is destroyed. Dereferencing it is undefined behavior, even if an earlier run appeared to print the expected data.

End the association before the car's lifetime ends, or use a design that manages lifetimes explicitly.
