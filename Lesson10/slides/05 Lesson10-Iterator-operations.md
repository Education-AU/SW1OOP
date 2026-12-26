---
title: "Iterator operations"
template: two-column
---

Common iterator operations (depending on iterator category):

- Move forward/backward: `++it`, `--it`
- Random-access arithmetic: `it + n`, `it - n`, `it += n`, `it -= n`
- Indexing (random-access only): `it[n]`
- Dereference/member access: `*it`, `it->member`

<!-- column -->

Comparisons:

- Always available: `==`, `!=`
- Random-access iterators also support ordering comparisons: `<`, `>`, `<=`, `>=`

Common STL methods that use iterators:

- `erase(...)` takes iterators and often returns an iterator
- `find(...)` returns an iterator to the match or `end()`

Using iterators is a standard way to traverse containers in loops.
