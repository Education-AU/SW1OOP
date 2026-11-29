---
title: References as Aliases
template: two-column
---

```cpp runnable References
#include<iostream>
int main(){
    int a{4};
    int& b = a;
    std::cout << a << ", " << b << "\n";

    b = 7;
    std::cout << a << ", " << b << "\n";
    return 0;
}
```

<!-- column -->
The output is:

```text
4, 4
7, 7
```

Assigning through `b` changes `a` since both names refer to the same object.
