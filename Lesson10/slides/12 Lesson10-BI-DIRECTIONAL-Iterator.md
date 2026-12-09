---
title: "BI-DIRECTIONAL Iterator"
template: two-column
showFooter: false
---

Bidirectional iterators support both `++it` and `--it`. Here, the iterator steps back from the second element once, then continues forward.

<!-- column -->

```cpp
#include <iostream>
#include <list>
#include <string>

struct Person {
    int ssn;
    std::string name;
};

int main() {
    std::list<Person> people{
        {1, "John Doe"}, {2, "Jane Doe"}, {3, "June Doe"}
    };
    bool move_back = true;

    for (auto it = people.begin(); it != people.end(); ++it) {
        if (move_back && it->ssn == 2) {
            --it;
            move_back = false;
        }
        std::cout << it->ssn << ' ' << it->name << '\n';
    }
}
```

Output:

```text
1 John Doe
1 John Doe
2 Jane Doe
3 June Doe
```
