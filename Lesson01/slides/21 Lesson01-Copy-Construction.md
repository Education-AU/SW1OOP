---
title: Copy Constructor Initialization
template: two-column
---

```cpp
person original{"John Doe", 2};

person p1(original);
person p2{original};
person p3 = original;
```

<!-- column -->

Each definition initializes a new object from `original`.

The copy constructor is used when a suitable copy constructor is available. The objects are separate instances.
