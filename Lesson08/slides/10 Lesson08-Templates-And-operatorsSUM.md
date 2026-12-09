---
title: "Templates And operatorsSUM"
template: two-column
showFooter: false
---

- Operator overloading, which we have discussed is a significant part of using templates. Why ?
- Assume that the template function
- T sum(T*,int)
- is to be used in connection with a user defined type.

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
