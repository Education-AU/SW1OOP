---
title: "Priority queue"
template: default
showFooter: false
---

The default `std::priority_queue` uses `std::vector` as its underlying container.

- `push(...)` or `emplace(...)` inserts an element.
- `top()` accesses the highest-priority element.
- `pop()` removes that element and returns no value.

The element type must be orderable by the comparator. By default this uses `std::less<T>` (and therefore `operator<`); a different comparator can be supplied as a template argument.
