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

    std::string s = "Horse";
    // This does not concatenate: the literal decays to const char* moved.
    // std::cout << add("Horse", '2') << "\n";
    std::cout << add(s, '2') << "\n";
    return 0;
}
```
