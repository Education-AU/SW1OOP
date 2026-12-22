---
title: "Solution 1"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

```cpp runnable solution
#include "headers.h"
#include <iostream>
#include <vector>
template <typename T>
T sum(typename std::vector<T>::iterator begin, typename std::vector<T>::iterator end,T initial_value) {
    T total{initial_value};
    for (auto it = begin; it != end; ++it) {
        total += *it;
    }
    return total;
}
int main() {
    std::vector<Vector> vectors{Vector{1,2}, Vector{3,4}, Vector{5,6}};
    
    Vector vector_sum = sum(vectors.begin(), vectors.end(), Vector{9,9});

    std::cout << "Sum of vectors: " << vector_sum << std::endl;

    return 0;
}
```

<!-- column -->

Notice that this solution is implemented by using the `+=` operator, which is defined in the `Vector` class.

```cpp
Vector& operator+=(const Vector& other) {
    x += other.x;
    y += other.y;
    return *this;
}
```

This operator is implemented such that it allows us to update a `Vector` object by adding another `Vector` object to it and return a reference to the updated `Vector`.
