---
title: "Exercise 1 Solution: Copy Constructor"
template: two-column
showFooter: false
---

```cpp
int_array(const int_array& other)
    : size_(other.size_),
      head_(0),
      re_alloc_size_(other.re_alloc_size_),
      array_(new int[other.size_]{}) {
    try {
        for (; head_ < other.head_; ++head_)
            array_[head_] = other.array_[head_];
    } catch (...) {
        delete[] array_;
        throw;
    }
}
```

<!-- column -->

Allocate new storage, copy values, and clean up if copying fails.

The new object gets independent ownership of its own `array_`.

