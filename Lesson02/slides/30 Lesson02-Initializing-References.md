---
title: Initializing References
template: two-column
---



```cpp runnable initialize references
#include<iostream>
int main(){
    int a{4};
    int& r1 = a;
    int& r2{a};
    int& r3 = {a};
    int& r4(a);
    // int& r; // error: not initialized
    std::cout<<"no errors";
    return 0;
}
```

<!-- column -->

A reference **must** be initialized when declared. It cannot be left uninitialized.

Each reference above binds to `a`. 

A reference must not outlive the object it refers to. This results in dangling references, which produce undefined behavior.
