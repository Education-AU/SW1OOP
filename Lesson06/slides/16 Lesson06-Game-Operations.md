---
title: Adding and Accessing Players
template: two-column
showFooter: false
---

`addPlayer` appends a newly allocated player and enforces a max size.

`get` validates the index and returns a non-owning pointer to the stored player.

The game owns the returned player; the pointer returned by `get` is non-owning and const.

You should be aware that the pointer returned by `get` may become dangling if the game is destroyed or if the player is removed from the game.

Do not delete the pointer returned by `get` in caller code; ownership remains with `game`.

Deleting it outside `game` breaks class invariants and can cause undefined behavior (for example double delete later).

<!-- column -->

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
