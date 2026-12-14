---
title: "Using comparison in a set"
template: two-column
showFooter: false
cppHeaders:
  - assets/cpp-headers/headers.h
---

Because this set orders `Person` values by name, erasing a key with a different SSN still finds the matching name:

```cpp runnable set example
#include "headers.h"
#include <set>
int main() {
    std::set<Person> people;
    people.insert(Person(1, "John Doe"));
    people.emplace(2, "Jane Doe");
    people.emplace(3, "Jack Doe");

    people.erase(Person(7, "John Doe")); // SSN does not affect comparison
    people.erase(Person(7, "Jack Doe"));

    std::cout << people.count(Person(10, "Jack Doe")) << '\n'; // 0
    std::cout << people.count(Person(10, "John Doe")) << '\n'; // 0
    std::cout << people.count(Person(10, "Jane Doe")) << '\n'; // 1
    std::cout << people.contains(Person(10, "Jane Doe")) << '\n'; // C++20: true
}
```
<!-- column -->
Before erasing, iteration prints `Jack Doe`, `Jane Doe`, and `John Doe` in that order. Afterwards, only `Jane Doe` remains.

The program prints:

```text
Before removal
ssn: 3 Name: Jack Doe
ssn: 2 Name: Jane Doe
ssn: 1 Name: John Doe
After removal
ssn: 2 Name: Jane Doe
1
1
```

Reference shown on the original slide: [cppreference: vector](https://en.cppreference.com/w/cpp/container/vector).
