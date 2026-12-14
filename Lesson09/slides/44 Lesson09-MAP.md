---
title: "Map"
template: default
cppHeaders:
  - assets/cpp-headers/headers.h

---

If a key is absent, `map.at(key)` throws `std::out_of_range`:

```cpp runnable map example
#include "headers.h"
#include <map>
int main() {
    std::map<int, Person> people;
    people.emplace(1, Person(1, "John Doe"));
    people.emplace(2, Person(2, "Jane Doe"));
    std::cout << people.at(2) << '\n';
    try {
        std::cout << people.at(3) << '\n';
    } catch (const std::out_of_range& error) {
        std::cout << "Exception: " << error.what();
    }
}
```
