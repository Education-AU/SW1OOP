---
title: "Exercise 3: Data members"
template: default
---

Required methods (part 1):

- Default constructor initializes `head` to `nullptr` and `size` to `0`.
- `push_front(const cat&)`:
  - dynamically allocate a new `link`
  - set new link's `next` to current `head`
  - set `head` to the new link
  - increment `size`

Hint: `link` stores the `cat` directly, so no separate cat-allocation step is needed.
