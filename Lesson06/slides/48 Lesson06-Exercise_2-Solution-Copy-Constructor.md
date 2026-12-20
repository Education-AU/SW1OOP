---
title: "Exercise 2 Solution: Copy Constructor"
template: two-column
showFooter: false
---

```cpp
cat_array::cat_array(const cat_array& other)
    : size_(other.size_),
      head_(0),
      re_alloc_size_(other.re_alloc_size_),
      array_(new Cat*[other.size_]{}) {
    try {
        for (; head_ < other.head_; ++head_) {
            array_[head_] = new Cat(*other.array_[head_]);
        }
    } catch (...) {
        for (int i = 0; i < head_; ++i)
            delete array_[i];
        delete[] array_;
        throw;
    }
}
```

<!-- column -->

Deep copy means:

- new pointer array
- new `Cat` per element

If copying fails, partial cats and pointer array are cleaned up.

