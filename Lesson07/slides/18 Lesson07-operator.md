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

This compares the `double` values exactly.
