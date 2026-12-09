---
title: "Map"
template: default
showFooter: false
---

`std::map::operator[]` uses the key to find an entry. If the key is absent, it inserts a value-initialized mapped object and returns a reference to it; assignment then replaces that value.

```cpp
people[12] = Person{12, "Jack Doe"};
```

For a map whose mapped type is `Person`, this operation requires `Person` to be default-insertable, because the key might not already exist. It does not insert a `std::pair` supplied by the caller.

When default construction is unavailable, use `try_emplace` or `insert_or_assign` instead.
