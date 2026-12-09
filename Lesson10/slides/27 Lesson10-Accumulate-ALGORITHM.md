---
title: "Accumulate ALGORITHM"
template: two-column
showFooter: false
---

- `std::accumulate` aggregates values from an iterator range.
- The default operation is addition; other operations can compute a maximum or other aggregate.
- The initial value participates in the result.

<!-- column -->

```cpp
#include <deque>
#include <iostream>
#include <numeric>

int main() {
    std::deque<int> numbers{1, 2, 3, 4, 5};
    auto result = std::accumulate(numbers.begin(), numbers.end(), 0);
    std::cout << result << '\n';
}
```

Output:

```text
15
```
