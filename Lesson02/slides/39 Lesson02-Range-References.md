---
title: References in Range-Based Loops
template: two-column
---

```cpp
for (auto& p : people_) {
    if (p.name == name)
        return p;
}
```

<!-- column -->

`auto&` binds to each element rather than copying it. Returning `p` then refers to an element in the vector.

Use `const auto&` when the loop only reads the elements.
