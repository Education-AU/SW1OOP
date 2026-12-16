---
title: "Exercise 2: Prototype options"
template: default
---

Possible error-code designs:

1. Return error code as `int`, pass result by reference
2. Return result directly, pass error code by reference/output parameter
3. Use separate output parameters for both result and error code
4. Return an object/struct containing both status and result

Choose one and keep error signaling explicit.
