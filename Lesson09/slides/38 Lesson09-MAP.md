---
title: "Map"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

Insert a key-value pair with `insert` or `emplace`. Iterating a map yields key-value entries:

```cpp runnable map example
#include "headers.h"
#include <map>
int main() {
    std::map<int, Person> people;
    people.insert(std::pair<int, Person>{1, Person(1, "John Doe")});
    people.insert(std::make_pair(2, Person(2, "June Doe")));
    people.emplace(3, Person(3, "Jane Doe"));

    people.emplace(4, Person(4, "Jennifer Doe"));
    people.emplace(4, Person(5, "Joshua Doe")); // ignored: key 4 already exists

    for (const auto& entry : people) {
        std::cout << "Key: " << entry.first << " Value: " << entry.second << '\n';
    }
}
```
<!-- column -->
The map contains only one entry for key `4`, retaining the first mapped value.

Output:

```text
Key: 1 Value: ssn: 1 Name: John Doe
Key: 2 Value: ssn: 2 Name: June Doe
Key: 3 Value: ssn: 3 Name: Jane Doe
Key: 4 Value: ssn: 4 Name: Jennifer Doe
```
