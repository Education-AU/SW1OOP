---
title: "Set"
template: default
showFooter: false
---

`std::set` stores unique keys in sorted order. Uniqueness is defined by the set's comparison—not necessarily by `operator==`.

With the default comparison (`std::less<T>`), `a` and `b` are equivalent when neither compares before the other:

```cpp
!(a < b) && !(b < a)
```

The key type must be usable with the comparison, which by default requires an ordering via `<`.
