---
title: Return by Value or Reference
template: two-column
---

Returning by value gives the caller a copy of the function result:

```cpp
person age(person p, int years) {
    p.age += years;
    return p;
}
```

<!-- column -->

Returning a reference can instead provide access to an existing object without copying.

Never return a reference to a local variable or value parameter: it is destroyed when the function returns. Return-value optimization may avoid copies for value returns.
