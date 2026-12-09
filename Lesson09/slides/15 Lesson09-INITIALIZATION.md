---
title: "Initialization"
template: default
showFooter: false
---

Containers can be created empty:

```cpp
std::vector<Person> people;
std::deque<int> numbers;
std::list<float> measurements;
```

This is useful when elements will be added later with operations such as `push_back` or `emplace_back`.
