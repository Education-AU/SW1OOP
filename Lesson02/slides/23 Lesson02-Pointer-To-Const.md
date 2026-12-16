---
title: Pointer to const
template: two-column
---

The object cannot be modified **through `p`**, but the pointer can be redirected.

If `i` itself is non-const, another non-const access path can still modify it.

<!-- column -->


```cpp runnable Pointer to const
#include <iostream>
int main(){
    int i{0};
    int j{1};
    const int* p = &i;
    std::cout<< *p << std::endl;
    // *p = 3; // error
    p = &j;    // OK
    std::cout<< *p << std::endl;
    int * q = &i;
    std::cout<< *q << std::endl;
    *q = 3; // OK
    std::cout<< *q << std::endl;
    return 0;
}
```
