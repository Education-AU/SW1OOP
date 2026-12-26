---
title: "Virtual methods"
template: two-column
---

- Virtual methods enable runtime dispatch.
- Without virtual methods, calls through a base type are resolved at compile time.
- With virtual methods, the invoked method is selected at runtime based on the object's actual type.

<!-- column -->

- Virtual methods are the foundation of polymorphism ("many forms").
- A base-class pointer or reference can refer to different derived objects.
- Virtual calls then invoke each object's own implementation.
