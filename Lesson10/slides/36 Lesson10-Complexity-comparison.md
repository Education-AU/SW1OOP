---
title: "Complexity comparison"
template: default
---

| Operation | `vector` | `list` | `deque` | `map` | `set` |
|---|---:|---:|---:|---:|---:|
| Insert at ends | Amortized O(1), not guaranteed | O(1) | O(1) | O(log n) by key | O(log n) by key |
| Insert in middle | O(n) | O(1) with iterator | O(n) | Not positional; O(log n) by key | Not positional; O(log n) by key |
| Remove at ends | O(1) | O(1) | O(1) | O(log n) by key | O(log n) by key |
| Erase in middle | O(n) | O(1) with iterator | O(n) | O(log n) by key | O(log n) by key |
| Lookup | O(1) by index; O(n) with `find` | O(n) with `find` | O(1) by index; O(n) with `find` | O(log n) with `find` | O(log n) with `find` |
| Iterate all elements | O(n) | O(n) | O(n) | O(n) | O(n) |

For associative containers, erasing by iterator is amortized O(1) since C++11; erasing by key is O(log n). `map::operator[]` may insert a missing key, so use `find` for lookup without insertion.
