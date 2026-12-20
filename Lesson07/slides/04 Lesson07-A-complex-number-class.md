---
title: "A complex number class"
template: two-column

---

We start with a class representing a complex number.

Next, we want to add two complex numbers using the `+` operator.

<!-- column -->

```cpp
class complex_number_no_operator {
public:
    complex_number_no_operator(double x = 0, double y = 0)
        : x_(x), y_(y) {}

    std::string to_string() const {
        return std::to_string(x_) + "+i" + std::to_string(y_);
    }

private:
    double x_;
    double y_;
};

```
