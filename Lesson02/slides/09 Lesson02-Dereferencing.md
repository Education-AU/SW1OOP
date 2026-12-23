---
title: Dereferencing Pointers
template: two-column
---

Use `*` to access the pointed-to object:

```cpp
int i{10};
int* p = &i;
std::cout << *p; // 10
*p = 20;         // changes i
```

<!-- column -->

For an object, `->` combines dereference and member access:

```cpp
person p{"John Doe", 45};
person* ptr = &p;

std::cout << (*ptr).to_string();
std::cout << ptr->to_string();
```

Only dereference a valid pointer to a live object; otherwise, undefined behavior may occur.
