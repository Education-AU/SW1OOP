---
title: Testing the Copy Constructor
template: two-column
showFooter: false
cppHeaders:
  - assets/cpp-headers/player.h
  - assets/cpp-headers/game.h
---

```cpp runnable Copying a game
#include <iostream>
#include "game.h"

int main() {
    game original{1};
    original.addPlayer("John Doe");
    original.addPlayer("Jane Doe");
    original.addPlayer("Jennifer Doe");

    game copy = original;
    copy.get(0)->set_handle("Changed");

    std::cout << original.get(0)->to_string()
              << '\n';
    std::cout << copy.get(0)->to_string()
              << '\n';
}
```

<!-- column -->

The two players initially have the same ID and handle, but are different objects at different addresses.

Changing the copy's handle does not change the original.

The copied game owns its own players, so both games can be destroyed safely.
