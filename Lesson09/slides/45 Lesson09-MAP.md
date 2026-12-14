---
title: "Map"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

`erase(key)` removes the entry with that key and returns the number of entries erased (zero or one for `std::map`):

```cpp runnable map example
#include "headers.h"
#include <map>
int main() {
std::map<int, Person> people;
people.emplace(1, Person(1, "John Doe"));
people.emplace(2, Person(2, "Jane Doe"));

std::cout << people.erase(2) << '\n'; // 1
std::cout << people.erase(3) << '\n'; // 0

for (const auto& entry : people) {
    std::cout << "Key: " << entry.first << " Value: " << entry.second << '\n';
}
}
```
<!-- column -->

The remaining entry is key `1`, associated with John Doe.

Output:

```text
1
0
Key: 1 Value: ssn: 1 Name: John Doe
```
