---
title: "Bi-Directional Iterator"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

Bidirectional iterators support both `++it` and `--it`. Here, the iterator steps back from the second element once, then continues forward.

<!-- column -->

```cpp runnable bi-directional iterator example
#include "headers.h"
#include <list>
#include <string>
int main() {
    std::list<Person> people{
        {1, "John Doe"}, {2, "Jane Doe"}, {3, "June Doe"}
    };
    bool move_back = true;

    for (auto it = people.begin(); it != people.end(); ++it) {
        if (move_back && it->ssn == 2) {
            --it;
            move_back = false;
        }
        std::cout << it->ssn << ' ' << it->name << '\n';
    }
}
```
