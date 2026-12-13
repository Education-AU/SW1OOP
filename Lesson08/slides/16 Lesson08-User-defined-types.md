---
title: "User defined types"
template: two-column
showFooter : false
cppHeaders:
  - assets/cpp-headers/headers.h
---

This type models a wire resistor and computes its resistance:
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


<!-- column -->
As the `max` template uses operator `>`, a type used with it must provide that operation. 

The `wire_resistor` class does not provide that operator, so we need to implement it:


```cpp runnable using a function template
#include "headers.h"
int main() {
    wire_resistor iron_wire(9.71E-7, 2, 1E-6);
    wire_resistor copper_wire(1.68E-8, 3, 1E-6);
    wire_resistor silver_wire(1.59E-8, 4, 1E-6);
    wire_resistor wires[]{iron_wire, copper_wire, silver_wire};

    auto largest = max(wires, 3);
    std::cout << largest.resistance();
    return 0;
}
```

