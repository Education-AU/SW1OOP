---
title: Const Pointer
template: two-column
---
The pointer cannot be redirected after initialization, but the pointed-to `int` can be modified through it.

<!-- column -->

```cpp runnable Const Pointer
#include<iostream>
int main(){
int i{0};
int j{1};
int* const p = &i;
std::cout<< *p << std::endl;
*p = 6;    // OK
std::cout<< *p << std::endl;

// p = &j; // error
return 0;
}
```


