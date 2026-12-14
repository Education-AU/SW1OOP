---
title: "Map"
template: default
cppHeaders:
  - assets/cpp-headers/headers.h
---

Use `at(key)` to look up an existing mapped value without inserting anything:

```cpp runnable map example
#include "headers.h"
#include <map>
int main() {
    std::map<int, Person> people;
    people.emplace(1, Person(1, "John Doe"));
    people.emplace(2, Person(2, "Jane Doe"));
    std::cout << people.at(2) << '\n';
    if(people.contains(3)) {
        std::cout << people.at(3) << '\n';
    }
}
```
