---
title: Once again Array of Pointers
template: two-column
---

```cpp
Player** players = new Player*[4]{};

players[0] = new Player{7, "John Doe"};
players[1] = new Player{8, "Jane Doe"};
```

The array contains four pointers, initialized to `nullptr`. No `Player` objects are created by the array allocation itself.

<!-- column -->

If the array owns the players, delete the objects before deleting the array:

```cpp
for (int i = 0; i < 4; ++i) {
    delete players[i];
}
delete[] players;
```

Deleting a null pointer is safe. Deleting the pointer array alone does not delete the players.
