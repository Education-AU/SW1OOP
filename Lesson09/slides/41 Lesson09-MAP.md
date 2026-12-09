---
title: "Map"
template: default
showFooter: false
---

Using `operator[]` to read a mapped value still requires the mapped type to be default-insertable: if the key is missing, `operator[]` inserts a default value.

```cpp
std::map<int, Person> people;
people.emplace(1, Person(1, "John Doe"));
people.emplace(2, Person(2, "Jane Doe"));
std::cout << people[2] << '\n';
```

For lookup without insertion, use `at(key)` or `find(key)`. These work with a mapped type that has no default constructor.
