---
title: Relations in UML
template: two-column
---

```text
Car ◆──────── Engine
Whole ◇────── Part
```

A filled diamond at the whole indicates composition. A hollow diamond indicates aggregation.

<!-- column -->

```text
Mechanic ──────> Car
            0..1
```

An association can show direction and multiplicity. Here a mechanic works on at most one car.

Inheritance is shown with a hollow triangular arrow pointing to the base class.
