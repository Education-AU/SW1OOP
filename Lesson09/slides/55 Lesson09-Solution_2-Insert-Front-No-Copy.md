---
title: "Solution Exercise 2"
template: two-column
showFooter: false
cppHeaders:
  - assets/cpp-headers/headers.h
---

```cpp
std::list<Person> people;
people.emplace_back(1, "John Doe");
people.emplace_back(2, "Jane Doe");
people.emplace_back(3, "Jack Doe");

people.emplace_front(4, "Jeff Doe");
```

<!-- column -->

```cpp runnable no copy front insert
#include <list>
#include "headers.h"
int main() {
    std::list<Person> people;
    people.emplace_back(1, "John Doe");
    people.emplace_back(2, "Jane Doe");
    people.emplace_back(3, "Jack Doe");

    people.emplace_front(4, "Jeff Doe");

    for (const auto& p : people) {
        std::cout << p << '\n';
    }
}
```

