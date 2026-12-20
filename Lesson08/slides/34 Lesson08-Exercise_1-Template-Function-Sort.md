---
title: "Exercise 1: Template function sort"
template: two-column
showFooter: false
---

Construct a template function that sorts data in a `std::vector` using bubble sort.

The function should take a vector as input and return the same vector sorted.

<!-- column -->

This is the basic bubble sort algorithm:

```cpp
for (size_t i = 0; i < v.size(); ++i) {
    for (size_t j = v.size() - 1; j > i; --j) {
        if (if (v[j]<v[j - 1])) {
            double temp = v[j - 1];
            v[j - 1] = v[j];
            v[j] = temp;
        }
    }
}
```

