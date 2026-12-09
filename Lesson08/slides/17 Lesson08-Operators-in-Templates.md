---
title: "Operators in Templates"
template: two-column
showFooter: false
---

The following call asks `max` to compare three wire resistors:

<!-- column -->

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

This fails to compile because `wire_resistor` does not define `operator>`:

```text
no match for 'operator>' (operand types are 'const wire_resistor' and 'const wire_resistor')
```
