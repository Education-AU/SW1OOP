---
title: "Priority queue"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h

---

For example, define `Person` ordering by name:

```cpp
class Person {
    // ...
    friend bool operator<(const Person& left, const Person& right) {
        return left.name_ < right.name_;
    }
};
```

With the default comparator, the lexicographically greatest name has the highest priority.
<!-- column -->

```cpp runnable priority queue example
#include "headers.h"
#include <queue>
int main() {
    std::priority_queue<Person> people;
    people.push(Person(1, "John Doe"));
    people.emplace(2, "Jane Doe");
    people.push(Person(3, "June Doe"));
    std::cout << people.top() << '\n'; // June Doe
    people.pop();
    std::cout << people.top() << '\n'; // John Doe
    people.pop();
    std::cout << people.top() << '\n'; // Jane Doe
}
```
