---
title: Growing a Dynamic Array
template: two-column
---

Suppose a game owns a dynamically allocated array of player pointers:

```text
current_players_ = 2
capacity_        = 2
growth_          = 4
```

Adding another player requires more space.

<!-- column -->

To grow the array:

1. Allocate a larger array of pointers.
2. Copy the existing pointers to it.
3. Delete the old pointer array.
4. Store the new array and update its capacity.
5. Add the new player.

The players themselves are not copied or deleted during this transfer.
