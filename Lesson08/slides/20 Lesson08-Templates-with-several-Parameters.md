---
title: "Another Template with two Parameters"
template: two-column
showFooter: false
---

Each parameter can have its own deduced type:

<!-- column -->

```cpp runnable using a function template
#include <iostream>
template <typename S, typename T>
auto add(S left, T right) {
    return left + right;
}

int main() {
    std::cout << add(1, 2.0) << "\n";
    std::cout << add(1.98f, 2.0) << "\n";
    std::cout << add(1.98f, 211) << "\n";

    // "Horse" is a const char*, so add("Horse", '2') is pointer arithmetic, not string concatenation.
    // std::cout << add("Horse", '2') << "\n";
    std::cout << add(std::string{"Horse"}, '2') << "\n";
    return 0;
}
```
