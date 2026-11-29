---
title: Returning a const Reference
template: two-column
---

```cpp
const person& find(const std::string& name) const {
    for (const auto& p : people_) {
        if (p.name == name)
            return p;
    }
    throw std::invalid_argument("No such person");
}
```

<!-- column -->

A const reference gives read-only access through the returned reference, reducing the ability to modify private state.

The same lifetime and vector-invalidation rules still apply.
