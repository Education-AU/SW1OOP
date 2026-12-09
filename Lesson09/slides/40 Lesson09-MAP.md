---
title: "Map"
template: default
showFooter: false
---

This code is ill-formed if `Person` has no default constructor, because `operator[]` may need to create the mapped value:

```cpp
std::map<int, Person> people;
people[1] = Person(1, "John Doe"); // requires default-insertable Person
```

A valid alternative for inserting a new key without default-constructing `Person` is:

```cpp
people.try_emplace(1, 1, "John Doe");
```

The compile-time diagnostic is that no matching `Person::Person()` constructor exists.
