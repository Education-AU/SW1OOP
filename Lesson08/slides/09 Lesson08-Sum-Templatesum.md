---
title: "Sum Template"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

This template uses `operator+` to combine all elements:
```cpp
template <class T>
T sum(T* p, size_t size) {
    T total = p[0];
    for (size_t i = 1; i < size; ++i) {
        total = total + p[i];
    }
    return total;
}
```
<!-- column -->

```cpp runnable using a function template
#include "headers.h"
int main() {
    int x[4]{1, 10, 2, 3};
    double y[5]{1.4, 2.5, 3.2, 5.6, 1.9};
    char z[6]{'s', 'q', 'w', 'r', 'A', 'Q'};
    std::string s[6]{"horse", "dog", "turtle", "lion", "rhino", "elephant"};

    std::cout << sum(x, 4) << std::endl;
    std::cout << sum(y, 5) << std::endl;
    std::cout << sum(z, 6) << std::endl;
    std::cout << sum(s, 6) << std::endl;
}
```

The example produces `16` and `14.6`; the character sum is printed as a character, and the strings concatenate:

