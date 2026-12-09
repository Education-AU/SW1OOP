---
title: "Runnable Standard Containers"
template: two-column
showFooter: false
---

The container type determines element ordering, lookup behavior, and which operations are available.

<!-- column -->

```cpp runnable Standard containers
#include <iostream>
#include <map>
#include <queue>
#include <set>
#include <vector>

int main() {
    std::vector<int> values{3, 1, 2};
    values.emplace_back(4);
    std::cout << "vector front: " << values.front() << '\n';

    std::set<int> unique{3, 1, 2, 2};
    std::cout << "set size: " << unique.size() << '\n';

    std::map<int, std::string> names;
    names.emplace(1, "Ada");
    names.emplace(2, "Linus");
    std::cout << "key 2: " << names.at(2) << '\n';

    std::queue<int> fifo;
    fifo.push(10);
    fifo.push(20);
    std::cout << "queue front: " << fifo.front() << '\n';
}
```
