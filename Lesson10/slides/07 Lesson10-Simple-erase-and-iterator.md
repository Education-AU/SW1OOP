---
title: "Simple erase and iterator"
template: two-column
showFooter: false
---

`erase` removes the element at the given iterator. Erasing `begin() + 3` removes the fourth element.

<!-- column -->

```cpp
#include <iostream>
#include <vector>

int main() {
    std::vector<int> values{1, 2, 3, 4, 5};
    values.erase(values.begin() + 3);

    for (int value : values) {
        std::cout << value << ' ';
    }
    std::cout << '\n';
}
```

Output:

```text
1 2 3 5
```
