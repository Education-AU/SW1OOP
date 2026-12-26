---
title: The Index Operator
template: two-column
cppHeaders:
  - assets/cpp-headers/person.h
---

For a pointer `p`, `p[i]` means `*(p + i)`.

The result must refer to an element within the array. Indexing outside its bounds is undefined behavior.

<!-- column -->

```cpp runnable Index operator
#include "person.h"
#include <iostream>
int main() {
    person people[]{
        {"John Doe", 45},
        {"Jane Doe", 35},
        {"Jennifer Doe", 25}
    };
    person* p = people;
    std::cout << p[2].to_string() << std::endl;
    std::cout << (*(p + 2)).to_string();
    return 0;
}
```
