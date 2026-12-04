---
title: Error Codes and Complexity
template: two-column
---

Error codes can be useful, especially when failures are expected and callers can act on them immediately.

They must be documented and checked. A returned status can also carry different failure reasons.

<!-- column -->

As operations become nested, passing and interpreting codes at every level can obscure the normal flow.

Alternatives include result types such as `std::optional` for absence and `std::expected` in C++23 for a value or an error.
