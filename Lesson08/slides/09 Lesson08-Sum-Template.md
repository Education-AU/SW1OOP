---
title: "Sum Template"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

This template uses `operator+` to combine all elements:
```cpp
template <class T>
T sum(const T* p, size_t size, T initial) {
    for (size_t i = 0; i < size; ++i) {
        initial = initial + p[i];
    }
    return initial;
}
```

Using `initial = initial + p[i]` keeps the requirement general. If a type supports `operator+=`, that can be used as well.

<!-- column -->

```cpp runnable using a function template
#include "headers.h"
int main() {
    int x[4]{1, 10, 2, 3};
    double y[5]{1.4, 2.5, 3.2, 5.6, 1.9};
    char z[6]{'s', 'q', 'w', 'r', 'A', 'Q'};
    std::string s[6]{"horse", "dog", "turtle", "lion", "rhino", "elephant"};

    std::cout << sum(x, 4, 0) << std::endl;
    std::cout << sum(y, 5, 0.0) << std::endl;
    std::cout << sum(z, 6, static_cast<char>(0)) << std::endl;
    std::cout << sum(s, 6, std::string{}) << std::endl;
}
```
