---
title: "Erase in associative container"
template: two-column
showFooter: false
---

Associative containers can also be erased from. A set orders its elements using its comparison rule; here, ordering and uniqueness depend on `ssn`.

<!-- column -->

```cpp
#include <iostream>
#include <set>
#include <string>

struct Person {
    int ssn;
    std::string name;
};

bool operator<(const Person& left, const Person& right) {
    return left.ssn < right.ssn;
}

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

Because the comparator orders only by `ssn`, the key with `ssn == 1` is erased regardless of its name.

Output:

```text
Ssn:2 Name:Jeff Doe
Ssn:3 Name:Jack Doe
```
