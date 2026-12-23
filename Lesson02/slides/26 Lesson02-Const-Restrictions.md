---
title: Use Appropriate Restrictions
template: two-column
---

When a function only reads its arguments, express that as:

```cpp
int total_age(const person* first,
              const person* second) {
    return first->get_age() + second->get_age();
}
```

<!-- column -->

Both pointers must point to live objects. `get_age()` must be a `const` member function.

Use `const` when mutation is not needed. If null is not meaningful, **references** may express the interface more clearly.

References are the next topic.
