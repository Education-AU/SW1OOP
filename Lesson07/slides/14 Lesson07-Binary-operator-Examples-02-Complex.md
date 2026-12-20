---
title: "Binary operator *"
template: two-column
showFooter: false
---

```cpp
class complex_number_5 {
      friend complex_number_5 operator*(const complex_number_5& left,const complex_number_5& right);
  public:
      complex_number_5(double x = 0, double y = 0)
          : x_(x), y_(y) {}

      std::string to_string() const {
              return std::to_string(x_) + "+i" + std::to_string(y_);
      }

  private:
      double x_;
      double y_;
  };

complex_number_5 operator*(const complex_number_5& left,const complex_number_5& right);
```

<!-- column -->

We declare `operator*` as a friend so it can access the real and imaginary parts directly.

As a default rule, also add the namespace-scope declaration outside the class in the same header.

The next slide implements multiplication and shows an example.
