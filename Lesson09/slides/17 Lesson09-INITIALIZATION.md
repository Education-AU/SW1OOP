---
title: "Initialization"
template: two-column
---

Containers can also be constructed with a count and a repeated initial value:

```cpp
std::vector<Person> people(3, Person(1, "John Doe"));
std::deque<int> numbers(3, 10);
std::list<float> measurements(3, 9.8f);
```

Each container begins with three copies of its supplied value. The vector version does not require `Person` to have a default constructor.
<!-- column -->
The example prints:

```text
ssn: 1 Name: John Doe
ssn: 1 Name: John Doe
ssn: 1 Name: John Doe
10
10
10
9.8
9.8
9.8
```
