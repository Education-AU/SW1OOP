---
title: Initializing Arrays
template: two-column
---

```cpp runnable Uninitialized Arrays
#include<iostream>
int main(){
    int x[5];
    for (int i = 0; i < 5; ++i) {
        std::cout << x[i] << "\n";
    }
    return 0;
}
```

<!-- column -->

The local array has five uninitialized elements.

Reading them is **undefined behavior**. Even if an output appears to contain zeros, the elements were not initialized.
