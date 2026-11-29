---
title: References to const
template: two-column
---

```cpp runnable const reference
#include<iostream>
int main(){
    int a{10};
    const int& b = a;

    std::cout << b;
    // b = 20; // error
    a = 20;    // OK
    return 0;
}
```

<!-- column -->

The object cannot be modified through `b`, but `a` itself is not const.

A const reference is useful for reading an object without copying it.
