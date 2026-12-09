---
title: "A complex number class"
template: two-column

---

We start with a class representing a complex number.

Next, we want to add two complex numbers using the `+` operator.

<!-- column -->

```cpp
class complex_number {
public:
    complex_number(double x = 0, double y = 0)
        : x_(x), y_(y) {}

    double get_real() { return x_; }
    double get_imaginary() { return y_; }

private:
    double x_;
    double y_;
};
```
