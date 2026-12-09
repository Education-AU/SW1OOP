---
title: Object Lifecycle
template: two-column
---

1. **Birth:** an object is created and initialized.
2. **Life:** its state may be read or changed.
3. **Death:** its lifetime ends; for a class object, its destructor runs.

<!-- column -->

An object's lifetime is related to, but distinct from, the storage that holds it.

Storage can remain allocated after an object's lifetime ends. For an object created with `new`, `delete` destroys the object and releases its allocated storage.
