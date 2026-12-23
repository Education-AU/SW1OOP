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
    for (auto& person : people_) {
        if (person.name == name)
            return person;
    }
    throw std::invalid_argument("No such person");
}
```
