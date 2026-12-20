---
title: "== operator"
template: two-column
showFooter: false
---

Two complex numbers can be compared by their real and imaginary parts:

<!-- column -->

```cpp
bool operator==(const complex_number& left,const complex_number& right) {
    return left.get_real() == right.get_real()
        && right.get_imaginary()== left.get_imaginary();
}
```

This compares `double` values exactly, which can be a bad idea after arithmetic because floating-point rounding can make mathematically equal results differ by tiny amounts (for example `0.9999999999999999 != 1.0`).

In practice, compare with a small tolerance (`epsilon`) when values come from calculations.
