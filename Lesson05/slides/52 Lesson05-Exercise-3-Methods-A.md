---
title: "Exercise 3: Methods"
template: two-column
---

`~linked_list()` (class destructor)

- Required because links are dynamically allocated.
- Traverse from `head` and delete each link safely.
- Save next pointer before deleting current link.

<!-- column -->

`delete_front()`

- Let `to_delete = head`.
- If `to_delete == nullptr`, do nothing.
- Otherwise:
  - set `head` to `to_delete->next`
  - `delete to_delete`
  - decrement `size`
