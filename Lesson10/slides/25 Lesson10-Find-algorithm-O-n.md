---
title: "Find algorithm"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

`std::find` works with iterator ranges such as those from a `deque`, `vector`, or `list`. It checks elements
sequentially, so its complexity is O(n).

It compares elements with `operator==` !!

<br>

Since equality compares only `ssn`, the first search finds the element with ID 1.
<!-- column -->

```cpp runnable find algorithm example
#include <algorithm>
#include <deque>
#include "headers.h"
int main() {
    std::deque<Person> people{
        {1, "John Doe"}, {2, "June Doe"}, {3, "Jeff Doe"}, {4, "Jane Doe"}
    };
    auto it = std::find(people.begin(), people.end(), Person{1, "What ever"});
    auto missing = std::find(people.begin(), people.end(), Person{17, "What ever"});

    if (it != people.end()) {
        std::cout << "Ssn:" << it->ssn << " Name:" << it->name << '\n';
    }
    std::cout << (missing == people.end() ? "not found" : "found") << '\n';
}
```



