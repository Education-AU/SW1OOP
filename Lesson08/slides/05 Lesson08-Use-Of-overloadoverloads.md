---
title: "Use Of overloadoverloads"
template: two-column
showFooter: false
cppHeaders:
  - assets/cpp-headers/headers.h
---

The overloaded functions can then be called with arrays of each type.

<!-- column -->

```cpp runnable using overloaded functions
#include "headers.h"
#include <iostream>
int main() {
    int a[]{2, 5, 8, 6, 3, 5, 89};
    auto res_1 = max(a, sizeof(a) / sizeof(int));
    std::cout << res_1 << "\n";

    double b[]{2, 5, 8, 6, 3, 5, 89};
    auto res_2 = max(b, sizeof(b) / sizeof(double));
    std::cout << res_2 << "\n";

    char c[]{'a', 't', 'x', '4', 'z', 'W', '/'};
    auto res_3 = max(c, sizeof(c) / sizeof(char));
    std::cout << res_3 << "\n";

    std::string d[]{"Horse", "Pig", "owl", "hippo", "Elephant", "chimpanzee", "Worm"};
    auto res_4 = max(d, 7);
    std::cout << res_4 << "\n";

    return 0;
}
```