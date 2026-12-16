---
title: Static and Non-Static Members
template: two-column
---

- A static data member is shared by the class.
- A non-static data member belongs to an individual object.
- A regular member function can access both through its object.

<!-- column -->

- A static member function has no implicit object.
- It may use static members directly, or non-static members through an object.
- Implement an out-of-class static method normally, without repeating `static`:

```cpp
void Game::reset_counter() {
    next_id_ = 1;
}
```
