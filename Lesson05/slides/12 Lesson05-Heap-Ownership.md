---
title: Dynamic Memory and Ownership
template: two-column
---

The allocated object is accessed through a pointer:

```cpp
int* p = new int{4};
int* q = p;
```

Both pointers refer to the same object; copying a pointer does not copy the object.

<!-- column -->

- Establish **one clear owner** responsible for deletion.
- Delete the allocation only once.
- If all owning pointers are lost before deletion, the allocation leaks.
- If double deletion occurs, the program has undefined behavior.
- `new int` leaves the integer uninitialized; `new int{}` initializes it to zero.

