---
title: "Exercise 2 Solution: swap Helper"
template: two-column
showFooter: false
---

```cpp
void cat_array::swap(cat_array& other) {
    using std::swap;
    swap(size_, other.size_);
    swap(head_, other.head_);
    swap(re_alloc_size_, other.re_alloc_size_);
    swap(array_, other.array_);
}
```

<!-- column -->

`swap` exchanges ownership fields without copying cats.

Assignment then uses copy-and-swap, just like Exercise 1.

