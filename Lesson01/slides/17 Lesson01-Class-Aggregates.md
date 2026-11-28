---
title: Class Aggregate Initialization
template: two-column
---

A class with public members and no user-declared constructors can be an aggregate:

```cpp
class person {
public:
    std::string name;
    int age;
};
```

<!-- column -->

```cpp
person p1{"John Doe", 100};
person p2 = {"John Doe", 100};
person p3{};
person p4{"Jane Doe"};
```

`p3` has an empty name and age `0`; `p4` has age `0`.
