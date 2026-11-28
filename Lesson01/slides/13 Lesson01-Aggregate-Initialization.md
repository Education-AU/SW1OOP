---
title: Array Aggregate Initialization
template: two-column
---

Initialize the elements at definition:

```cpp
int a[5]{1, 2, 3, 4, 5};
int b[5] = {1, 2, 3, 4, 5};
int c[5](1, 2, 3, 4, 5); // C++20
```

<!-- column -->

A partial initializer list initializes remaining elements to zero:

```cpp
int a[5]{1, 2, 3};
// a contains 1, 2, 3, 0, 0
```
