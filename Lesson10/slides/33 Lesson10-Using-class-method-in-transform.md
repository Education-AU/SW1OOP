---
title: "Using class method in transform"
template: two-column
showFooter: false
---

`std::mem_fn` adapts a member function into a callable object, so it can be passed to `std::transform`.

<!-- column -->

```cpp
#include <algorithm>
#include <cmath>
#include <functional>
#include <iostream>
#include <list>
#include <numeric>

struct Vector {
    double x;
    double y;

    double norm() const {
        return std::sqrt(std::pow(x, 2) + std::pow(y, 2));
    }
};

int main() {
    std::list<Vector> vectors{
        {2, 34}, {3, 3454}, {23, 4}, {223, 34}, {24, 34}
    };
    std::list<double> norms(vectors.size());

    std::transform(vectors.begin(), vectors.end(), norms.begin(),
                   std::mem_fn(&Vector::norm));
    double average = std::accumulate(norms.begin(), norms.end(), 0.0)
                   / static_cast<double>(norms.size());
    std::cout << average << '\n';
}
```

The member function is invoked once for each vector; the mean norm is `755.72`.
