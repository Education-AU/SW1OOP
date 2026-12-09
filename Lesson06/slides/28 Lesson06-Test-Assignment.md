---
title: Testing Copy Assignment
template: two-column
showFooter: false
cppHeaders:
  - assets/cpp-headers/player.h
  - assets/cpp-headers/game.h
---

```cpp runnable Assigning games
#include <iostream>
#include "game.h"

int main() {
    game g3{3};
    g3.addPlayer("John Doe");
    g3.addPlayer("Jane Doe");
    game g4{4};
    g4.addPlayer("Jack Doe");

    g4 = g3;
    g4.get(0)->set_handle("Changed");
    std::cout << "g3: " << g3.get(0)->to_string()
              << '\n';
    std::cout << "g4: " << g4.get(0)->to_string()
              << '\n';
}
```

<!-- column -->

The runnable `game` uses the copy-and-swap assignment shown shortly, not the unsafe first attempt.

After assignment, `g4` has the copied game ID and players, but owns separate player objects. Changing its player does not change `g3`'s player.
