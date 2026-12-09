---
title: "Queue"
template: default
showFooter: false
---

`std::queue` is a container adapter that uses `std::deque` by default. It provides first-in, first-out (FIFO) behavior:

- `push(...)` and `emplace(...)` add an element at the back.
- `front()` accesses the oldest element at the front.
- `pop()` removes the front element and returns no value.

The adapter exposes no iterators or range-based iteration; access is limited to the queue's ends.
