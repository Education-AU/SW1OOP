---
title: "Exercise 2: members"
template: default
---

Use this model as implementation target (pointer-based container of `cat` objects).

Private member requirements:

- `cat** array_`  
  Pointer to a dynamically allocated array of `cat*`.
- `int size_`  
  Current array capacity (initialized in constructor).
- `int head_`  
  Next insertion index. Initialize to `0`.
- `int re_alloc_size_`  
  Growth step used when capacity is exhausted.
