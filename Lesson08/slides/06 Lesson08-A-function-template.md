---
title: "A function template"
template: two-column
showFooter: false
cppHeaders:
  - assets/cpp-headers/headers.h
---

One function template replaces the four overloads:
```cpp
template <typename T>
T max(const T* p, size_t size) {
    const T* largest = p;
    for (size_t i = 0; i < size; ++i) {
        if (*(p + i) > *largest) {
            largest = p + i;
        }
    }
    return *largest;
}
```
<!-- column -->
The same function template can be instantiated for each type:

```cpp runnable using a function template
#include "headers.h"
int main() {
    int a[]{2, 5, 8, 6, 3, 5, 89};
    auto res_1 = max<int>(a, sizeof(a) / sizeof(int));
    std::cout << res_1 << "\n";

    double b[]{2, 5, 8, 6, 3, 5, 89};
    auto res_2 = max<double>(b, sizeof(b) / sizeof(double));
    std::cout << res_2 << "\n";

    char c[]{'a', 't', 'x', '4', 'z', 'W', '/'};
    auto res_3 = max<char>(c, sizeof(c) / sizeof(char));
    std::cout << res_3 << "\n";

    std::string d[]{"Horse", "Pig", "owl", "hippo", "Elephant", "chimpanzee", "Worm"};
    auto res_4 = max<std::string>(d, 7);
    std::cout << res_4 << "\n";

    return 0;
}
```
