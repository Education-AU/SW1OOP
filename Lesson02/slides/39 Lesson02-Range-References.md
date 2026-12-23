---
title: References in Range-Based Loops
template: two-column
---

`auto&` binds to each element rather than copying it. Returning `person` then refers to an element in the vector.

Use `const auto&` when the loop only reads the elements.

<!-- column -->

```cpp
for (auto& person : people_) {
    if (person.name == name)
        return person;
}
```
