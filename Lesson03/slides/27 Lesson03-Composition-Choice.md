---
title: Composition Is a Design Choice
template: two-column
---

The diagram says that the car owns an engine. A value member is a natural implementation when the engine is a permanent part of that car.

<!-- column -->

An engine could instead be modeled as an independent object, for example in a system tracking engines separately from cars.

Choose the relationship based on the domain and required lifetimes, not just the names of the classes.
