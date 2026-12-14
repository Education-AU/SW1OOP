---
title: "Accumulate and function"
template: two-column
---

Pass a binary operation to `std::accumulate` to customize the aggregation. This example calculates the maximum value.

<!-- column -->

```cpp runnable accumulate and function example
#include <algorithm>
#include <deque>
#include <iostream>
#include <limits>
#include <numeric>

int maximum(int left, int right) {
    return std::max(left, right);
}
int main() {
    std::deque<int> numbers{4, 5, 3, 2, 1};
    auto result = std::accumulate(
        numbers.begin(), numbers.end(),
     std::numeric_limits<int>::min(), maximum
     );
    std::cout << result << '\n';
}
```