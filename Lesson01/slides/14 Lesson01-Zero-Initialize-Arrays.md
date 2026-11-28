---
title: Zero-Initializing Arrays
template: default
---

An empty initializer list initializes all elements of an integer array to zero:

```cpp
int x[5]{};
int y[5] = {};
```

Both arrays contain `0, 0, 0, 0, 0`.
