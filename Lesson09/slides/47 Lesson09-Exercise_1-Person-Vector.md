---
title: "Exercise 1"
template: default
showFooter: false
---

Construct a `person` class with private data:

- `int ssn_`
- `std::string name_`

Then complete the tasks:

1. Implement `operator<<` as a friend to print `person` data.
2. Implement a copy constructor that prints `Copy Ctor called` (test-only instrumentation).
3. Initialize `std::vector<person> persons` with 10 copies of the same person:
   - `ssn_ = 1`
   - `name_ = "John Doe"`
4. Print all 10 persons with a loop, with line shifts between objects.

