---
title: "Exercise 1 Solution: Copy Assignment"
template: two-column
showFooter: false
---

```cpp
int_array& operator=(const int_array& right_side) {
    if (this != &right_side) {
        int_array temp(right_side);
        swap(temp);
    }
    return *this;
}
```

<!-- column -->

Copy-and-swap flow:

1. copy `right_side` into `temp`
2. swap this object with `temp`
3. `temp` is destroyed and releases old resources

If copying fails, `*this` is unchanged.

