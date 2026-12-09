---
title: Running the Growth Example
template: two-column
cppHeaders:
  - assets/cpp-headers/player.h
  - assets/cpp-headers/growing_game.h
---

```cpp runnable Growing game
#include "growing_game.h"

int main() {
    game *g = new game(1, 2, 4);
    g->add_player(1, "John Doe");
    g->add_player(2, "Jane Doe");
    std::cout << "Before Growth" << "\n";
    g->print();
    g->add_player(3, "Jack Doe");
    std::cout << "After Growth" << "\n";
    g->print();
    delete g;
    return 0;
}
```

<!-- column -->

With initial size 2 and growth size 4, adding the third player grows the array from 2 to 6 slots.

The array is replaced, but the existing `Player` objects stay where they were.

If code elsewhere keeps a pointer into the old **pointer array**, that pointer becomes invalid after the array is deleted.
