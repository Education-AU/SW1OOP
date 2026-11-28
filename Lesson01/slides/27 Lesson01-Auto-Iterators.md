---
title: Simplifying Iterator Types
template: two-column
---

With an explicit iterator type:

```cpp
for (std::vector<int>::iterator it = v.begin();
     it != v.end(); ++it) {
    std::cout << *it;
}
```

<!-- column -->

With `auto`:

```cpp
for (auto it = v.begin(); it != v.end(); ++it) {
    std::cout << *it;
}
```

The compiler deduces the iterator type returned by `begin()`.
