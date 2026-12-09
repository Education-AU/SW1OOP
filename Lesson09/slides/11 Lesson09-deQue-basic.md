---
title: "Deque (basic)"
template: default
showFooter: false
---

`std::deque` (pronounced “deck”) is a double-ended sequence. Unlike `std::vector`, it does not store all elements in one contiguous block; common implementations use multiple blocks managed by an internal structure.

- Insertion and removal at either end are efficient.
- Random access by index is constant-time, like `std::vector`.
- Insertions and erasures in the middle are linear-time.

The segmented storage avoids moving every element when growing at an end, with some additional bookkeeping and memory overhead. The exact layout is implementation-dependent.
