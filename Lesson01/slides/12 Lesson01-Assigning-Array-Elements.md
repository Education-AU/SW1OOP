---
title: Assigning Array Elements
template: two-column
---

Assign values with a loop:

```cpp
int x[5];
for (int i = 0; i < 5; ++i) {
    x[i] = i * 2;
}
// x contains 0, 2, 4, 6, 8
```

<!-- column -->

Or assign elements individually:

```cpp
x[0] = 0;
x[1] = 1;
// ...
x[4] = 4;
```

Each element must be assigned before it is read. Initializer lists are often more concise.

Or simply use default initialization which for int is `0`:

```cpp
int x[5]{};
```