---
title: "Forward iterators"
template: two-column
showFooter: false
---

Different containers expose different iterator types. A forward iterator supports:

- Single-direction traversal from the beginning toward the end.
- Increment with `++it`, but not decrement or random access.
- Reading and, for a mutable iterator, updating the element with `*it`; `it->member` accesses members.
- Equality comparisons with `==` and `!=`.

<!-- column -->

These capabilities describe the iterator category; the particular container and whether the iterator is `const` determine whether elements can be modified.
