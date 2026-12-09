---
title: "Const AND Reverse"
template: two-column
showFooter: false
---

`crbegin()` and `crend()` provide read-only reverse iterators.

<!-- column -->

```cpp
for (auto it = people.crbegin(); it != people.crend(); ++it) {
    // *it can be read but not modified.
}
```
