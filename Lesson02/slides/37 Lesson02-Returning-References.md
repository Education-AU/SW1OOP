---
title: Returning a Reference
template: two-column
---

The caller can modify the found element through the returned reference.

The group and element must remain alive. Vector operations such as reallocation or erasure may invalidate the reference.

<!-- column -->

Suppose `group` stores `std::vector<person> people_`:

```cpp
person& find(const std::string& name) {
    for (auto& p : people_) {
        if (p.name == name)
            return p;
    }
    throw std::invalid_argument("No such person");
}
```
