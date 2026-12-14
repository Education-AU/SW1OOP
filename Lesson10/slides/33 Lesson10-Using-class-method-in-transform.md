---
title: "Using class method in transform"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

`std::mem_fn` adapts a member function into a callable object, so it can be passed to `std::transform`.

<br>

The member function is invoked once for each vector; the mean norm is `755.72`.

<!-- column -->

```cpp runnable transform example
#include <algorithm>
#include <functional>
#include <list>
#include <numeric>
#include "headers.h"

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
