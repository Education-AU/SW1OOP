---
title: "Templates And Operators"
template: two-column
---

- Operator overloading is a significant part of using templates.
- Assume the template function `T sum(const T*, size_t, T)` is used with a user-defined type.

For a user-defined type, `sum` also needs that type to support `operator+`. This `vector` class has coordinates but does not yet define addition:

<!-- column -->

```cpp
class vector {
public:
    vector(const double& x, const double& y) : x_(x), y_(y) {}

    std::string to_string() const {
        return "X:" + std::to_string(x_) + " Y:" + std::to_string(y_);
    }

private:
    double x_;
    double y_;
};
```
