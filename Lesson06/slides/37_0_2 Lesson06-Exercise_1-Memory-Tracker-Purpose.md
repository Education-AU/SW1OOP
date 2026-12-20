---
title: "Exercise 1: Why we use memory_tracker"
template: default
---

For Exercises 1 and 2, `memory_tracker` is only a test utility.

Use it to verify that all dynamic allocations are released after copy constructor and assignment tests.

You do **not** need to understand or modify its internals for the exercise task: copy the provided tracker code and use `memory_tracker::allocationCount` as the final leak check (`0`).
