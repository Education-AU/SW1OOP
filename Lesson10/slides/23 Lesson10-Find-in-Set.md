---
title: "Find in Set"
template: two-column
showFooter: false
---

`std::set::find` uses the set's ordering rule to locate a key. The name is irrelevant here because the comparison orders `Person` values by `ssn`.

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

Output:

```text
Ssn:2 Name: Jane Doe
not found
```
