---
title: New and Delete
template: two-column
showFooter : false
---

`new` allocates storage, constructs an object and returns a pointer to the address of the object allocated.

`delete` "destroys" that object and releases its storage.

```cpp
int* count = new int{};
Player* player = new Player{7, "John Doe"};
Player* players = new Player[10];// this requires a default constructor
Player** players_p = new Player*[11];// this does NOT require a default 
//constructor since only the pointers are allocated, not the objects themselves

players_p[index] = new Player{index, "John Doe"};

delete count;
delete player;
delete[] players;// notice the square brackets for arrays
// In this order !!
delete players_p[index];
delete[] players_p;




```

<!-- column -->

```cpp runnable Dynamic integer
#include <iostream>

int main() {
    int* number = new int{4};
    std::cout << *number << '\n';
    delete number;
    number = nullptr;
}
```

After deletion, accessing the object through the old pointer is undefined behavior therefore, it should be set to `nullptr` to ensure that the dangling pointer is not used.
