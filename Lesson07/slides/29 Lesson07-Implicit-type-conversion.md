---
title: "Implicit type conversion"
template: two-column
showFooter: false
---

With a non-`explicit` constructor, the second parameter can be omitted:

```cpp
Complex(const double x = 0, const double y = 0)
    : x_(x), y_(y) {}
```

To disallow implicit conversion through this constructor, mark it `explicit`:

```cpp
explicit Complex(const double x = 0,
                 const double y = 0)
    : x_(x), y_(y) {}
```

<!-- column -->

```cpp
int main() {
    const complex_number z_1(2, 3);
    const complex_number z_2 = z_1 + 6;
    std::cout << z_2.to_string() << std::endl;
}
```

With the `explicit` constructor, `z_1 + 6` does not compile if the available addition overload takes two `complex_number` operands.
