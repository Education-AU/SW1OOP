---
title: "Choosing how to overload binary operators"
template: two-column
---

- The most common way to implement binary operators is as free functions.
- Here are some reasons:
- Symmetry: both operands are treated uniformly.
- Extensibility: non-member overloads can support mixed operand types.

<!-- column -->

- Non-mutating behavior: operators like `+` usually return a new value instead of modifying operands.
- Member operators are still useful in some cases, especially mutating ones like `+=`.
- Member operators are also useful when returning `*this` for chaining is part of the design.
