---
title: "Exercise 5: swap and reverse"
template: default
---

Revisit pointer/reference trade-offs with:

```cpp
void swap(int&, int&);
void reverse(int*, size_t);
```

Compare readability, safety, and usability of pointers versus references in these functions.

Requirement: implement `reverse` by calling `swap` for each mirrored pair.

A mirrored pair means two positions equally far from the ends:

- `i` and `n - 1 - i`
- Example for 5 elements: swap `(0,4)` and `(1,3)`; index `2` stays unchanged.
