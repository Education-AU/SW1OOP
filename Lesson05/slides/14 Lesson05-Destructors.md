---
title: The Destructor
template: two-column
---

A destructor is a special member function named `~ClassName()`.

It runs when an object's lifetime ends, whether the object has automatic storage or was created with `new`.

```cpp
class Game {
public:
    ~Game();
};
```

<!-- column -->

The compiler supplies a destructor when one is not declared. Member objects are destroyed automatically.

**Pointer members:** If a class contains a raw pointer, consider whether it owns the pointed-to object and needs a custom destructor. Destroying the pointer does not delete the object; a non-owning pointer must not delete it.

Prefer resource-owning members that clean themselves up.
