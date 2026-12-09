---
title: "Erase in loop"
template: two-column
showFooter: false
---

Erasing a vector element invalidates the iterator at the erased position and all later iterators. Incrementing that invalid iterator is undefined behavior.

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
        people.erase(it); // Invalidates it; the loop's ++it is undefined behavior.
    }
}
```

The original run showed an access-violation exit code (`0xC0000005`), but undefined behavior has no guaranteed result.
