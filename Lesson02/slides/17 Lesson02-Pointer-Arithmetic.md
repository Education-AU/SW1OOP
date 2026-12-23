---
title: Pointer Arithmetic
template: two-column
cppHeaders:
  - assets/cpp-headers/person.h
---

Adding `2` advances by two `person` elements, not two bytes.

Pointer arithmetic is defined within the same array and one past its end. Never dereference the one-past pointer.


<!-- column -->

```cpp runnable Pointer arithmetic
#include "person.h"
#include <iostream>
int main(){
    person people[]{
        {"John Doe", 45},
        {"Jane Doe", 35},
        {"Jennifer Doe", 25}
    };
    person* p = people;
    std::cout << (p + 2)->to_string();
    return 0;
}


```
