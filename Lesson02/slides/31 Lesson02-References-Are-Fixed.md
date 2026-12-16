---
title: References Cannot Be Reseated
template: two-column
---

`c` remains an alias for `a`; assignment does not make it refer to `b`.

After the assignments: `a` and `c` are `100`, while `b` is `40`.

<!-- column -->

```cpp runnable no reseat
#include<iostream>
int main(){
    int a{4};
    int b{40};
    int& c = a;

    c = b;   // assigns 40 to a
    c = 100; // assigns 100 to a
    std::cout<<"a:"<< a << ", b:" << b << ", c:" << c << "\n";
    return 0;
}
```
