---
title: "Exercise 2 Solution: Copy Assignment"
template: two-column
showFooter: false
---

```cpp
cat_array& cat_array::operator=(const cat_array& right_side) {
    if (this != &right_side) {
        cat_array temp(right_side);
        swap(temp);
    }
    return *this;
}
```

<!-- column -->

Copy-and-swap flow:

1. Copy `right_side` into `temp`
2. Swap this object with `temp`
3. `temp` is destroyed and releases old resources

If copying fails, `*this` is unchanged.

