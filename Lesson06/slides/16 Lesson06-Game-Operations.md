---
title: Adding and Accessing Players
template: two-column
showFooter: false
---

```cpp
void addPlayer(const std::string& handle) {
    if (head_ >= 5) {
        throw std::out_of_range(
            "Max players reached");
    }
    array_[head_++] =
        new player(id_generator_++, handle);
}
```

<!-- column -->

```cpp
bool has_player(int index) const {
    return index >= 0 && index < head_;
}

const player* get(int index) const {
    if (!has_player(index)) {
        throw std::out_of_range(
            "Player index out of range");
    }
    return array_[index];
}
```

The game owns the returned player; the pointer returned by `get` is non-owning and const.

You should be aware that the pointer returned by `get` may become dangling if the game is destroyed or if the player is removed from the game.

And also, someone could delete the pointer returned by `get`, and then the game in the array becomes invalid.
