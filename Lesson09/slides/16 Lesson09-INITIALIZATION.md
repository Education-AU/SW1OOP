---
title: "Initialization"
template: default
showFooter: false
---

Constructing a container with an initial element count creates that many elements. The element type must be default-insertable for this form; `Person` in the previous example has no default constructor, so `std::vector<Person> people(2)` is ill-formed.

For example:

```cpp
std::vector<Person> people(2); // ill-formed: Person has no default constructor
std::deque<int> numbers(2);
std::list<float> measurements(2);
```

For a vector, use `reserve` when you only need capacity for future elements:

```cpp
std::vector<Person> people;
people.reserve(10);
```

This reserves capacity for at least 10 elements without creating any `Person` objects. `size()` remains zero.
