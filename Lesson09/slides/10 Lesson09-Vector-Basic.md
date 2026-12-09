---
title: "Vector (basic)"
template: default
showFooter: false
---

`std::vector` provides fast random access: indexed access is constant-time because its elements are stored contiguously.

- Adding or removing an element at the end is efficient; `emplace_back` is amortized constant-time, with occasional reallocations.
- Inserting or erasing near the beginning or middle is linear-time because later elements must be shifted. Insertion can also reallocate the storage.
