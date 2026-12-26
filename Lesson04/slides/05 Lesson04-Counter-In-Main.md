---
title: A Counter in Main
template: two-column
showFooter : false
cppHeaders:
  - assets/cpp-headers/game.h
---

```cpp runnable Counter in main
#include "game.h"
int main() {
    int next_id{1};
    Game_1 game;
    game.add_player(next_id++, "player1", 0);
    game.add_player(next_id++, "player2", 10);
    game.add_player(next_id++, "player3", 30);
    std::cout << game.to_string();
    return 0;
}
```

<!-- column -->

The caller supplies each ID and must consistently manage the counter.

If different callers use separate counters, they can accidentally assign the same ID.
