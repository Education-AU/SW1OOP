---
title: "+ Overload"
template: default
---

Operator overloads can be implemented in two main ways:

1. As a **member function**
   - Return a new object that is the sum of the operands.
   - Add the parameter's data to the object the function is called on.
     - Return `void`.
     - Return a reference to the object the function is called on.

2. As a **free function**
   - A non-friend function.
   - A friend function (also add a namespace-scope declaration outside the class).
