---
title: "Transform"
template: two-column
showFooter: false
---

The `std::transform` algorithm converts each element in a range to a corresponding result.

For example, define a 2D vector with a method that calculates its Euclidean norm:

<!-- column -->

```cpp
#include <cmath>

struct Vector {
    double x;
    double y;

    double norm() const {
        return std::sqrt(std::pow(x, 2) + std::pow(y, 2));
    }
};
```
