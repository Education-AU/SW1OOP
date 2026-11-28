---
title: Range-Based for and const
template: two-column
---

Make the loop variable constant:

```cpp
for (const int value : values) {
    std::cout << value << "\n";
}

for (const auto value : values) {
    std::cout << value << "\n";
}
```

<!-- column -->

These loops copy each element. To avoid copying larger objects, use a const reference:

```cpp
for (const auto& value : values) {
    std::cout << value << "\n";
}
```

Use `auto&` when you intend to modify the elements.
