---
title: "Find algorithm O(n)"
template: two-column
showFooter: false
---

`std::find` works with iterator ranges such as those from a `deque`, `vector`, or `list`. It checks elements sequentially, so its complexity is O(n).

It compares elements with `operator==`.

<!-- column -->

```cpp
#include <algorithm>
#include <deque>
#include <iostream>
#include <string>

struct Person {
    int ssn;
    std::string name;
};

bool operator==(const Person& left, const Person& right) {
    return left.ssn == right.ssn;
}

int main() {
    std::deque<Person> people{
        {1, "John Doe"}, {2, "June Doe"}, {3, "Jeff Doe"}, {4, "Jane Doe"}
    };
    auto it = std::find(people.begin(), people.end(), Person{1, "What ever"});
    auto missing = std::find(people.begin(), people.end(), Person{17, "What ever"});

    if (it != people.end()) {
        std::cout << "Ssn:" << it->ssn << " Name:" << it->name << '\n';
    }
    std::cout << (missing == people.end() ? "not found" : "found") << '\n';
}
```

Since equality compares only `ssn`, the first search finds the element with ID 1.

Output:

```text
Ssn:1 Name:John Doe
not found
```
