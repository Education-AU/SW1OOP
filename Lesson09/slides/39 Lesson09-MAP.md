---
title: "Map"
template: default
---

`std::map::operator[]` is primarily for insert/update, not read-only lookup. If the key is absent, it inserts a default-constructed mapped value and returns a reference to it.

```cpp
people[12] = Person{12, "Jack Doe"};
```

For `std::map<int, Person>`, `operator[]` requires `Person` to be default-constructible when the key is missing.

For lookup, prefer:

1. `contains(key)` to check whether the key exists.
2. `at(key)` to access an existing value (throws `std::out_of_range` if missing).
