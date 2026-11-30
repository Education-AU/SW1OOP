---
title: "Another Association: Sensors and a Log"
template: two-column
---

```text
Sensor 1 ──────┐
               ├──────> Log
Sensor 2 ──────┘
```

Two sensors can use the same log.

<!-- column -->

Destroying one sensor should not destroy the shared log. The other sensor may still use it.

The log must remain alive while either sensor accesses it. The association alone does not provide lifetime management.
