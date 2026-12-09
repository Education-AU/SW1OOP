---
title: Adding Players - The Leak Returns
template: two-column
showFooter: false
---

Keep the destructor that deletes **only the pointer array**:

```cpp
~game() {
    delete[] players_;
}
```

Now add players before deleting each game:

```cpp
for (int i = 0; i < 10000; ++i) {
    game* g = new game{1, 20};
    g->add_player(7, "John Doe");
    g->add_player(8, "Jane Doe");
    delete g;
}
```

`add_player` allocates each `player` separately with `new`. Deleting the pointer array does **not** delete those objects: two players leak per iteration.

<!-- column -->

<img src="assets/graphics/leak_1.png" alt="Illustrative rising process-memory graph for a test that leaks separately allocated player objects." style="display: block; width: 100%; max-width: 550px; height: auto;">

**Expected result:** Player allocations accumulate, even though the pointer arrays are released.

*Generic graph illustration, not a measurement of this test.*
