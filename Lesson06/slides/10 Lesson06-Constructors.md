---
title: Birth - Constructors
template: default
---
There are four different constructors in C++:

- **Default constructor:** can be called without arguments. `Person p;` is an example of default construction.
- **Parameterized constructor:** receives values used to initialize the object. `Person p("Jane", 30);` is an example of parameterized construction.
- **Copy constructor:** initializes an object from another object of the same type. For `Person`, a common signature is `Person(const Person& other)`.
- **Move constructor:** initializes an object by transferring resources from another object of the same type. For `Person`, a common signature is `Person(Person&& other)`.

The move constructor is outside the scope of this lesson.
