---
title: Second Attempt - Reusing Players
template: two-column
showFooter: false
---

This approach reuses existing players and creates or deletes players as needed.

After deleting a player, set its slot to `nullptr` so it does not contain a dangling pointer. Deleting a null pointer is safe.

Use `delete array_[i]` for an individual player; `delete[] array_` is for the pointer array itself.

**This is still not exception-safe.** If copying throws, existing players may already have changed, and `head_` may not count newly created players, causing leaks.

<!-- column -->

```cpp
game& operator=(const game& right_side) {
    if (&right_side != this) {
        for (int i = 0; i < 5; ++i) {
            if (i < right_side.head_) {
                if (array_[i] != nullptr)
                    *array_[i] = *right_side.array_[i];
                else
                    array_[i] = new player(
                        *right_side.array_[i]);
            } else {
                delete array_[i];
                array_[i] = nullptr;
            }
        }
        head_ = right_side.head_;
        id_ = right_side.id_;
    }
    return *this;
}
```
