---
title: "Const_iterator"
template: two-column
showFooter: false
---

Iterators that can update have `const` counterparts. A `const_iterator` can read an element but cannot modify it.

Use `auto` to avoid spelling out a long iterator type.

<!-- column -->

```cpp
#include <forward_list>
#include <string>

struct Person {
    int ssn;
    std::string name;
};

int main() {
    std::forward_list<Person> people{
        {1, "John Doe"}, {2, "Jane Doe"}, {3, "June Doe"}
    };

    for (auto it = people.cbegin(); it != people.cend(); ++it) {
        if (it->ssn == 2) {
            // it->name = "Jack Doe"; // Error: const_iterator is read-only.
        }
    }
}
```

Use `begin()` (or `auto it = people.begin()`) when modification is intended.
