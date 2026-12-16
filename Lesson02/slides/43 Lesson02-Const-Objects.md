---
title: Const Objects
template: two-column
---

A const object can call `const` member functions such as `to_string()`.

It cannot call a non-const member function such as `update_name()`.

<!-- column -->

```cpp
const person p{"Jack Doe", 45};

std::cout << p.to_string(); // OK
// p.update_name("Jane");   // error
```
