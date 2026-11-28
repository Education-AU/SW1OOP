---
title: Prefer Brace Initialization
template: two-column
---

Given a constructor taking an `int` age:

```cpp
double age = 18.9;

person p1("John Doe", age, 1.89);
person p2{"John Doe", age, 1.89};
```

<!-- column -->

The parenthesized call converts `age` to an integer.

The braced call rejects the narrowing conversion. This extra type safety can catch mistakes at compile time.
