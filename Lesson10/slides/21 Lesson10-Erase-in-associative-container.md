---
title: "Erase in associative container"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

Associative containers can also be erased from. A set orders its elements using its comparison rule; here, ordering and uniqueness depend on `ssn`.

<br>

Because the comparator orders only by `ssn`, the key with `ssn == 1` is erased regardless of its name.
<!-- column -->

```cpp runnable erase in associative container example
#include "headers.h"
#include <set>
int main() {
    std::set<Person> people{
        {1, "John Doe"}, {2, "Jeff Doe"}, {3, "Jack Doe"}
    };

    people.erase(Person{1, "Whatever"});

    for (const auto& person : people) {
        std::cout << "Ssn:" << person.ssn << " Name:" << person.name << '\n';
    }
}
```
