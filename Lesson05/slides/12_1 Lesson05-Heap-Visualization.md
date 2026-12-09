---
title: Dynamic Memory Visualization
template: two-column
---

<img src="assets/graphics/heap-visualization.svg" alt="Stack pointers to heap allocations: an uninitialized integer, an integer containing 4, a Player, and an array of three uninitialized integers." style="display: block; width: 100%; max-height: 435px; object-fit: contain;">

<!-- column -->

```cpp
int* int_ptr_1 = new int;
int* int_ptr_2 = new int{4};
Player* player_ptr =
    new Player{7, "John Doe"};
int* int_ar_ptr = new int[3];
```

`??` means uninitialized: do not read these values. Use `delete` for single objects and `delete[]` for arrays.

Gray areas represent free memory or other allocations. Placement is allocator-dependent, not necessarily in allocation order.

After deletion, accessing the freed object is undefined behavior. The player's string may have a separate allocation.