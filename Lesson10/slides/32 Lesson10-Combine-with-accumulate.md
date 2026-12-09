---
title: "Combine with accumulate"
template: two-column
showFooter: false
---

The transformed values can be aggregated with `std::accumulate`. Divide the sum by the number of values to calculate their mean.

<!-- column -->

```cpp
#include <algorithm>
#include <cmath>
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

double norm(Vector vector) {
    return vector.norm();
}

int main() {
    std::list<Vector> vectors{
        {2, 34}, {3, 3454}, {23, 4}, {223, 34}, {24, 34}
    };
    std::list<double> norms(vectors.size());
    std::transform(vectors.begin(), vectors.end(), norms.begin(), norm);

    double average = std::accumulate(norms.begin(), norms.end(), 0.0)
                   / static_cast<double>(norms.size());
    std::cout << average << '\n';
}
```

Output:

```text
755.72
```
