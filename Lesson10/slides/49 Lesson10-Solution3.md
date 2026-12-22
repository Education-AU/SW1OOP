---
title: "Solution 3"
template: two-column
showFooter: false
---

```cpp
for (auto it = data.begin(); it != data.end();) {
    if (*it > 2 && *it < 10) {
        it = data.erase(it);
    } else {
        ++it;
    }
}
```

<!-- column -->

```cpp runnable solution 3 erase loop
#include <deque>
#include <iostream>

int main() {
    std::deque<int> data{0, 1, 2, 3, 4, 5, 9, 10, 11, 12};

    for (auto it = data.begin(); it != data.end();) {
        if (*it > 2 && *it < 10) {
            it = data.erase(it);
        } else {
            ++it;
        }
    }

    for (const auto value : data) {
        std::cout << value << ' ';
    }
}
```

