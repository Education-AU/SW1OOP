---
title: "Random Access"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

Random-access iterators support indexing and arithmetic. The example uses a `std::deque`, which provides random-access iterators.

<!-- column -->

```cpp runnable random access iterator example
#include <deque>
#include "headers.h"
int main() {
    std::deque<Person> people{
        {1, "John Doe"}, {2, "Jane Doe"}, {3, "June Doe"},
        {4, "Jennifer Doe"}, {5, "Jack Doe"}
    };
    std::cout << people.begin()[3].ssn << ' '
              << people.begin()[3].name << '\n'; // Index 3 is the fourth element.
    bool move_back = true;
    for (auto it = people.begin(); it != people.end(); ++it) {
        if (move_back && it->ssn == 4) {
            it = it - 2;
            move_back = false;
        }
        std::cout << it->ssn << ' ' << it->name << '\n';
    }
}
```