---
title: Birth - Constructors
template: default
---
There are four different constructors in C++:

- **Default constructor:** can be called without arguments. `Person p;` is an example of default construction.
- **Parameterized constructor:** receives values used to initialize the object. `Person p("Jane", 30);` is an example of parameterized construction.
- **Copy constructor:** initializes an object from another object of the same type and has the signature `Person(const Person& other)` in the case of a person class.
- **Move constructor:** initializes an object by transferring resources from another object of the same type. It has the signature `Person(Person&& other)` in the case of a person class.

The move constructor is outside the scope of this lesson.
