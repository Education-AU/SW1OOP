---
title: Object Lifecycle
template: two-column
---

1. **Birth:** An object is created and initialized.
2. **Life:** Its state may be read or changed.
3. **Death:** Its lifetime ends; for a class object, its destructor runs.

<!-- column -->

An object's lifetime is related to, but distinct from, the storage that holds it.

Storage can remain allocated after an object's lifetime ends.

For an object created with `new`, `delete` ends the object's lifetime and releases its storage back to the allocator. The allocator may keep that memory for reuse instead of returning it to the OS immediately.

From the programmer's point of view, the storage is deallocated at `delete` and must no longer be used.
