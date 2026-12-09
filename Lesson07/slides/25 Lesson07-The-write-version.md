---
title: "The write version"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

Declaration inside `int_array`:

```cpp
int& operator[](const int i);
```

Implementation:

```cpp
int& int_array::operator[](const int i) {
    return array_[i];
}
```

It returns a reference, so the caller can change the stored element. This simple version does not yet check bounds.

<!-- column -->

```cpp runnable writing an element of an array
#include "headers.h"
#include <iostream>
int main() {
    int_array array(2, 4);
    array.push_back(1);
    array.push_back(2);
    array.push_back(3);
    array[2] = 19;
    std::cout << array[2];
    return 0;
}
```

Output: `19`
