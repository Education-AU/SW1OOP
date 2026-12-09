---
title: Memory in a Running Program
template: two-column
---

A simplified view divides a program's memory into:

1. **Code**: instructions executed by the program
2. **Static data**: global and static objects
3. **Stack**: commonly used for automatic objects and function calls
4. **Heap**: commonly used for dynamically allocated objects

<!-- column -->

```text
  Program memory (conceptual)
  +----------------------+
  | Code                 |
  +----------------------+
  | Global / static data |
  +----------------------+
  | Stack                |
  +----------------------+
  | Heap                 |
  +----------------------+
```

The actual layout is platform-dependent; C++ specifies object lifetimes, not a particular memory map.
