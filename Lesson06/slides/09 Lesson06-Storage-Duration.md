---
title: Lifecycle and Storage Duration
template: two-column
---

**Static storage duration**

- Global objects and static local objects have storage for the duration of the program.
- Initialization and destruction follow C++ rules for static objects.

**Automatic storage duration**

- A local object is normally created when its declaration is reached.
- It is destroyed when its scope is exited.

<!-- column -->

**Dynamic storage duration**

- `new` allocates storage and creates an object.
- The object remains until it is destroyed.
- `delete` destroys an object created by `new` and releases its storage.

For arrays, match `new[]` with `delete[]`.
