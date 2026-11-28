---
title: No Initialization
template: two-column
---
#### Uninitialized

```cpp runnable Uninitialized
#include<iostream>
int main(){
    int i;
    int j;
    std::cout << i << " " << j << "\n";
    return 0;
}

```

<!-- column -->

Reading these uninitialized local variables is **undefined behavior**.

An apparent value such as `0` does not mean the variable was initialized. The result is not predictable and can change
between runs or builds.
