---
title: Const and Pointers
template: two-column
---

`const` can restrict the pointed-to object:

```cpp
const int* p;
```

Or it can restrict the pointer itself:

```cpp
int* const p = &i;
```

<!-- column -->

Both restrictions can be combined:

```cpp
const int* const p = &i;
```

Read the declaration from the name outward: `p` is a const pointer to a const `int`.
