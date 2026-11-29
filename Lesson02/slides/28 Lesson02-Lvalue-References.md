---
title: Lvalue References
template: two-column
---

An Lvalue reference is an alias for an existing object:

```cpp
int a{4};
int& b = a;
```

<!-- column -->

`a` and `b` refer to the **same** integer. Changing the object through either name is visible through the other.

The `&` in a reference declaration is not the address-of operator.
