---
title: "Erase in loop"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

Use a `while` loop to control the increment: `erase` returns the next valid iterator, so only increment when no element was erased.

<br>

`name.find("a") != std::string::npos` tests whether the name contains the substring `"a"`.

<!-- column -->

```cpp runnable erase in loop example
#include <vector>
#include "headers.h"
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
