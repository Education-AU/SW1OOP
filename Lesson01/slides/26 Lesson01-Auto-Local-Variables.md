---
title: Type Inference for Local Variables
template: two-column
---

```cpp
int arr[100]{};

for (auto index{0ull}; index < 100; ++index) {
    arr[index] = 0;
}
```

<!-- column -->

The `0ull` literal makes `index` an `unsigned long long`.

For container sizes, use the container's `size_type` or `std::size_t` where appropriate.

`std::size_t` is an unsigned integer type, but its exact underlying type depends on the platform.
