---
title: Copy-List Initialization
template: two-column
---

Given a `person` constructor accepting a name and age:

```cpp
person p = {"John Doe", 2};
```

This syntax is called **copy-list initialization**.

<!-- column -->

An `explicit` constructor cannot be used this way:

```cpp
explicit person(std::string name, int age);

person p{"John Doe", 2};    // OK
// person q = {"John Doe", 2}; // error
```
