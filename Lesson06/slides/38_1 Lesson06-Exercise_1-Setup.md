---
title: "Exercise 1: Copy ctor and Assignment (2/2)"
template: two-column
showFooter: false
---

Provided implementation parts:

```cpp
int_array::int_array(int initial_size, int re_alloc_size)
    : size_(initial_size),
      head_(0),
      re_alloc_size_(re_alloc_size),
      array_(new int[initial_size]{}) {}

int_array::~int_array() { delete[] array_; }

void int_array::push_back(int value) {
    ensure_capacity_for_one_more();
    array_[head_] = value;
    ++head_;
}
```

<!-- column -->

```cpp
void int_array::ensure_capacity_for_one_more() {
    if (head_ < size_)
        return;

    int new_size = size_ + re_alloc_size_;
    int* new_array = new int[new_size]{};

    for (int i = 0; i < head_; ++i)
        new_array[i] = array_[i];

    delete[] array_;
    array_ = new_array;
    size_ = new_size;
}
```

Invariant after every public operation:

`0 <= head_ <= size_` and `array_` points to a valid dynamic array of `size_` integers.

Optional: use the next slide's `memory_tracker` helper for test instrumentation.

