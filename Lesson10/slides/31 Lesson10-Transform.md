---
title: "Transform"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

Transform each vector with a function that returns its norm. The destination range must have space for one result per input element.

<!-- column -->

```cpp runnable transform example
#include <algorithm>
#include "headers.h"
#include <list>
double norm(Vector vector) {
    return vector.norm();
}
int main() {
    std::list<Vector> vectors{
        {2, 34}, {3, 3454}, {23, 4}, {223, 34}, {24, 34}
    };
    std::list<double> norms(vectors.size());

    std::transform(vectors.begin(), vectors.end(), norms.begin(), norm);
    for (double value : norms) {
        std::cout << value << ' ';
    }
}
```