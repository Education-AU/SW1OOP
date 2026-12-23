---
title: Returning a const Reference
template: two-column
---

A const reference gives read-only access through the returned reference, reducing the ability to modify private state.

The same lifetime and vector-invalidation rules still apply.

<!-- column -->

```cpp
const person& find(const std::string& name) const {
    for (const auto& person : people_) {
        if (person.name == name)
            return person;
    }
    throw std::invalid_argument("No such person");
}
```
