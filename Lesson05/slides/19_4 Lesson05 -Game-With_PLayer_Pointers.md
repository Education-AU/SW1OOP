---
title: The Complete Destructor - Both Levels Are Released
template: two-column
showFooter: false
---

Delete every owned player **before** deleting the pointer array:

```cpp
~game() {
    for (int i = 0; i < current_players_; ++i) {
        delete players_[i];
    }
    delete[] players_;
}
```

Repeat the test that adds players:

```cpp
for (int i = 0; i < 10000; ++i) {
    game* g = new game{1, 20};
    g->add_player(7, "John Doe");
    g->add_player(8, "Jane Doe");
    delete g;
}
```

The first `current_players_` slots point to players; the remaining slots are `nullptr`. Deleting a null pointer is safe and has no effect, so the loop could also cover all `initial_size_` slots.

<!-- column -->

<img src="assets/graphics/leak_2.png" alt="Illustrative stable process-memory graph for a test that releases both players and pointer arrays." style="display: block; width: 100%; max-width: 550px; height: auto;">

**Expected result:** On successful runs, every player, pointer array, and game allocated by this test is released.

This assumes exclusive ownership of the players. Copying and exception safety still need attention.

*Generic graph illustration, not a measurement of this test.*
