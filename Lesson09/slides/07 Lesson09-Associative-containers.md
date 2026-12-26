---
title: "Associative containers"
template: two-column
---

Associative containers organize elements by keys to support efficient searching, insertion, and deletion. Unlike sequential containers, they do not preserve insertion order.

Ordered associative containers keep elements sorted according to a comparison object (by default, `std::less`, which uses `<`).

In this lesson, we focus on ordered associative containers:

1. `std::set`
2. `std::map`

`std::unordered_set` and `std::unordered_map` use hashing instead of ordering and are outside the scope of this lesson.

<!-- column -->

<img src="assets/media/l09-image12-tree-figure.svg" alt="Tree diagram illustrating ordered associative data" style="display:block;width:100%;max-height:180px;object-fit:contain;object-position:top;">

The standard specifies ordering and complexity requirements, not a particular tree implementation.
