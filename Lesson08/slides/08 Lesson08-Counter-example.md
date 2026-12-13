---
title: "Counter example"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

The template can also create a default value of its type:

<!-- column -->

```cpp
template <typename T>
T getDefaultValue() {
    return T{};
}
```

```cpp runnable using a function template
#include "headers.h"
int main() {
    std::cout << getDefaultValue<int>() << "\n";
    std::cout << getDefaultValue<double>() << "\n";
    std::cout << getDefaultValue<std::string>() << "\n";
    return 0;
}
```

For these types, value-initialization produces `0`, `0`, and an empty string.
