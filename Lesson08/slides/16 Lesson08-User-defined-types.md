---
title: "User defined types"
template: two-column
showFooter: false
---

This type models a wire resistor and computes its resistance:

<!-- column -->

```cpp
class wire_resistor {
public:
    wire_resistor(double resistivity, double length, double area)
        : resistivity_(resistivity), length_(length), cross_section_area_(area) {
        if (cross_section_area_ < 0.000001) {
            throw std::invalid_argument("area too small");
        }
    }

    double resistance() const {
        return resistivity_ * length_ / cross_section_area_;
    }

private:
    double resistivity_;
    double length_;
    double cross_section_area_;
};
```
