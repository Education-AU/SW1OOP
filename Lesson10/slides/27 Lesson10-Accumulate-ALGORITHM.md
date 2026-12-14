---
title: "Accumulate algorithm"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

- `std::accumulate` aggregates values from an iterator range.
- The default operation is addition; other operations can compute a maximum or other aggregate.
- The initial value participates in the result.

<!-- column -->

```cpp runnable accumulate algorithm example
#include "headers.h"
#include <deque>
#include <numeric>
int main() {
    std::deque<int> numbers{1, 2, 3, 4, 5};
    auto result = std::accumulate(numbers.begin(), numbers.end(), 0);
    std::cout << result << '\n';
}
```

