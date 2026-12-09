---
title: "Associative containers"
template: default
showFooter: false
---

Associative containers organize elements by keys to support efficient searching, insertion, and deletion. Unlike sequential containers such as `std::vector` and `std::deque`, they do not preserve insertion order. Ordered associative containers keep elements sorted according to a comparison object (by default, `std::less`, which uses `<`).

The illustration shows a tree-based arrangement of key-value elements: `(6, d)` is the root, with `(4, x)` and `(9, c)` below it, and `(2, z)`, `(5, s)`, and `(7, a)` at the next level. The standard specifies ordering and complexity requirements, not a particular tree implementation.

<img src="assets/media/l09-image12.png" alt="Tree diagram illustrating ordered associative data" style="display:block;width:100%;max-height:230px;object-fit:contain;object-position:top;">
