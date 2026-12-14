---
title: "Reverse iterator"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

Reverse iterators traverse a range in the opposite direction. `rbegin()` refers to the last element and `rend()` is the boundary before the first.

<!-- column -->

```cpp runnable reverse iterator example
#include "headers.h"
#include <list>
#include <string>
int main() {
    std::list<Person> people{
        {1, "John Doe"}, {2, "Jane Doe"}, {3, "June Doe"}
    };

    for (auto it = people.rbegin(); it != people.rend(); ++it) {
        std::cout << it->ssn << ' ' << it->name << '\n';
    }
}
```