---
title: Swapping Game Resources
template: two-column
---

```cpp
void swap(game& other) {
    using std::swap;
    swap(id_, other.id_);
    swap(head_, other.head_);
    swap(array_, other.array_);
}
```

<!-- column -->

The two games exchange their IDs, counts, and array pointers. The player objects themselves are not copied.

The old resources now belong to `temp` and are released when `temp` goes out of scope.

Include `<utility>` for `std::swap`. Swapping these integer and pointer members does not throw.
