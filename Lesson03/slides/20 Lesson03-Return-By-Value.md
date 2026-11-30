---
title: Returning by Value
template: two-column
---

```cpp
struct Vector {
    int x, y, z;
};

Vector add(const Vector& a, const Vector& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z};
}
```

<!-- column -->

Returning by value does not necessarily call a copy constructor.

Since C++17, a prvalue of the return type can be constructed directly in the result object. Returning a named local may also benefit from copy elision.
