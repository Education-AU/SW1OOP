---
title: "Runnable Iterators and Algorithms"
template: two-column
showFooter: false
---

The algorithms operate on iterator ranges, so the same patterns work with different containers that provide compatible iterators.

<!-- column -->

```cpp runnable Iterators and algorithms
#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>

int main() {
    std::vector<int> values{1, 2, 3, 4, 5, 6};
    values.erase(std::remove_if(values.begin(), values.end(),
                                [](int value) { return value % 2 == 0; }),
                 values.end());

    std::vector<int> squares(values.size());
    std::transform(values.begin(), values.end(), squares.begin(),
                   [](int value) { return value * value; });
    const int sum = std::accumulate(squares.begin(), squares.end(), 0);

    for (int value : squares) std::cout << value << ' ';
    std::cout << "\nsum: " << sum << '\n';
}
```
