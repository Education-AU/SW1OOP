---
title: Const Getters
template: two-column
---

```cpp
std::string get_name() const {
    return name_;
}

int get_age() const {
    return age_;
}
```

<!-- column -->

```cpp
std::string to_string() const {
    return get_name() + ", " +
           std::to_string(get_age());
}
```

The const getters can now be called from `to_string()` and on const objects.
