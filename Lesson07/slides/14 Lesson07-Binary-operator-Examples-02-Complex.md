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
```

<!-- column -->

We also declare `operator*` as a friend so it can access the real and imaginary parts directly.

The next slide implements multiplication and shows an example.
