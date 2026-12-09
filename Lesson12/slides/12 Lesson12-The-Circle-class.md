---
title: "The Circle class"
template: two-column
showFooter: false
---

Notice that you can still call the shape version of to string. And you should use override

<!-- column -->

The area is \( \pi r^2 \); the center coordinates are stored for display.

```cpp
#include <numbers>
#include <string>

class circle : public shape {
public:
    circle(int id, double center_x, double center_y, double radius)
        : shape(id), center_x_(center_x), center_y_(center_y), radius_(radius) {}

    double area() const override {
        return std::numbers::pi * radius_ * radius_;
    }

    double circumference() const override {
        return 2 * std::numbers::pi * radius_;
    }

    std::string to_string() const override {
        return shape::to_string()
            + " radius:" + std::to_string(radius_)
            + " Center:(" + std::to_string(center_x_)
            + "," + std::to_string(center_y_) + ")";
    }

private:
    double center_x_;
    double center_y_;
    double radius_;
};
```
