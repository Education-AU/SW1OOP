---
title: "Exercise 4: Implement the UML"
template: default
---

Implement `Logger`, `Signal`, and `Sensor` with these constraints:

- `Logger` writes to console with an artificial file name and message text.
- `Signal` stores amplitude and frequency and provides `to_string()`.
- `Sensor` detects `Signal` values and logs through its `Logger`.
- Multiple `Sensor` objects must be able to share the same `Logger`.
- Use `const` wherever possible.
- Decide carefully whether relations should use pointers or references.
- Remember that UML is NOT C++, so you must translate how the relations should be implemented

