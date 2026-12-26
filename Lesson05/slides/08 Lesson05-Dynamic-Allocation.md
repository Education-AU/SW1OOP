---
title: Dynamic Allocation
template: two-column
---

Dynamic memory (heap memory) is different from automatic (stack) memory.

A program requests heap memory at runtime when required size is not known at compile time, for example:

- user input determines size
- file contents determine size
- runtime I/O produces variable amounts of data

<!-- column -->

Without dynamic allocation, you must choose fixed-size buffers at compile time, which can waste memory or be too small.

Some embedded systems avoid heap allocation, so fixed-capacity designs may be required.
