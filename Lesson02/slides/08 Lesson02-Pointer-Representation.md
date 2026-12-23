---
title: Pointer Representation
template: two-column
---

Addresses are commonly displayed in hexadecimal:

```cpp runnable pointer
#include <iostream>
int main(){
    int value{10};
    int* p = &value;
    std::cout << p << "\n";
    
}
```

<!-- column -->

Pointer size and address representation depend on the platform.

Many systems use either 32-bit or 64-bit pointers.

The address you see in one run is not guaranteed to be the same in another run.

Some Raspberry Pi setups run a 32-bit OS, so addresses may appear in a 32-bit form.
