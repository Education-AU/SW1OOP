---
title: "Transform"
template: two-column
showFooter: false
---

Transform each vector with a function that returns its norm. The destination range must have space for one result per input element.

<!-- column -->

```cpp
#include <algorithm>
#include <cmath>
#include <iostream>
#include <list>

struct Vector {
    double x;
    double y;

    double norm() const {
        return std::sqrt(std::pow(x, 2) + std::pow(y, 2));
    }
};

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

Output:

```text
34.0588 3454 23.3452 225.577 41.6173
```
