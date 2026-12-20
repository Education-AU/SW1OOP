---
title: The Rule of Three
template: two-column
---

When a class needs custom resource management, consider these three operations together:

1. Destructor
2. Copy constructor
3. Copy assignment operator

<!-- column -->

If one needs special handling, the other two often do as well. Decide explicitly whether the class should deep-copy its resources or prohibit copying.

The rule does not mean every class must implement all three. Members such as `std::vector` can manage their own resources and copying.

#### Remark 
In reality, it is a rule of five, because move constructor and move assignment operator are also important. But we will not cover them in this course.
