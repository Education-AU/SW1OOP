---
title: "Operator implementation"
template: two-column
showFooter: false
---

Define `operator>` using the resistance values:

```cpp
bool operator>(const wire_resistor& left, const wire_resistor& right) {
    return left.resistance() > right.resistance();
}
```

<!-- column -->

Now the template can compare the wire resistors:

```cpp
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

The largest resistance is `1.942`.
