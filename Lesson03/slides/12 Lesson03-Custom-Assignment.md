---
title: Custom Copy Assignment
template: two-column
---

For a class `A`, a common signature is:

```cpp
A& operator=(const A& other);
```

<!-- column -->

A custom operator can assign the state that should change while keeping any reference member bound to its original object.

Resource ownership makes assignment more involved. We will revisit this when studying dynamic memory allocation.
