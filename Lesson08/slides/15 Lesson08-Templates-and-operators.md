---
title: "Templates and operators"
template: two-column
showFooter: false
---

In many templates various operators are used and if this template is used on user defined types?

The `max` template uses `operator>`; a type used with it must provide that operation:

<!-- column -->

```cpp
template <typename T>
T max(const T* p, size_t size) {
    const T* largest = p;
    for (size_t i = 0; i < size; ++i) {
        if (*(p + i) > *largest) {
            largest = p + i;
        }
    }
    return *largest;
}
```
