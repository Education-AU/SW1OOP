---
title: A Destructor - The Empty Game Does Not Leak
template: two-column
showFooter : false
---
Restore the destructor that deletes the pointer array:

```cpp
~game() {
    delete[] players_;
}
```

Run the same test, still **without adding any players**:

```cpp
for (int i = 0; i < 10000; ++i) {
    game* g = new game{1, 20};
    delete g;
}
```

Each pointer array is released. No `player` objects have been allocated, so this path does not leak.

<!-- column -->

<img src="assets/graphics/leak_2.png" alt="Illustrative stable process-memory graph for a test that releases empty games and their pointer arrays." style="display: block; width: 100%; max-width: 550px; height: auto;">

**Expected result:** No accumulating allocations from this test.

A flat graph alone does not prove every path is leak-free. What happens if we add players?

*Generic graph illustration, not a measurement of this test.*
