---
title: Deleting the Copy Constructor
template: two-column
---

If a game should not be copied, explicitly disable copy construction:

```cpp
class game {
public:
    game(const game&) = delete;

    // Other members...
};
```

<!-- column -->

```cpp
game original{1};
game copy{original}; // error: copy is deleted
```

This prevents accidental shallow copying through the copy constructor.

Copy assignment is a separate operation and must also be considered.
