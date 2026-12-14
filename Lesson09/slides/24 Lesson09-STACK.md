---
title: "Stack"
template: default
cppHeaders:
  - assets/cpp-headers/headers.h
---

```cpp runnable stack example
#include "headers.h"
#include <stack>
int main() {
std::stack<Person> people;
people.push(Person(1, "John Doe"));
people.emplace(2, "Jane Doe");
people.emplace(3, "June Doe");

std::cout << people.top() << '\n'; // June Doe
people.pop();
std::cout << people.top() << '\n'; // Jane Doe
people.pop();
std::cout << people.top() << '\n'; // John Doe
}
```
