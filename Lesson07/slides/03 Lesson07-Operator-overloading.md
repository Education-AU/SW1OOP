---
title: "Operator overloading"
template: two-column
---

- As we saw in the previous lesson, we overloaded the assignment operator.
- An operator is just a function with special syntax.
- For assignment, we write `a = b` (not `a.=(b)`), but semantically it is still a function call.
- In all other respects, it is still a method, or if not a member of a class/struct, a free function.

<!-- column -->

- In C++, most operators can be overloaded for user-defined types, such as
  `+`, `-`, `*`, `==`, `!=`, `<`, `<=`, `>`, `>=`, `&&`, `||`, `&`, and `|`.
- There are restrictions; we will cover those shortly.
