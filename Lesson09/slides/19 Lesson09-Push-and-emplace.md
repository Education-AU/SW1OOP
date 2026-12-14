---
title: "Push and emplace"
template: two-column
---

The sequence containers provide operations to add elements at their ends. `emplace` constructs an element in place from constructor arguments; `push` adds an existing and this might be by copy depending on use.
<!-- column -->
```cpp
std::vector<Person> people;
std::deque<Person> visitors;
std::list<Person> guests;

people.push_back(Person(1, "John Doe"));
people.emplace_back(2, "Jane Doe");
// vector has no push_front or emplace_front

visitors.push_back(Person(3, "June Doe"));
visitors.emplace_back(4, "Jennifer Doe");
visitors.push_front(Person(3, "June Doe"));
visitors.emplace_front(4, "Jennifer Doe");

guests.push_back(Person(5, "Joel Doe"));
guests.emplace_back(6, "Jack Doe");
guests.push_front(Person(5, "Joel Doe"));
guests.emplace_front(6, "Jack Doe");
```
