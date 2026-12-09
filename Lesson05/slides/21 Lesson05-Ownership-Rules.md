---
title: When to Consider a Destructor
template: two-column
---

Review ownership when a class directly manages:

- Memory allocated with `new` or `new[]`
- Files, sockets, database connections, or other handles
- Any resource requiring an explicit release operation

A pointer member alone does not imply ownership: it may simply refer to an object owned elsewhere.

<!-- column -->

If a class defines a destructor for an owned resource, consider its copy  and assignment operations too: the **rule of 3**.

Leaks waste resources and can eventually cause allocation failures or program termination.
