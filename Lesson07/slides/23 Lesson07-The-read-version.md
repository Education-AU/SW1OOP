---
title: "The read version"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

```cpp
int int_array_only_read::operator[](int i) const {
    return array_[i];
}
```

This `const` member function returns an `int` **by value**, which is a prvalue, meaning it cannot be used to modify the
stored element.

<!-- column -->

```cpp runnable reading an element of an array
#include "headers.h"
#include <iostream>
int main() {
    int_array_only_read array(2, 4);
    array.push_back(1);
    array.push_back(2);
    array.push_back(3);
    int result = array[2];
    //array[1]=1; //error: assignment of read-only location 'array_only_read::operator[](int) const'
    std::cout << result;
    return 0;
}
```

Output: `3`
