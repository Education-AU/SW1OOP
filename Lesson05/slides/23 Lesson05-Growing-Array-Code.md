---
title: Growing the Pointer Array
template: two-column
---

Inside the owning `game` class:

```cpp
void add_player(int id, const std::string& name) {
    if (current_players_ == current_size_) {
        int new_size = current_size_ + growth_size_;
        player** larger = new player*[new_size]{};

        for (int i = 0; i < current_players_; ++i) {
            larger[i] = players_[i];
        }
        delete[] players_;
        players_ = larger;
        current_size_ = new_size;
    }

    players_[current_players_++] =new player(id, name);
}
```

<!-- column -->

When the array is full, the existing pointers are copied into a larger array. The player objects themselves are not moved or deleted.

The count increases only after the new player is successfully constructed. Assume a positive `growth_size_` and sizes small enough to avoid integer overflow.

This code is kind of what a `std::vector` does, but of course very simplified. A `std::vector` manages its own memory and grows automatically. It also has many other features, such as iterators, that we will not discuss here.
