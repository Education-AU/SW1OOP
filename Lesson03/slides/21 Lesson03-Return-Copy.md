---
title: A Return That Copies
template: two-column
---

```cpp
struct Vector {
    int x, y, z;

    Vector add_and_copy(const Vector& rhs) {
        x += rhs.x;
        y += rhs.y;
        z += rhs.z;
        return *this;
    }
};
```

<!-- column -->

`*this` is an lvalue referring to the existing object. Returning it by value copies it into the result.

Unlike a returned local variable, `*this` is not eligible for named return value optimization. This example also **modifies** the original object.
