---
title: Assignment
template: two-column
---

Assignment changes an **existing object**:

```cpp
int a{7};
a = 8;

double x{};
x = 12.2;
```

<!-- column -->

For scalar simple data types, assignment replaces the stored value.

For class types, assignment invokes an assignment operator. 

Its behavior matters when members represent other objects or relationships.
