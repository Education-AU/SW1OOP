---
title: A Deep Copy Constructor for Game
template: two-column
showFooter: false
---

```cpp
game(const game& to_copy)
    : id_(to_copy.id_), head_(0),
      array_(new player*[5]{}) {
    for (; head_ < to_copy.head_; ++head_) {
        array_[head_] =
            new player(*to_copy.array_[head_]);
    }
}
```

<!-- column -->

The new game gets its own pointer array and its own copy of each player. The game ID is copied as a value.

`*to_copy.array_[head_]` accesses the original player so `new player(...)` can create a copy.

`head_` counts the players copied.

This simplified example omits cleanup if copying fails; the runnable version handles it.
