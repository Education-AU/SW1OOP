---
title: "< operator"
template: two-column
showFooter: false
---

`std::max` uses `operator<`, so this type can also be compared with the standard algorithm:

<!-- column -->

```cpp
bool operator<(const wire_resistor& left, const wire_resistor& right) {
    return left.resistance() < right.resistance();
}

int main() {
    wire_resistor tin_wire(1.09E-7, 1, 1E-6);
    wire_resistor gold_wire(2.44E-8, 4, 1E-6);
    std::cout << std::max(tin_wire, gold_wire).resistance() << "\n";
    return 0;
}
```

The example's output is the tin wire, with a resistance of `0.109`.
