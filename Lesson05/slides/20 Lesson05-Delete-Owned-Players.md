---
title: Deleting Owned Players
template: two-column
---

Delete the players before deleting the pointer array:

```cpp
~Game() {
    for (int i = 0; i < current_players_; ++i) {
        delete players_[i];
    }
    delete[] players_;
}
```

<!-- column -->

This works only if the game owns every stored player and no other owner deletes them.

The class must also address copying and exception safety. A `std::vector<Player>` or `std::vector<std::unique_ptr<Player>>` expresses ownership more safely.

We will not discuss `std::vector<std::unique_ptr<Player>>` but you should know about it. It is a common way to express ownership of heap-allocated objects in C++.

