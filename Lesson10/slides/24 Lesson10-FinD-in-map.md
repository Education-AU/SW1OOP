---
title: "Find in map"
template: two-column
showFooter: false
---

`std::map::find` searches by key and returns an iterator to the key-value pair, or `end()` when the key is absent.

<!-- column -->

```cpp
#include <iostream>
#include <map>
#include <string>

struct Person {
    int ssn;
    std::string name;
};

int main() {
    std::map<int, Person> people{
        {1, {1, "John Doe"}},
        {2, {2, "June Doe"}},
        {3, {3, "Jeff Doe"}},
        {4, {4, "Jane Doe"}}
    };

    auto it = people.find(2);
    auto missing = people.find(17);

    if (it != people.end()) {
        std::cout << "Ssn:" << it->second.ssn << " Name:" << it->second.name << '\n';
    }
    std::cout << (missing == people.end() ? "not found" : "found") << '\n';
}
```

Output:

```text
Ssn:2 Name:June Doe
not found
```
