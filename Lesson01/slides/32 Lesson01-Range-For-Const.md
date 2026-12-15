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

Use `auto&` when you intend to modify the elements or avoid copy.

We haven't talked about references yet, but they are a way to refer to an existing object without copying it. The `&` in the loop variable type means that `value` is a reference to the element in the container, rather than a copy of it.
