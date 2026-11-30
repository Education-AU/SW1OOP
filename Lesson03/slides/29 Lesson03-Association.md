---
title: "Association: Mechanic and Car"
template: two-column
---

A mechanic works on a car but does not own it:

```text
Mechanic ──────> Car
            0..1
```

<!-- column -->

The car can exist before or after the mechanic. The association can also be absent when the mechanic is on a break.

A nullable pointer is one way to express this optional relationship in C++.
