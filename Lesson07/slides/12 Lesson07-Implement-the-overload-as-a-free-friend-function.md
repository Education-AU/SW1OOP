---
title: "Implement the overload as a free friend function."
template: two-column
showFooter: false
---

```cpp
class complex_number {
    friend complex_number operator+(const complex_number& , const complex_number&);
public:
    complex_number(double x = 0, double y = 0)
        : x_(x), y_(y) {}

    double get_real() const { return x_; }
    double get_imaginary() const { return y_; }

    std::string to_string() const {
        return std::to_string(x_) + "+i" + std::to_string(y_);
    }

private:
    double x_;
    double y_;
};

complex_number operator+(const complex_number& left,const complex_number& right);
```

<!-- column -->

The friend declaration allows this **free function** to access private members:

```cpp
complex_number operator+(
    const complex_number& left,
    const complex_number& right) {
    return complex_number{
        left.x_ + right.x_, left.y_ + right.y_
    };
}
```

In most cases, the friend declaration alone is enough. In general, still add the namespace-scope declaration outside the class in the same header.
