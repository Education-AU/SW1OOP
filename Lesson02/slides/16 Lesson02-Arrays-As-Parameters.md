---
title: Pointers and Arrays
template: two-column
cppHeaders:
  - assets/cpp-headers/person.h
---

When passed this way, an array decays to a pointer to its first element:

```cpp
#include "person.h"
#include <iostream>
int total_age(const person* people,std::size_t size) {
    int sum = 0;
    for (std::size_t i = 0; i < size; ++i)
        sum += people[i].get_age();
    return sum;
}
int main(){
    person people[]{
        {"John Doe", 45},
        {"Jane Doe", 35}
    };
    std::cout << total_age(people, 2);
    return 0;
}
```

<!-- column -->


The pointer does not carry the array length; pass it separately. Array references and `std::span` are alternatives.
