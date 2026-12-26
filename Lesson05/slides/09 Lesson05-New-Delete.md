---
title: New and Delete
template: two-column
showFooter : false
---

```cpp
int* count = new int{}; // allocates integer storage and initializes it to zero
Player* player_1 = new Player{7, "John Doe"}; // allocates player
Player* players_p = new Player[10]; // requires a default constructor
Player** player_pointers_p = new Player*[11];  // allocates pointers only

player_pointers_p[index] = new Player{index, "John Doe"}; // inserts
players_p[index] = *player_1; // assigns a copy of the pointed-to object

delete count;
delete player_1;
delete[] players_p; // use delete[] for arrays and the contained players
delete player_pointers_p[index]; // deletes the pointed-to Player object
delete[] player_pointers_p; // deletes the array of pointers
```

Assume `index` is a valid index in both arrays.

`new` allocates storage, constructs an object, and returns a pointer to the allocated object.

`delete` destroys the object and releases its storage.

<!-- column -->

The deletion order shown on the left is correct for this **specific example**, but it is not a universal rule for all code.

What is always required:

- Every allocation is released exactly once.
- `new` pairs with `delete`, and `new[]` pairs with `delete[]`.
- Ownership determines safe destruction order.
