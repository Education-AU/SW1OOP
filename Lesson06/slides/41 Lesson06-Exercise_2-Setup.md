---
title: "Exercise 2: Copy ctor and Assignment with Cat* (2/2)"
template: two-column
showFooter: false
---

Provided implementation parts:

```cpp

cat_array::cat_array(int initial_size, int re_alloc_size)
    : size_(initial_size), head_(0),
      re_alloc_size_(re_alloc_size),
      array_(new Cat*[initial_size]{}) {}

void cat_array::ensure_capacity_for_one_more() {
    if (head_ < size_)
        return;

    int new_size = size_ + re_alloc_size_;
    Cat** new_array = new Cat*[new_size]{};

    for (int i = 0; i < head_; ++i)
        new_array[i] = array_[i];

    delete[] array_;
    array_ = new_array;
    size_ = new_size;
}
```

<!-- column -->

```cpp
cat_array::~cat_array() {
    for (int i = 0; i < head_; ++i)
        delete array_[i];
    delete[] array_;
}

void cat_array::add_cat(const std::string& name) {
    ensure_capacity_for_one_more();
    array_[head_] = new Cat(name);
    ++head_;
}
```

