---
title: Accessing a Composed Object
template: two-column
---

```cpp
class Car {
public:
    Engine engine_copy() const {
        return engine_;
    }
    const Engine& engine() const {
        return engine_;
    }
    const Engine* engine_ptr() const {
        return &engine_;
    }
private:
    Engine engine_;
};
```

<!-- column -->

- A **value** gives the caller an independent copy.
- A **reference** or **pointer** gives access to the existing engine.
- `const` restricts modification through that access path.

The returned reference or pointer is valid only while the owning car and its engine remain alive.
