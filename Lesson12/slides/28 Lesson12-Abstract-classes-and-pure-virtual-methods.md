---
title: "Abstract classes and pure virtual methods"
template: two-column
---

- The unnecessary implementation of area and circumference in in Shape??
- Can we remove the contents of the Shape class methods area and circumference?
- Yes, we can we can make them pure virtual
- When we do this the class  containing such pure virtual methods, becomes abstract, meaning it cannot be instantiated.

<!-- column -->

- But then the constructors might as well be protected!
- We cannot instantiate and copy construction can lead to slicing
