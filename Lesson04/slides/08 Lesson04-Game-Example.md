---
title: IDs across Games
template: two-column
cppHeaders:
  - assets/cpp-headers/game.h
---

```cpp runnable Shared player IDs
#include <iostream>
#include "game.h"

int main() {
    Game first;
    Game second;
    
    first.add_player("player1", 0);
    first.add_player("player2", 10);
    
    second.add_player("player3", 30);
    second.add_player("player4", 30);
    
    std::cout << first.to_string()<<"\n";
    std::cout << second.to_string();

}
```

<!-- column -->

The IDs continue across the two games: `1`, `2`, `3`.

This simple counter assumes single-threaded use and does not address overflow, persistence, or copies of players.
