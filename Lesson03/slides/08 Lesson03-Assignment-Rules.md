---
title: Memberwise Assignment
template: default
---

- The implicitly defined copy assignment operator assigns members in declaration order.
- When all members have trivial copy assignment, the operation is trivial and can be implemented as a bitwise copy.
- When a member has a non-trivial copy assignment operator, that operator is invoked instead. Thus, assignment is not necessarily a bitwise copy.
- Pointer members are copied as pointers, so both objects refer to the same pointee.
- No independent copy of a pointed-to or referenced object is made automatically.
- A user-defined copy assignment operator can provide different behavior.
- Some members can cause the implicitly defined copy assignment operator to be deleted.
- In effect, the default behavior is a shallow assignment.