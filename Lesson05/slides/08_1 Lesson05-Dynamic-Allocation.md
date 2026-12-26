---
title: Dynamic Allocation Responsibility
template: two-column
---

With dynamic allocation, the programmer is responsible for making sure memory is released correctly when it is no longer needed.

Each allocation must be released exactly once (`delete` / `delete[]`).

Core operations:

- Allocate memory, which is performed by the **new operator**
- De-allocate memory, which is performed by the **delete operator**

<!-- column -->

The `new` operator allocates memory for a specific type and returns a pointer to the allocated object.
