---
title: "Container operation overview"
template: default
showFooter: false
---

| Operation | `std::vector` | `std::deque` | `std::list` |
|---|---|---|---|
| Insert at back | `push_back`, `emplace_back` | `push_back`, `emplace_back` | `push_back`, `emplace_back` |
| Insert at front | — | `push_front`, `emplace_front` | `push_front`, `emplace_front` |
| Access ends | `front()`, `back()` | `front()`, `back()` | `front()`, `back()` |
| Insert/erase in middle | Linear | Linear | Constant-time at a known iterator |
| Remove at back | `pop_back()` | `pop_back()` | `pop_back()` |
| Remove at front | — | `pop_front()` | `pop_front()` |
| Random access | `at(i)`, `[i]` | `at(i)`, `[i]` | Not supported |
| Iteration | Random access | Random access | Bidirectional |
| Capacity controls | `capacity()`, `reserve()`, `shrink_to_fit()` | `shrink_to_fit()` | Not applicable |
| Other common operations | `clear()`, `size()`, `empty()` | `clear()`, `size()`, `empty()` | `clear()`, `size()`, `empty()` |

`std::list` middle insertion/erasure is constant-time once the position iterator is known; finding that position may take linear time. `shrink_to_fit()` is a non-binding request.
