---
title: Calling Methods from const Methods
template: two-column
---

This fails: the non-const getters cannot be called on the const object represented by `this`.

Mark getters `const` when they do not modify the object.

<!-- column -->

```cpp
std::string to_string() const {
    return get_name() + ", " +
           std::to_string(get_age());
}

std::string get_name() { return name_; }
int get_age() { return age_; }
```
