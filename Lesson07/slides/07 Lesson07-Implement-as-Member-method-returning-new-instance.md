---
title: "Member method  new instance"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

```cpp
class complex_number_2 {
public:
    complex_number_2(double x = 0, double y = 0)
        : x_(x), y_(y) {}

    complex_number_2 operator+(const complex_number_2& right) const {
        return complex_number_2(x_ + right.x_, y_ + right.y_);
    }

    std::string to_string() const {
        return std::to_string(x_) + "+i" + std::to_string(y_);
    }

    double get_real() const { return x_; }
    double get_imaginary() const { return y_; }

private:
    double x_;
    double y_;
};
```

<!-- column -->

The left operand is the object on which `operator+` is called; the right operand is the parameter.

The operator returns a **new** complex number. It does not change either operand, hence a `const` method.

``` cpp runnable adding complex numbers
#include "headers.h"
#include<iostream>
int main() {    
    complex_number_2 z_1(2, 3);
    complex_number_2 z_2(2, 3);

    complex_number_2 z_3 = z_1 + z_2;
    std::cout<< z_3.to_string() << '\n';
}
```