---
title: Uncaught Exceptions
template: two-column
---

If no matching handler is found, the runtime calls `std::terminate`.

An exception that escapes a `noexcept` function also causes termination.

<!-- column -->

As control travels to a handler, local objects in exited scopes are destroyed. This is **stack unwinding**.

Use RAII objects such as `std::vector`, `std::string`, and smart pointers to release resources reliably. Do not rely on complete unwinding for an uncaught exception.
