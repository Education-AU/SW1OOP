---
title: "Virtual methods"
template: default
---

We have seen that base-class pointers and references can refer to derived-class objects.

Without virtual dispatch, calling a same-signature method through a base-class type uses the base-class version.

What we want instead is this: if both base and derived classes implement the same method signature, and the object is actually derived, the derived implementation should be called.

In short, the call should follow the object's runtime type, not just the reference or pointer type.
