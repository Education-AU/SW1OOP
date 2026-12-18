---
title: "Exercise 1: Member methods"
template: two-column
---

#### Constructor

- Initialize:
  - `size_ = initial_size`
  - `head_ = 0`
  - `re_alloc_size_ = re_alloc_size`
- Allocate `array_` as a zero-initialized dynamic integer array of size `initial_size`.
- `head_ = 0` means no values have been added yet.

<!-- column -->

#### `push_back(int value)`

- Store `value` at index `head_`, then increase `head_` by 1.
- If `head_ == size_`, grow the array:
  - allocate a new array of size `size_ + re_alloc_size_`
  - copy all old values into the new array
  - deallocate the old array
  - reassign `array_` to the new array
  - update `size_` to the new size
