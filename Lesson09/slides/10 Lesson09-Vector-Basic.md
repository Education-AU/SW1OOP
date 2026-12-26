---
title: "Vector Basics"
template: default
---

`std::vector` provides fast random access: indexed access is constant-time because its elements are stored contiguously.

- Adding or removing an element at the end is efficient; `emplace_back` has amortized constant-time complexity (average case), with occasional reallocations.
- Inserting or erasing near the beginning or middle is linear-time because later elements must be shifted. Insertion can also reallocate the storage.
