---
title: "Templates and other operators"
template: two-column
showFooter: false
---

As mentioned, many templates rely on operators. So what happens when such a template is used with user-defined types?

The `max` template uses operator `>` 

A type used with it must provide that operator:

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
