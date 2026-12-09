---
title: "Line"
template: two-column
showFooter: false
---

<!-- column -->

```cpp
class line : public shape {
public:
    line(int id, double point_1_x, double point_1_y,
         double point_2_x, double point_2_y)
        : shape(id),
          point_1_x_(point_1_x), point_1_y_(point_1_y),
          point_2_x_(point_2_x), point_2_y_(point_2_y) {}

    // A line has no area, so area() remains the base implementation.
    double circumference() const override {
        return std::sqrt(
            std::pow(point_1_x_ - point_2_x_, 2)
            + std::pow(point_1_y_ - point_2_y_, 2));
    }

    std::string to_string() const override {
        return shape::to_string()
            + " Point 1:(" + std::to_string(point_1_x_)
            + "," + std::to_string(point_1_y_) + ")"
            + " Point 2:(" + std::to_string(point_2_x_)
            + "," + std::to_string(point_2_y_) + ")";
    }

private:
    double point_1_x_;
    double point_1_y_;
    double point_2_x_;
    double point_2_y_;
};
```
