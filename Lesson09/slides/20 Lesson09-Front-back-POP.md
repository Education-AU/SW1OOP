---
title: "Front, back, pop"
template: two-column
---

`front()` and `back()` access the first and last elements. The `pop` operations remove elements; they do not return them.

These access and removal operations require the relevant container end to be non-empty.

<!-- column -->

```cpp
std::cout << people.back();
std::cout << people.front();
std::cout << visitors.back();
std::cout << visitors.front();
std::cout << guests.back();
std::cout << guests.front();

people.pop_back();
// vector has no pop_front
visitors.pop_back();
visitors.pop_front();
guests.pop_back();
guests.pop_front();
```


