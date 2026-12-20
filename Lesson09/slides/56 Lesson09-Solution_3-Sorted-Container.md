---
title: "Solution Exercise 3"
template: two-column
showFooter: false
cppHeaders:
  - assets/cpp-headers/headers.h
---

```cpp
std::set<Person> people;
people.emplace(1, "John Doe");
people.emplace(2, "Jane Doe");
people.emplace(3, "Jeff Doe");
people.emplace(4, "Jack Doe");
```

<!-- column -->

```cpp runnable sorted container
#include <set>
#include "headers.h"
int main() {
    std::set<Person> people;
    people.emplace(1, "John Doe");
    people.emplace(2, "Jane Doe");
    people.emplace(3, "Jeff Doe");
    people.emplace(4, "Jack Doe");

    for (const auto& p : people) {
        std::cout << p << '\n';
    }
}
```

