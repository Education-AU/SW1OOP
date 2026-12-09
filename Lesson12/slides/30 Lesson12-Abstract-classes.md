---
title: "Abstract classes"
template: two-column
showFooter: false
---

If a class has any pure virtual method, it is abstract and cannot be instantiated.

<!-- column -->

1. The pure virtual methods must be overridden.
2. The class is abstract and cannot be instantiated.
3. Since it cannot be instantiated, its constructors and assignment operator can be placed in the `protected` section.
4. A public copy constructor on a concrete base can allow object slicing; an abstract base cannot be passed by value. We will return to this.
