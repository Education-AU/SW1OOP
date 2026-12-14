---
title: "Simple Erase"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

For a vector, `erase` removes the element at the given iterator and shifts later elements to fill the gap.

<!-- column -->

```cpp runnable simple erase example
#include "headers.h"
#include <vector>
int main() {
    std::vector<Person> people{
        {1, "John Doe"}, {2, "Jeff Doe"}, {3, "Jack Doe"}
    };
    people.erase(people.begin() + 1);

    for (const auto& person : people) {
        std::cout << "Ssn:" << person.ssn << " Name: " << person.name << '\n';
    }
}
```
