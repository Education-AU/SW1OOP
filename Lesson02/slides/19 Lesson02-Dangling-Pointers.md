---
title: Dangling Pointers
template: two-column
---

```cpp runnable Dangling pointer
#include <iostream>
#include <string>
int main(){
    std::string* p = nullptr;
    {
        std::string s{"Local data"};
        p = &s;
        std::cout << *p; // valid here
    }
    // std::cout << *p; // undefined behavior   
    return 0;
}


```

<!-- column -->

After `s` is destroyed, `p` is dangling: it no longer points to a live object.

Ensure that the pointed-to object outlives every use of the pointer.
