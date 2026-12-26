---
title: Inheritance
template: two-column
---

The UML diagram now looks simpler because shared members are placed in one common class.

This relationship is called **inheritance**.

Common terminology:

- The class being inherited from is often called the **parent**.
- The inheriting classes are often called **children**.
- `Person` is a **generalization** of `Employee` and `Customer`.
- `Employee` and `Customer` are **specializations** of `Person`.
- `Person` is the **base** (or **super**) class.
- `Employee` and `Customer` are **derived** classes.

<!-- column -->
<img src="assets/images/person-inheritance-uml.svg" alt="UML class diagram: Employee and Customer inherit from Person, shown by a hollow triangle pointing to Person. Shared attributes and operations are listed in Person; each derived class lists only its own members." style="display: block; max-width: 100%; max-height: 420px; width: auto; height: auto; margin: 0 auto;">
