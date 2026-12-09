---
title: Adding a Destructor
template: two-column
---

For the raw-array `Game` example:

```cpp
~Game() {
    delete[] players_;
}
```

The array's `Player` objects are destroyed before its storage is released.

<!-- column -->

This destructor alone is **not sufficient** for a copyable class: the generated copy operations would copy the pointer, causing two games to delete the same array.

Define appropriate copy/move operations, or disable copying and moving. Better yet, use a `std::vector<Player>`.
