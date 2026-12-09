---
title: Preventing Copy Assignment
template: two-column
---

If copying is not meaningful for the class, it can be disabled:

```cpp
class game {
public:
    game(const game&) = delete;
    game& operator=(const game&) = delete;

    // Other members...
};
```

<!-- column -->

The first declaration prevents copy construction; the second prevents copy assignment.

This is a valid alternative to implementing deep copying when each game must have unique ownership.
