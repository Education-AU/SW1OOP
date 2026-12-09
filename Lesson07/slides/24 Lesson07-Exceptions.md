---
title: "Exceptions"
template: two-column
showFooter: false
---

Check the index before accessing the array:

<!-- column -->

```cpp
int int_array::operator[](int i) const {
    if (i < 0 || i >= head_) {
        throw std::out_of_range("out of range");
    }
    return array_[i];
}
```

Valid indices are `0` through `head_ - 1`. Include `<stdexcept>` for `std::out_of_range`.
