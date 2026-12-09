---
title: Passing the Current Object
template: two-column
---

Within a non-static member function:

- `this` is a pointer to the current object.
- `*this` refers to the current object and can bind to a reference.

```cpp
void register_pointer(Player* player);
void inspect(const Player& player);
```

<!-- column -->

```cpp
void Player::register_and_inspect() {
    register_pointer(this);
    inspect(*this);
}
```

If another object stores the pointer or reference, it must not use it after the `Player` has been destroyed.
