---
title: Assigning Pointers
template: two-column
---

```cpp runnable Pointer assignment
#include <iostream>

int main() {
    int i{4};
    int j{4000};
    int* p = &i;
    int* q = &j;
    p = q;
    *p = 7;
    std::cout << i << " " << j << "\n";
}
```

<!-- column -->

`p = q` copies the pointer value. Afterwards both pointers refer to `j`.

The pointed-to integer is **not** copied. Writing through `p` changes `j`.
