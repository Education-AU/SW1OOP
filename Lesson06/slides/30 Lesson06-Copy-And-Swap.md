---
title: The Copy-and-Swap Idiom
template: two-column
---

```cpp
game& operator=(const game& right_side) {
    if (this != &right_side) {
        game temp(right_side);
        swap(temp);
    }
    return *this;
}
```

<!-- column -->

1. Copy the right-hand side into `temp`.
2. Swap the destination's resources with `temp`.
3. When `temp` is destroyed, it releases the destination's old resources.

If copying throws, the destination has not been changed. The check avoids unnecessary work on self-assignment.
