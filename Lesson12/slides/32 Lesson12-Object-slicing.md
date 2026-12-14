---
title: "Object slicing"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

Object slicing happens when a derived object is copied into a base object by value. Because the `shape` class above is abstract, it cannot be passed by value; this small concrete example demonstrates the same slicing behavior.

<!-- column -->

```cpp runnable object slicing
#include "headers.h"
void slicing_function(shape s) {
    std::cout << s.to_string() << "\n";
}

int main() {
    circle c(1,0,0,1);
    slicing_function(c);
    return 0;
}
```
