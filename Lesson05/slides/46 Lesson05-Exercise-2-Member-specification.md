---
title: "Exercise 2: Member specification"
template: two-column
---

Constructor and add:

- Constructor initializes:
  - `size_ = initial_size`
  - `head_ = 0`
  - `re_alloc_size_ = re_alloc_size`
  - dynamic array `cat** array_` with capacity `initial_size`
- `add(const std::string&, int, int)`:
  - allocate a new `cat`
  - store its pointer at `array_[head_]`
  - increment `head_`
- If `head_ == size_`, grow pointer array:
  - allocate new `cat*` array with `size_ + re_alloc_size_`
  - copy old pointers
  - delete old pointer array
  - rebind `array_`
  - update `size_`

<!-- column -->

Accessors and cleanup:

- `get_size()` returns number of added elements (`head_`)
- `get_array_size()` returns current capacity (`size_`)
- `get(int index) const` returns **by copy** the `cat` at `index`
- If `index` is out of range, throw `std::out_of_range("Index out of range")`
- Destructor must:
  - delete all owned `cat` objects first
  - then delete the dynamic pointer array

Remark: similar to Exercise 1, but ownership/lifetime handling differs because elements are dynamically allocated objects.
