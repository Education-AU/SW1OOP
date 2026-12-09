---
title: "Class template argument deduction (C++17)"
template: two-column
showFooter: false
---

Class template argument deduction can infer template arguments from constructor arguments:

<!-- column -->

```cpp
std::pair<int, float> p_1{1, 1.2f};
std::pair p_2{1, 1.2f}; // Deduces std::pair<int, float>

p_2.first;
p_2.second;
```

But the `dyn_array` constructor arguments do not provide enough information to deduce `T`:

```cpp
dyn_array<complex> dynArray(2, 2); // T must be specified
```
