---
title: Auto in Functions
template: two-column
---

A trailing return type states the type explicitly:

```cpp
auto max(int i, int j) -> int {
    return i < j ? j : i;
}
```
This is used when the return type is not obvious from the function signature, such as when it depends on the types of the parameters.

<!-- column -->

The return type can also be deduced from the function body:

```cpp
auto max(int i, int j) {
    return i < j ? j : i;
}
```

Here the conditional expression has type `int`.
