---
title: Type Inference and Pointers
template: two-column
---

```cpp
int i = 1;
double d = 1.0;
auto pi = &i; // int*
auto pd = &d; // double*
```

<!-- column -->

Be careful with arrays:

```cpp
int array[]{1, 2, 3, 4, 5};
auto a = array; // int*
auto b{array};  // int*
auto& c = array; // reference to array
```

Without a reference, the array decays to a pointer.
