---
title: Range-Based for on Other Collections
template: two-column
---

A list:

```cpp
std::list<int> values{1, 2, 3, 4};
for (const auto value : values) {
    std::cout << value << "\n";
}
```

<!-- column -->

A built-in array:

```cpp
int values[]{1, 2, 3, 4, 5};
for (const auto value : values) {
    std::cout << value << "\n";
}
```

Range-based loops work with arrays and suitable iterable types.
