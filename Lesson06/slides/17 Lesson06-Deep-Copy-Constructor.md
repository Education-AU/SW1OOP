---
title: A Deep Copy Constructor for Game
template: two-column
---

```cpp
game(const game& to_copy)
    : id_(to_copy.id_), head_(0),
      array_(new player*[5]{}) {
    try {
        for (; head_ < to_copy.head_; ++head_) {
            array_[head_] =
                new player(*to_copy.array_[head_]);
        }
    } catch (...) {
        for (int i = 0; i < head_; ++i)
            delete array_[i];
        delete[] array_;
        throw;
    }
}
```

<!-- column -->

The new game gets its own pointer array and its own copy of each player. The game ID is copied as a value.

`*to_copy.array_[head_]` accesses the original player so `new player(...)` can create a copy.

`head_` counts the players copied.
If copying a player throws, the `catch` block deletes any already-copied players, frees the pointer array, and rethrows.
