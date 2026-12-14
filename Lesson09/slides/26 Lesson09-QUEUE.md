---
title: "Queue"
template: default
cppHeaders:
  - assets/cpp-headers/headers.h
---

```cpp runnable queue example
#include "headers.h"
#include <queue>
int main() {
std::queue<Person> people;
people.push(Person(1, "John Doe"));
people.emplace(2, "Jane Doe");
people.emplace(3, "June Doe");

std::cout << people.front() << '\n'; // John Doe
people.pop();
std::cout << people.front() << '\n'; // Jane Doe
people.pop();
std::cout << people.front() << '\n'; // June Doe
}
```
