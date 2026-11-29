---
title: References and Functions
template: two-column
---

References are commonly used in:

- Function parameters, to access a caller's object without copying.
- Return types, to provide access to an existing object.
- Range-based loops, to access elements without copying.

<!-- column -->

Reference syntax is often simpler than pointer syntax: access the object directly with `.` instead of dereferencing with `->`.

The referred-to object must remain alive while the reference is used.
