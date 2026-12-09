---
title: Implementing Assignment - First Attempt
template: two-column
showFooter: false
---

```cpp
game& operator=(const game& right_side) {
    if (&right_side != this) {
        player** new_array = new player*[5]{};
        int new_head = 0;
        for (; new_head < right_side.head_; ++new_head)
            new_array[new_head] =
                new player(*right_side.array_[new_head]);

        for (int i = 0; i < head_; ++i)
            delete array_[i];
        delete[] array_;
        array_ = new_array;
        head_ = new_head;
        id_ = right_side.id_;
    }
    return *this;
}
```

<!-- column -->

**This first attempt is still not exception-safe.**

It avoids self-assignment and creates independent players before deleting the old data, so a failed allocation leaves the destination unchanged.

If copying a player throws, the new array and any players already copied into it leak. The old destination is still intact.

**Fixing it with `try`/`catch`:** wrap the copy loop in a `try` block. In the `catch (...)` handler, delete the first `new_head` players in `new_array`, then `delete[] new_array`, and finally rethrow with `throw;` so the caller still sees the error.

The copy-and-swap version later gets the same cleanup automatically.
