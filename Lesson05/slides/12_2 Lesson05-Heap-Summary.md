---
title: Things to Remember About the Heap
template: two-column
---

- **Unnamed objects:** Dynamically allocated objects have no variable name of their own. `new` returns a pointer to the allocated object.

- **Allocation:** For ordinary `new`, the allocator determines where to obtain storage.

- **Initialization:** `new Player` uses the default constructor; `new Player{...}` selects a matching constructor. `new int` leaves the integer uninitialized.

<!-- column -->

- **Deletion:** Match `new` with `delete`, and `new[]` with `delete[]`. Several pointers may point to the same object, but only one should own it and be responsible for deleting it. Deleting the same object twice (double deletion) causes undefined behavior.

- **Destructors:** Deleting a class object invokes its destructor, which can release resources owned by the object. So we have to investigate this concept in detail.

- **Memory leaks:** If all access to an allocation is lost before it is released, its memory cannot be freed and leaks.
