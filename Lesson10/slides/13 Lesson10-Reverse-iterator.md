---
title: "Reverse iterator"
template: two-column
showFooter: false
---

Reverse iterators traverse a range in the opposite direction. `rbegin()` refers to the last element and `rend()` is the boundary before the first.

<!-- column -->

```cpp
#include <iostream>
#include <list>
#include <string>

struct Person {
    int ssn;
    std::string name;
};

int main() {
    std::list<Person> people{
        {1, "John Doe"}, {2, "Jane Doe"}, {3, "June Doe"}
    };

    for (auto it = people.rbegin(); it != people.rend(); ++it) {
        std::cout << it->ssn << ' ' << it->name << '\n';
    }
}
```

For people with IDs 1, 2, and 3, the output is:

```text
3 June Doe
2 Jane Doe
1 John Doe
```
