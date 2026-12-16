---
title: Dangling Pointers
template: two-column
---

After `s` is destroyed, `p` is dangling: it no longer points to a live object.

Ensure that the pointed-to object outlives every use of the pointer.

The result may seem to work, but it is undefined behavior and may crash or produce garbage output.

<!-- column -->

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
