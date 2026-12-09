---
title: "Sort Algorithm"
template: two-column
showFooter: false
---

`std::sort` orders elements using `operator<` by default. It requires random-access iterators, so it works with a `deque` but not a `list`.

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

bool operator<(const Person& left, const Person& right) {
    return left.ssn < right.ssn;
}

int main() {
    std::deque<Person> people{
        {4, "John Doe"}, {3, "Jane Doe"}, {2, "June Doe"},
        {5, "Jennifer Doe"}, {1, "Jack Doe"}
    };

    std::cout << "Before sorting\n";
    for (const auto& person : people) {
        std::cout << "Ssn:" << person.ssn << " Name:" << person.name << '\n';
    }
    std::sort(people.begin(), people.end());

    std::cout << "After sorting\n";
    for (const auto& person : people) {
        std::cout << "Ssn:" << person.ssn << " Name:" << person.name << '\n';
    }
}
```

After sorting:

```text
Ssn:1 Name:Jack Doe
Ssn:2 Name:June Doe
Ssn:3 Name:Jane Doe
Ssn:4 Name:John Doe
Ssn:5 Name:Jennifer Doe
```
