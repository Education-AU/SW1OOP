---
title: When Can Copying Occur?
template: default
---

- Initializing a new object from an existing lvalue.
- Passing an existing object to a by-value parameter.
- Returning an existing object by value when a copy is selected.

Move construction and copy elision can change which operations occur. A returned prvalue of the same type is constructed directly in the result since C++17.
