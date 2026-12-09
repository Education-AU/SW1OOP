---
title: "Outside class declaration"
template: two-column
showFooter: false
---

The remaining members can also be defined outside the class:

<!-- column -->

```cpp
template <typename T>
dyn_array<T>::~dyn_array() {
    delete[] array_;
}

template <typename T>
void dyn_array<T>::push_back(T value) {
    if (head_ == size_) {
        T* ptr = new T[size_ + re_alloc_size_]{};
        for (auto i = 0; i < size_; ++i) {
            ptr[i] = array_[i];
        }
        size_ += re_alloc_size_;
        delete[] array_;
        array_ = ptr;
    }
    array_[head_++] = value;
}

template <typename T>
std::string dyn_array<T>::to_string() const {
    std::stringstream res;
    res << "Head: " << head_ << "\n";
    res << "Size: " << size_ << "\n";
    res << "ReAllocSize: " << re_alloc_size_ << "\n";

    for (auto i = 0; i < size_; ++i) {
        res << array_[i] << "\n";
    }
    return res.str();
}
```
