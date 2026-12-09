---
title: "Priority queue"
template: default
showFooter: false
---

`std::priority_queue` stores elements by priority rather than insertion order. With its default comparison (`std::less<T>`), the largest element according to `<` is returned by `top()`.

When an element is pushed, the adapter maintains the priority ordering. The element with the highest priority is available at `top()` (not by a `front()` operation).
