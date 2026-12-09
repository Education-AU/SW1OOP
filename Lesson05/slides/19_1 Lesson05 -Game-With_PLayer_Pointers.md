---
title: No Destructor - The Pointer Array Leaks
template: two-column
showFooter : false
---
Temporarily remove the custom `~game()` from the previous class.

Create and delete games **without adding any players**:

```cpp
for (int i = 0; i < 10000; ++i) {
    game* g = new game{1, 20};
    delete g;
}
```

The compiler-generated destructor does not delete the array allocated by `new player*[max_players]{}`. Every iteration leaks a pointer array.

<!-- column -->

<img src="assets/graphics/leak_1.png" alt="Illustrative rising process-memory graph for a test that leaks pointer arrays." style="display: block; width: 100%; max-width: 550px; height: auto;">

**Expected result:** Pointer-array allocations accumulate.

*Generic graph illustration, not a measurement of this test.*
