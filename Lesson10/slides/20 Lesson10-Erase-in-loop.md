---
title: "Erase in loop"
template: two-column
showFooter: false
---

Use a `while` loop to control the increment: `erase` returns the next valid iterator, so only increment when no element was erased.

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
    auto it = people.begin();
    while (it != people.end()) {
        if (it->name.find("a") != std::string::npos) {
            it = people.erase(it);
        } else {
            ++it;
        }
    }

    for (const auto& person : people) {
        std::cout << person.ssn << ' ' << person.name << '\n';
    }
}
```

`name.find("a") != std::string::npos` tests whether the name contains the substring `"a"`.

Output:

```text
Ssn:1 Name: John Doe
Ssn:3 Name: June Doe
Ssn:4 Name: Jennifer Doe
```
