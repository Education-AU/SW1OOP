---
title: "Templates with several Parameters"
template: two-column
showFooter: false
---

For user-defined types, the required operators must still be available:

<!-- column -->

```cpp
struct complex_number {
    double real;
    double imag;
};

int main() {
    complex_number c{1, 2};
    add(c, 9);
    return 0;
}
```

This instantiation fails because no `operator+` is defined for `complex_number` and `int`:

```text
error: no match for 'operator+' (operand types are 'complex_number' and 'int')
```
