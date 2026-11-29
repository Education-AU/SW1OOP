---
title: The Address Operator
template: two-column
---

The address-of operator `&` obtains an object's address:

```cpp
person p{"John Doe", 45};
person* person_p = &p;
```

<!-- column -->

`&p` has type `person*` and points to the object named `p`.

The pointer is a separate variable: changing the pointer does not move the object.
