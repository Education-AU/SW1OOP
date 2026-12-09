---
title: "Virtual methods"
template: two-column
---

- This is exactly what virtual methods bring to the table.
- Not using virtual methods makes all decisions on what to call based on compile time decisions.
- Virtual method invocation is determined runtime, based on the actual object that is referred.

<!-- column -->

- The concept of virtual methods has far-reaching consequences on code design, introducing the powerful concept of polymorphism, which means "many forms."
- With virtual methods, references or pointers  gain the ability to dynamically point to objects that can change at runtime. For instance, an account pointer can dynamically point to objects of any of its descendant classes during the program execution. It can then invoke their respective versions of the methods, provided those methods are implemented as virtual.
