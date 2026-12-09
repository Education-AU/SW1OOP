---
title: Summary
template: two-column
---

- Automatic objects are destroyed when their lifetime ends.
- Match `new` with `delete`, and `new[]` with `delete[]`.
- A destructor releases resources owned directly by an object.
- Copying raw owning pointers can cause double deletion.

<!-- column -->

- Use containers and smart pointers to express ownership and avoid leaks.
- A null check cannot detect a dangling pointer.
- Composition owns a part; an association need not.
- `this` identifies the current object in a non-static member function.
