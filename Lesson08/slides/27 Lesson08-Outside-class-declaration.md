---
title: "Outside class implementation"
template: two-column
showFooter: false
---

An out-of-class member implementation repeats the template declaration and qualifies the member with `dyn_array<T>`:

<!-- column -->

```cpp
template <typename T>
dyn_array<T>::dyn_array(int initial_size, int re_alloc_size)
    : size_(initial_size), head_(0), re_alloc_size_(re_alloc_size) {
    array_ = new T[size_]{};
}
```
