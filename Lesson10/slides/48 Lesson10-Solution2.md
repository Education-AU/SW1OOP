---
title: "Solution 2"
template: two-column
showFooter: false
cppHeaders:
  - assets/cpp-headers/headers.h
---

```cpp runnable solution 2 iterator traits
#include "headers.h"
template<typename Iterator>
typename std::iterator_traits<Iterator>::value_type sum(
    Iterator begin,
    Iterator end,
    typename std::iterator_traits<Iterator>::value_type initial_sum) {
    auto total = initial_sum;
    for (auto it = begin; it != end; ++it) {
        total += *it;
    }
    return total;
}
int main() {
    std::vector<Vector> vectors{Vector{1, 2}, Vector{3, 4}, Vector{5, 6}};
    auto vector_sum = sum(vectors.begin(), vectors.end(), Vector{9, 9});
    std::cout << vector_sum << '\n';
}
```

<!-- column -->

This version uses the same generic iterator-traits signature, now tested on `Vector`.

The return type and `initial_sum` type are derived from the iterator's value type (`Vector`) via `std::iterator_traits`.

