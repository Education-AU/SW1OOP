---
title: "Virtual methods"
template: two-column
---

- Now we have seen that pointers and references can point to and refer to derived class objects, but they can only invoke their own version of the methods. The derived class methods are hidden from these types. And the derived class methods hide the base class methods.
- What we would like is that if a reference of a base class is pointing to an object of a derived class and they both implement a method with same signature the method called is the one in the derived class. Or put another way the method called is the method of the object called upon.

- Account* ptr
- credit_ account object

<!-- column -->

- account part
- credit_account part
- withdraw()
- ptr-&gt;withdraw()
