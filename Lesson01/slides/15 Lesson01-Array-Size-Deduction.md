---
title: Array Size Deduction
template: default
---

The compiler can deduce an array's size from its initializer:

```cpp
int a[]{1, 2, 3, 4, 5, 6};
int b[] = {1, 2, 3, 4, 5, 6};
int c[](1, 2, 3, 4, 5, 6); // C++20
```

Each array contains six integers.
