---
title: Copy Construction
template: two-column
---

A copy constructor creates a **new object** from an existing object of the same type.

```cpp
class Vector {
public:
    Vector(const Vector& other);
};
```

<!-- column -->

The conventional copy constructor takes a `const` reference so it can copy without recursively passing the source by value.

As in the case of copy assignment the compiler will generate one if no appropriate copy constructor is provided.
