---
title: "Erase in loop"
template: two-column
showFooter: false
---

Assigning the iterator returned by `erase` avoids using the invalidated iterator, but a `for` loop still increments that returned iterator and skips the next element. If the erased element was last, incrementing the resulting `end()` iterator is undefined behavior.

<!-- column -->

```cpp
#include <iostream>
#include <string>
#include <vector>

struct Person {
    int ssn;
    std::string name;
};

int main() {
    std::vector<Person> people{
        {1, "John Doe"}, {2, "Jane Doe"}, {3, "June Doe"},
        {4, "Jennifer Doe"}, {5, "Jack Doe"}
    };

    for (auto it = people.begin(); it != people.end(); ++it) {
        std::cout << it->ssn << ' ' << it->name << '\n';
        it = people.erase(it);
    }
}
```

The original slide reports the same Windows access-violation code (`0xC0000005`); that outcome is not guaranteed by C++.
