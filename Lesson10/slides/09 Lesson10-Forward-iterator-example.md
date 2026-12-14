---
title: "Forward_iterator example"
template: two-column
---

`std::forward_list` provides forward iterators: they can be incremented, but not decremented, advanced by an arbitrary offset, or ordered with `<`.

<!-- column -->

```cpp runnable forward iterator example
#include <forward_list>
#include <iostream>
#include <string>

struct Person {
    int ssn;
    std::string name;
};

int main() {
    std::forward_list<Person> people{
        {1, "John Doe"}, {2, "Jane Doe"}, {3, "June Doe"}
    };

    for (auto it = people.begin(); it != people.end(); ++it) {
        // --it, it += 2, and it < people.end() are not supported.
        std::cout << it->ssn << ' ' << it->name << '\n';
    }
}
```