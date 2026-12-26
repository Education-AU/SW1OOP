---
title: Memberwise Copy Construction
template: default
---
- The implicitly defined copy constructor initializes each member from the corresponding member of the source object.
- When all members have trivial copy constructors, the construction is trivial and can be viewed as a bitwise copy.
- Otherwise, each member is initialized using its own copy constructor.
- A pointer member is copied as a pointer: both objects refer to the same pointee.
- A reference member in the new object binds to the same object as the source reference.
- No independent copy of a pointed-to or referenced object is made automatically.
- In effect, the default behavior is a shallow copy.


