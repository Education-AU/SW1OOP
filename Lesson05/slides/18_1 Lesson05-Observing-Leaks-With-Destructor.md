---
title: Memory Use With a Destructor
template: two-column
showFooter: false
---

**With a custom destructor**

```cpp
~Game() {
    delete[] players_;
}
```

The destructor releases the player array when each `Game` is deleted. Run the same loop again.

A stable-looking graph alone does not prove the program is leak-free. Test the paths that create owned objects.

<!-- column -->

<img src="assets/graphics/leak_2.png" alt="With a destructor releasing the array, process memory remains approximately stable." style="display: block; width: 100%; max-width: 550px; height: auto;">

The process memory remains approximately stable in this run. The two graphs use different scales and durations.

In CLion, Valgrind Memcheck requires Linux or WSL and reports leaks and allocation call stacks.
