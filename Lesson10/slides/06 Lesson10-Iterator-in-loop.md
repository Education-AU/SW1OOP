---
title: "Iterator in loop"
template: two-column
showFooter: false
---

An iterator loop visits each element from `begin()` up to, but not including, `end()`.

<!-- column -->

```cpp
#include <iostream>
#include <vector>

int main() {
    std::vector<int> values{1, 2, 3, 4, 5};

    for (std::vector<int>::iterator it = values.begin();
         it != values.end(); ++it) {
        std::cout << *it << ' ';
    }
    std::cout << '\n';

    for (auto it = values.begin(); it != values.end(); ++it) {
        std::cout << *it << ' ';
    }
    std::cout << '\n';
}
```

Output:

```text
1 2 3 4 5
1 2 3 4 5
```
