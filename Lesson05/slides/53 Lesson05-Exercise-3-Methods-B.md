---
title: "Exercise 3: Methods"
template: two-column
---

`get(int index)`

- First data link is index `0`.
- If index is invalid, throw:
  - `std::out_of_range("Index out of range")`
- If valid, traverse chain from `head` to target link and return it.

`to_string()`

- Return combined `to_string()` results from all cats in list order.

<!-- column -->

`insert_after(const cat&, link&)`

- Allocate new link for input data.
- New link's next should point to `after.next`.
- Set `after.next` to the new link.
- Increment `size`.

Signature reminder:

```cpp
void insert_after(const cat&, link&);
```
