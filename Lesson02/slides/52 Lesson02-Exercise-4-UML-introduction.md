---
title: "Exercise 4: UML introduction"
template: default
---

You are given a UML design with `Logger`, `Sensor`, and `Signal`.

- `Sensor -> Logger` is an association (not composition).
- One `Sensor` refers to one `Logger`.
- One `Logger` can be used by zero to many `Sensor` objects.
- `Sensor` also uses `Signal`, for example inside `detect()`.

<img src="assets/media/l02-exercise4-uml.png" alt="UML diagram for Logger, Sensor, and Signal in Exercise 4" style="display:block;width:100%;max-height:280px;object-fit:contain;object-position:top;">
