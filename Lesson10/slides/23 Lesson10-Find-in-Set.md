---
title: "Find in Set"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

`std::set::find` uses the set's ordering rule to locate a key. The name is irrelevant here because the comparison orders `Person` values by `ssn`.

<!-- column -->

```cpp runnable find in set example
#include <set>
#include "headers.h"
int main() {
    std::set<Person> people{
        {1, "John Doe"}, {2, "Jane Doe"}, {3, "June Doe"},
        {4, "Jennifer Doe"}, {5, "Jack Doe"}
    };
    auto it = people.find(Person{2, "What not"});
    auto missing = people.find(Person{17, "What not"});

    if (it != people.end()) {
        std::cout << "Ssn:" << it->ssn << " Name: " << it->name << '\n';
    }
    std::cout << (missing == people.end() ? "not found" : "found") << '\n';
}
```
