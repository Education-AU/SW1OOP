---
title: New and Delete Example
template: two-column
showFooter: false
---

This runnable example demonstrates the ownership pattern shown on the previous slide:

1. allocate an array of pointers
2. allocate objects for each pointer
3. delete each pointed-to object
4. delete the pointer array itself

<!-- column -->

```cpp runnable Pointer array ownership
#include <iostream>
#include <string>
struct Player {
    int id; std::string name;
};
int main() {
    Player** player_pointers_p = new Player*[3]{};
    player_pointers_p[0] = new Player{1, "Alice"};
    player_pointers_p[1] = new Player{2, "Bob"};
    player_pointers_p[2] = new Player{3, "Cara"};
    for (int i = 0; i < 3; ++i) {
        std::cout << player_pointers_p[i]->id << " "
                  << player_pointers_p[i]->name << '\n';
        delete player_pointers_p[i];
        player_pointers_p[i] = nullptr;
    }
    delete[] player_pointers_p;
    player_pointers_p = nullptr;
}
```

After deletion, accessing memory through an old pointer is undefined behavior.
