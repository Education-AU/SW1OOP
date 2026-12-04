---
title: Exception Trade-offs
template: two-column
---

Exceptions allow failure information to reach a handler higher in the call stack, without returning an error code through every intermediate function.

<!-- column -->

They can add code size and runtime costs, particularly when an exception is thrown.

In performance-critical or memory-constrained environments, measure and consider the platform's requirements. Error codes or result types may be a better fit.
