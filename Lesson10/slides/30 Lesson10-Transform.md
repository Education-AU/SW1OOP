---
title: "Transform"
template: two-column
showFooter: false
---

We want to transform a list of 2D vectors

To a list of the norms of the vectors

<!-- column -->

```cpp
std::list<Vector> vectors{
    {2, 34}, {3, 3454}, {23, 4}, {223, 34}, {24, 34}
};
```

to a list containing their norms:

```text
34.0588 3454 23.3452 225.577 41.6173
```
