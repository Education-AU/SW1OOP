---
title: Observing a Memory Leak
template: two-column
showFooter : false
---

**Without a custom destructor**

Consider repeatedly creating and destroying a game:

```cpp
for (int i = 0; i < 10000; ++i) {
    Game* game = new Game{20};
    delete game;
}
```

If `Game` fails to release its player array, every iteration leaks an allocation.

On Windows, use Visual Studio's **Diagnostic Tools > Memory Usage** to compare allocation snapshots.

<!-- column -->

<img src="assets/graphics/leak_1.png" alt="Without a destructor releasing the array, process memory increases over time." style="display: block; width: 100%; max-width: 550px; height: auto;">

The process memory increases during this run.
