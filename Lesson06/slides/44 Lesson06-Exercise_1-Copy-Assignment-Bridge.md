---
title: "Exercise 1 Solution: swap Helper"
template: two-column
showFooter: false
---

```cpp
void int_array::swap(int_array& other) {
    using std::swap;
    swap(size_, other.size_);
    swap(head_, other.head_);
    swap(re_alloc_size_, other.re_alloc_size_);
    swap(array_, other.array_);
}
```

<!-- column -->

`swap` exchanges ownership fields without copying values.

Assignment can then be implemented with copy-and-swap.

Include `<utility>` for `std::swap`.

