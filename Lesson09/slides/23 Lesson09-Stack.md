---
title: "Stack"
template: default
showFooter: false
---

`std::stack` is a container adapter that uses `std::deque` by default. It provides last-in, first-out (LIFO) behavior:

- `push(...)` and `emplace(...)` add an element at the top.
- `top()` accesses the top element.
- `pop()` removes the top element and returns no value.

The adapter exposes no iterators or range-based iteration; only the top element is available. The underlying container type can be changed when it meets the adapter's requirements.
