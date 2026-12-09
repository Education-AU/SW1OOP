---
title: Birth - The Copy Constructor
template: two-column
---

```cpp
Person original{"Jane", 30};
Person copy{original};
```

The copy constructor initializes a new object from an existing one.

```cpp
Person(const Person& other);
```

First, consider simple values and objects whose copy constructors only copy such values or other simple objects.

<!-- column -->

If you do not write a copy constructor, C++ can generate one that copies each base and member:

1. Simple values, such as integers, are copied.
2. Object members are copied recursively through their copy constructors. If a member's class has an implemented copy constructor, that constructor controls how the member is copied.
3. Pointer values are copied, and references remain bound to the same objects. **The objects they refer to are not copied.**

For these simple cases, the result is effectively bitwise for the member values; padding bytes need not be identical.

**To get different behavior**, such as a deep copy through an owning pointer, implement it in a copy constructor. Some member types, such as `std::string`, already implement independent copying.
