---
title: "Rectangle"
template: two-column
showFooter: false
---
We implement the `rectangle` class in a similar way to the `circle` class. The area is $ h \cdot w $ and the circumference is $ 2(h + w) $. The upper left corner coordinates are stored for display.
<!-- column -->

```cpp
class rectangle : public shape {
public:
    rectangle(int id, double upper_x, double upper_y,
              double height, double width)
        : shape(id),
          upper_left_x_(upper_x), upper_left_y_(upper_y),
          height_(height), width_(width) {}
    double area() const override { return height_ * width_; }
    double circumference() const override {
        return 2 * (height_ + width_);
    }
    std::string to_string() const override {
        return shape::to_string()
            + " height:" + std::to_string(height_)
            + " width:" + std::to_string(width_)
            + " Upper Left:(" + std::to_string(upper_left_x_)
            + "," + std::to_string(upper_left_y_) + ")";
    }
private:
    double upper_left_x_, upper_left_y_;
    double height_, width_;
};
```
