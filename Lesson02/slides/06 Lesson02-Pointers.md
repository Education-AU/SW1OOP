---
title: Pointers
template: two-column
---

A pointer is a special data type designed to represent a piece of memory that holds a memory address.

A pointer is declared using the datatype it is supposed to point to terminating with an asterisk (*).

<!-- column -->
<img src="assets/images/pointer-memory-original.png" alt="Memory diagram showing int i at an example address and pointer p storing that address in its own memory." style="display: block; max-width: 100%; max-height: 330px; width: auto; height: auto; margin: 0 auto;">

- `int i = 10;` defines an integer at the illustrated example address.
- `int* p = &i;` defines a pointer that stores the address of `i` in its own memory.
- The address and byte layout are illustrative; pointer representation varies by platform.
