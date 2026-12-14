---
title: "Sort Algorithm"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

`std::sort` orders elements using `operator<` by default. It requires random-access iterators, so it works with a `deque` but not a `list`.

<!-- column -->

```cpp runnable sort algorithm example
#include <algorithm>
#include <deque>
#include "headers.h"
int main() {
    std::deque<Person> people{
        {4, "John Doe"}, {3, "Jane Doe"}, {2, "June Doe"},
        {5, "Jennifer Doe"}, {1, "Jack Doe"}
    };
    std::cout << "Before sorting\n";
    for (const auto& person : people) {
        std::cout << "Ssn:" << person.ssn << " Name:" << person.name << '\n';
    }
    std::sort(people.begin(), people.end());
    std::cout << "After sorting\n";
    for (const auto& person : people) {
        std::cout << "Ssn:" << person.ssn << " Name:" << person.name << '\n';
    }
}
```